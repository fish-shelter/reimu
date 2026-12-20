cmake_minimum_required(VERSION 3.16)

project(Reimu LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

if(WIN32)
    set(REIMU_OS Windows_NT)
elseif(CMAKE_SYSTEM_NAME STREQUAL "Linux")
    set(REIMU_OS GNU_Linux)
else()
    message(FATAL_ERROR "Unsupported platform: ${CMAKE_SYSTEM_NAME}")
endif()

file(GLOB REIMU_CORE_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/core/*/${REIMU_OS}/*.c"
)

if(NOT REIMU_CORE_SOURCES)
    message(FATAL_ERROR "No core sources found for ${REIMU_OS}")
endif()

add_library(reimu_core STATIC ${REIMU_CORE_SOURCES})
target_include_directories(reimu_core PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/src")

# 应用层入口写好后再加：
# add_executable(reimu src/app/main.c)
# target_link_libraries(reimu PRIVATE reimu_core)
