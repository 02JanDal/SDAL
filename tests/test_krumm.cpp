#include <ut.hpp>

#include <sdal/sdal.h>

int main()
{
    using namespace boost::ut;

    "2D_WeissEtAl_Distance"_test = [] {
        auto driver = sdal::open(std::string(GAMA_LOCATION) + "/krumm/input/2D/WeissEtAl_Distance_fix.dat");
        driver->observations();
    };
}
