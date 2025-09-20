cmake_minimum_required(VERSION 3.16 FATAL_ERROR) # Policies <= CMP0097 default to NEW

project(test_wxWidgets)

include(cmake_tools/entry/desktop-cpp.cmake)
__install_conan_requirements(MSVC_RUNTIME "dynamic")

find_package(Boost)
find_package(wxWidgets REQUIRED)

add_subdirectory(demo)
