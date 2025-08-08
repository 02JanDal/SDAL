#include "FullyLoaded.h"

namespace sdal::drivers {

class FullyLoadedDriverBase final : public Driver
{
public:
    explicit FullyLoadedDriverBase(const std::string &source, const FullyLoadedSetter &setter)
        : Driver(source), m_fieldBook(setter.fieldBook()), m_points(setter.points()), m_observations(setter.observations())
    {
    }

    std::vector<FieldBookEntry> fieldBook() const override final { return m_fieldBook; }
    std::vector<Point> points() const override final { return m_points.empty() ? Driver::points() : m_points; }
    std::vector<ObservationGroup> observations() const override final
    {
        return m_observations.empty() ? Driver::observations() : m_observations;
    }

private:
    std::vector<FieldBookEntry> m_fieldBook;
    std::vector<Point> m_points;
    std::vector<ObservationGroup> m_observations;
};

std::unique_ptr<Driver> FullyLoadedFileDriverFactory::open(const std::string &source, const OpenOptions &options) const
{
    VSIFilesystemHandler *handler = VSIFileManager::GetHandler(source.c_str());
    VSIVirtualHandleUniquePtr file = VSIVirtualHandleUniquePtr(handler->Open(source.c_str(), "r", true, nullptr));
    FullyLoadedSetter setter;
    load(source, options, file.get(), setter);
    return std::make_unique<FullyLoadedDriverBase>(source, setter);
}

}
