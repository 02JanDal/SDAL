cmake_minimum_required(VERSION 3.23)

project(sdal LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_INCLUDE_CURRENT_DIR ON)
set(CMAKE_CXX_CLANG_TIDY clang-tidy)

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
