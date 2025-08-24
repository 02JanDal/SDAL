cmake_minimum_required(VERSION 3.23)

project(sdal LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_INCLUDE_CURRENT_DIR ON)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}/lib)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}/lib)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}/bin)
if(PROJECT_IS_TOP_LEVEL)
    set(CMAKE_CXX_CLANG_TIDY clang-tidy)
endif()

if(NOT QT_VERSION_BASE)
  if(PROJECT_IS_TOP_LEVEL)
    option(SDAL_QT5 "Build with Qt 5, even if Qt 6 is available" OFF)
    if(SDAL_QT5)
      set(qt_version Qt5)
    endif()
  endif()
  if(NOT qt_version)
    find_package(Qt6 COMPONENTS Core QUIET)
    if(Qt6_FOUND)
      set(qt_version Qt6)
    else()
      set(qt_version Qt5)
    endif()
  endif()
else()
  set(qt_version ${QT_VERSION_BASE})
endif()
find_package(${qt_version} COMPONENTS Core Xml Sql REQUIRED)

find_package(GDAL CONFIG REQUIRED)

# --- JobXML schema to code ---

find_program(GO_EXECUTABLE go OPTIONAL)
find_program(WGET_EXECUTABLE wget OPTIONAL)
if(GO_EXECUTABLE AND WGET_EXECUTABLE)
  set(xsd ${CMAKE_CURRENT_BINARY_DIR}/JobXMLSchema.xsd)
  add_custom_command(OUTPUT ${xsd}
    COMMENT "Downloading JobXML schema definition"
    COMMAND ${WGET_EXECUTABLE} -O ${xsd} https://ww2.trimble.com/schema/JobXML/6_2/JobXMLSchema-6.29.xsd
  )
  add_custom_target(jobxml_generate
    COMMENT "Generating code from JobXML schema definition"
    DEPENDS ${xsd} scripts/process_jobxml_schema.py
#    BYPRODUCTS src/sdal/formats/JobXML/structures_p.h src/sdal/formats/JobXML/structures_p.cpp
    COMMAND ${GO_EXECUTABLE} run github.com/xuri/xgen/cmd/xgen@latest -i ${xsd} -o ${CMAKE_CURRENT_BINARY_DIR}/structures_p -l TypeScript
    COMMAND ${Python_EXECUTABLE} ${CMAKE_CURRENT_SOURCE_DIR}/scripts/process_jobxml_schema.py ${CMAKE_CURRENT_BINARY_DIR}/structures_p.ts ${CMAKE_CURRENT_SOURCE_DIR}/src/sdal/formats/JobXML
  )

#  include(ExternalProject)
#  ExternalProject_Add(xsd
#    URL https://codesynthesis.com/download/xsd/4.2/xsd-4.2.0.tar.gz
#  )
endif()

# --- end JobXML schema to code ---

find_package(Git REQUIRED)
include(FetchContent)
FetchContent_Declare(gama
    GIT_REPOSITORY git://git.git.savannah.gnu.org/gama.git
    GIT_TAG 3af74df8f32b46a207d7cb91390377c2591fbfdc
    UPDATE_DISCONNECTED 1
    PATCH_COMMAND ${GIT_EXECUTABLE} apply ${CMAKE_CURRENT_SOURCE_DIR}/3rdparty/gama.patch
)
FetchContent_MakeAvailable(gama)

add_subdirectory(src/sdal)
add_subdirectory(src/gdalplugin)

if(PROJECT_IS_TOP_LEVEL)
  option(SDAL_TESTS "Whether to build tests or not" ON)
endif()
if(SDAL_TESTS)
  add_subdirectory(tests)
endif()
