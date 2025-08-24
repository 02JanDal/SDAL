enable_testing()

set(CMAKE_CXX_STANDARD 20)

include(ExternalProject)
ExternalProject_Add(UT_download
  URL https://raw.githubusercontent.com/boost-ext/ut/refs/tags/v2.3.1/include/boost/ut.hpp
  DOWNLOAD_NO_EXTRACT ON
  CONFIGURE_COMMAND ""
  BUILD_COMMAND ""
  INSTALL_COMMAND ""
)
add_library(UT INTERFACE IMPORTED)
target_include_directories(UT INTERFACE $<TARGET_PROPERTY:UT_download,_EP_SOURCE_DIR>/..)
add_dependencies(UT UT_download)
get_target_property(asdf UT_download _EP_SOURCE_DIR)

ExternalProject_Add(totalopenstation
  GIT_REPOSITORY https://github.com/totalopenstation/totalopenstation.git
  GIT_TAG main
  GIT_SHALLOW ON
  CONFIGURE_COMMAND ""
  BUILD_COMMAND ""
  INSTALL_COMMAND ""
)
ExternalProject_Add(geoeasy
  GIT_REPOSITORY https://github.com/zsiki/GeoEasy.git
  GIT_TAG master
  GIT_SHALLOW ON
  CONFIGURE_COMMAND ""
  BUILD_COMMAND ""
  INSTALL_COMMAND ""
)
FetchContent_GetProperties(gama SOURCE_DIR gama_source_dir)

file(DOWNLOAD https://raw.githubusercontent.com/GanAHE/GNSSAMS/refs/heads/main/workspace/070801.gsi ${CMAKE_CURRENT_BINARY_DIR}/test_data/070801.gsi)

function(add_sdal_test)
    set(options "")
    set(oneValueArgs NAME DIRECTORY)
    set(multiValueArgs DATA)
    cmake_parse_arguments(PARSE_ARGV 0 arg "${options}" "${oneValueArgs}" "${multiValueArgs}")

    add_executable(test_${arg_NAME} ${arg_DIRECTORY}test_${arg_NAME}.cpp)
    target_link_libraries(test_${arg_NAME} PRIVATE sdal UT)
    target_compile_definitions(test_${arg_NAME} PRIVATE TESTDATA_LOCATION="${CMAKE_CURRENT_BINARY_DIR}/test_data/")
    if("totalopenstation" IN_LIST arg_DATA)
        target_compile_definitions(test_${arg_NAME} PRIVATE TOTALOPENSTATION_LOCATION="$<TARGET_PROPERTY:totalopenstation,_EP_SOURCE_DIR>/sample_data")
        add_dependencies(test_${arg_NAME} totalopenstation)
    endif()
    if("geoeasy" IN_LIST arg_DATA)
        target_compile_definitions(test_${arg_NAME} PRIVATE GEOEASY_LOCATION="$<TARGET_PROPERTY:geoeasy,_EP_SOURCE_DIR>/src/tsdata")
        add_dependencies(test_${arg_NAME} geoeasy)
    endif()
    if("gama" IN_LIST arg_DATA)
        target_compile_definitions(test_${arg_NAME} PRIVATE GAMA_LOCATION="${gama_source_dir}/tests")
    endif()

    add_test(NAME test_${arg_NAME} COMMAND test_${arg_NAME})
endfunction()

add_sdal_test(NAME string)
add_sdal_test(NAME gsi DATA totalopenstation geoeasy)
add_sdal_test(NAME krumm DATA gama)
