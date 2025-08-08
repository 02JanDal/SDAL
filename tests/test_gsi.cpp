#include <ut.hpp>

#include <sdal/drivers/gsi/Parser.h>
#include <sdal/sdal.h>

int main() {
  using namespace boost::ut;

  "parser"_test = [] {
      using namespace sdal::drivers::gsi;
      const std::string data = "110004+00000001 32...8+01457115 332.08+00144543 390...+00000002 391.08+00000005";
      const Block block = Block::read(data);
      expect((that % 5 == block.words.size()) >> fatal);

      should("correctly parse the point ID") = [block] {
          expect(block.has(WordIndex::PointID));
          expect(that % WordIndex::PointID == block.words[0].wordIndex);
          expect(that % std::string("1") == block.words[0].data);
          expect(not block.words[0].unit.has_value());
      };

      should("correctly parse a 2-digit word index") = [block] {
          expect(block.has(WordIndex::HorizontalDistance));
          expect(that % WordIndex::HorizontalDistance == block.words[1].wordIndex);
          expect(block.words[1].unit.has_value() >> fatal);
          expect(that % Unit::MeterHundreth == block.words[1].unit.value());
          expect(that % Word::Sign::Plus == block.words[1].sign);
          expect(that % 1457115 == block.words[1].toInt());
          expect(that % 14571.15 == block.words[1].toDistance().value);
          expect(that % sdal::Distance::Millimeters == block.words[1].toDistance().unit);
      };

      should("correctly parse a 3-digit word index") = [block] {
          expect(block.has(WordIndex::StaffReadingForeSight));
          expect(that % WordIndex::StaffReadingForeSight == block.words[2].wordIndex);
          expect(block.words[2].unit.has_value() >> fatal);
          expect(that % Unit::MeterHundreth == block.words[2].unit.value());
          expect(that % Word::Sign::Plus == block.words[2].sign);
          expect(that % 144543 == block.words[2].toInt());
          expect(that % 1445.43 == block.words[2].toDistance().value);
          expect(that % sdal::Distance::Millimeters == block.words[2].toDistance().unit);
      };
  };

  "gsi16_gurob"_test = [] {
      auto driver = sdal::open(std::string(TOTALOPENSTATION_LOCATION)
                               + "/leica_gsi/leica_gsi16_gurob.gsi");
      driver->observations();
  };

  "leveling_070801"_test = [] {
      const auto dataset = sdal::open(std::string(TESTDATA_LOCATION) + "/070801.gsi");
      const auto observations = dataset->observations();
      expect(32_i == observations.size());

      const auto points = dataset->points();
      expect(3_i == points.size());

      const auto fieldBook = dataset->fieldBook();
      // there are 16 entries with the point A1, and 32 entries for the observations
      expect(48_i == fieldBook.size());
  };

  "totalstation_geoeasy_network"_test = [] {
      const auto dataset =
              sdal::open(std::string(GEOEASY_LOCATION) + "/leica/network.GSI", { { "CODE_BLOCK_HANDLING", "21=rounds:stationPointId" } });
      const auto observations = dataset->observations();
      // one per station
      expect(22_i == observations.size());

      const auto points = dataset->points();
      expect(points.empty());

      const auto fieldBook = dataset->fieldBook();
      // one per observation
      expect(22_i == fieldBook.size());
  };

  "totalstation_geoeasy_network_approximated"_test = [] {
      const auto dataset = sdal::open(std::string(GEOEASY_LOCATION) + "/leica/network.GSI",
                                      { { sdal::options::APPROXIMATE_COORDINATES_IF_MISSING, "1" },
                                        { sdal::options::APPROXIMATE_COORDINATES_KNOWN_POINTS, "BP04:1000-1000 BP03:1000-1029.462" },
                                        { "CODE_BLOCK_HANDLING", "21=rounds:stationPointId" } });
      const auto observations = dataset->observations();
      expect(22_i == observations.size());

      const auto points = dataset->points();
      expect(22_i == points.size());

      const auto fieldBook = dataset->fieldBook();
      // one per observation
      expect(22_i == fieldBook.size());
  };
}
