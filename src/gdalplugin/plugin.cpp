#include <cpl_conv.h>
#include <gdal_priv.h>

class SDALDriver : public GDALDriver
{
public:
    explicit SDALDriver(const char *name) : GDALDriver()
    {
        SetDescription(name);
        SetMetadataItem(GDAL_DCAP_VECTOR, "YES");
        SetMetadataItem(GDAL_DCAP_VIRTUALIO, "YES");

        pfnOpen = openImpl;
    }

    static GDALDataset *openImpl(GDALOpenInfo *openInfo) { }
};

void register_fbk() { }
void register_gamasql() { }
void register_gamaxml() { }
void register_gamayaml() { }
void register_gsi()
{
    if (GDALGetDriverByName("LeicaGSI") != nullptr) {
        return;
    }

    SDALDriver *driver = new SDALDriver("LeicaGSI");

    driver->SetMetadataItem(GDAL_DMD_LONGNAME, "Leica GSI");
    driver->SetMetadataItem(GDAL_DMD_EXTENSION, "gsi");
    driver->pfnIdentify = [](GDALOpenInfo *info) -> int { return EQUAL(CPLGetExtension(info->pszFilename), "gsi"); };

    GetGDALDriverManager()->RegisterDriver(driver);
}
void register_krumm() { }
void register_tdef() { }

void GDALRegister_SDAL()
{
    register_fbk();
    register_gamasql();
    register_gamaxml();
    register_gamayaml();
    register_gsi();
    register_krumm();
    register_tdef();
}
