set(CMAKE_INCLUDE_CURRENT_DIR OFF)

add_library(sdal SHARED)

target_sources(sdal PUBLIC FILE_SET HEADERS BASE_DIRS ../ FILES
    sdal.h
    Dataset.h

    data/Basic.h
    data/Point.h
    data/Observation.h
    data/FieldBook.h
    data/Metadata.h
    data/Attributes.h
    data/DateTime.h

    drivers/FullyLoaded.h
    drivers/Driver.h
)
target_sources(sdal PRIVATE FILE_SET private_headers TYPE HEADERS FILES
    utils/String.h
)
target_sources(sdal
  PRIVATE
      sdal.cpp

      data/Basic.cpp
      data/Point.cpp
      data/Observation.cpp
      data/FieldBook.cpp
      data/Metadata.cpp
      data/Attributes.cpp
      data/DateTime.cpp

      utils/String.cpp

      drivers/Driver.cpp
      drivers/FullyLoaded.cpp

  PRIVATE
      drivers/ApproximationProxy.h
      drivers/ApproximationProxy.cpp
      drivers/JobXML.h
      drivers/JobXML.cpp
      drivers/GamaXML.h
      drivers/GamaXML.cpp
      drivers/GamaYAML.h
      drivers/GamaYAML.cpp
      drivers/GamaSQL.h
      drivers/GamaSQL.cpp
      drivers/gsi/GSI.h
      drivers/gsi/GSI.cpp
      drivers/gsi/Parser.h
      drivers/gsi/Parser.cpp
      drivers/FBK.h
      drivers/FBK.cpp
      drivers/TDEF.h
      drivers/TDEF.cpp
      drivers/Krumm.h
      drivers/Krumm.cpp
)
target_include_directories(sdal PUBLIC $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/src/> $<BUILD_INTERFACE:${CMAKE_CURRENT_BINARY_DIR}/../> $<INSTALL_INTERFACE:include/sdal/>)
target_link_libraries(sdal PUBLIC Qt::Core Qt::Xml Qt::Sql GDAL::GDAL)
target_link_libraries(sdal PRIVATE libgama)

set_target_properties(sdal PROPERTIES
    CXX_VISIBILITY_PRESET "hidden"
    VISIBILITY_INLINES_HIDDEN TRUE
)
include(GenerateExportHeader)
generate_export_header(sdal)
target_sources(sdal PUBLIC FILE_SET generated_headers TYPE HEADERS BASE_DIRS $<TARGET_PROPERTY:sdal,BINARY_DIR> FILES
    ${CMAKE_CURRENT_BINARY_DIR}/sdal_export.h
)

install(TARGETS sdal EXPORT SDAL
  RUNTIME
    COMPONENT Runtime
  LIBRARY
    COMPONENT Runtime
    NAMELINK_COMPONENT Development
  ARCHIVE
    COMPONENT Development
    DESTINATION lib/static
  FILE_SET HEADERS
    COMPONENT Development
  FILE_SET generated_headers
    COMPONENT Development
)
install(EXPORT SDAL NAMESPACE SDAL:: DESTINATION "${CMAKE_INSTALL_LIBDIR}/cmake/SDAL" COMPONENT Development)

if(PROJECT_IS_TOP_LEVEL)
    option(SDAL_DOCS "Whether to build documentation" ON)
endif()
if(SDAL_DOCS)
    find_package(Doxygen COMPONENTS doxygen dot)
    get_target_property(sources sdal HEADER_SET)
    set(DOXYGEN_EXTRACT_ALL YES)

    include(ExternalProject)
    ExternalProject_Add(
        doxygen_awesome
        GIT_REPOSITORY https://github.com/jothepro/doxygen-awesome-css.git
        GIT_TAG v2.3.4
        CONFIGURE_COMMAND ""
        BUILD_COMMAND ""
        INSTALL_COMMAND ""
    )
    ExternalProject_Get_Property(doxygen_awesome SOURCE_DIR)
    set(DOXYGEN_COLLABORATION_GRAPH NO)
    set(DOXYGEN_GENERATE_TREEVIEW YES)
    set(DOXYGEN_DISABLE_INDEX NO)
    set(DOXYGEN_FULL_SIDEBAR NO)
    set(DOXYGEN_HTML_EXTRA_STYLESHEET ${SOURCE_DIR}/doxygen-awesome.css)
    set(DOXYGEN_HTML_COLORSTYLE LIGHT)

    set(cppreference ${CMAKE_CURRENT_BINARY_DIR}/cppreference-doxygen-web.tag.xml)
    file(WRITE ${CMAKE_CURRENT_BINARY_DIR}/cppreference_download.cmake [=[
        file(DOWNLOAD https://github.com/PeterFeicht/cppreference-doc/releases/download/v20250209/html-book-20250209.tar.xz ${CMAKE_CURRENT_BINARY_DIR}/cppreference.tar.xz LOG log)
        file(ARCHIVE_EXTRACT INPUT ${CMAKE_CURRENT_BINARY_DIR}/cppreference.tar.xz PATTERNS cppreference-doxygen-web.tag.xml)
    ]=])
    add_custom_target(download_cppreference_tagfile
        COMMENT "Downloading tag file"
        BYPRODUCTS ${cppreference}
        COMMAND ${CMAKE_COMMAND} -DCMAKE_CURRENT_BINARY_DIR=${CMAKE_CURRENT_BINARY_DIR} -P ${CMAKE_CURRENT_BINARY_DIR}/cppreference_download.cmake
    )
    set(DOXYGEN_TAGFILES ${cppreference}=http://en.cppreference.com/w/)

    doxygen_add_docs(docs ${sources} USE_STAMP_FILE ALL)

    add_dependencies(docs download_cppreference_tagfile doxygen_awesome)
endif()
