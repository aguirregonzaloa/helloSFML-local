cmake_minimum_required(VERSION 3.28)

project(HelloSFML LANGUAGES CXX)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/)

# -----------------------
# Glob sources and headers
# -----------------------
file(GLOB_RECURSE SRC_FILES CONFIGURE_DEPENDS
    ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp
)

file(GLOB_RECURSE HEADER_FILES CONFIGURE_DEPENDS
    ${CMAKE_CURRENT_SOURCE_DIR}/include/*.h
)

set(SFML_STATIC_LIBRARIES TRUE)

include_directories("C:/SFML-3.1.0/include")

set(SFML_DIR "C:/SFML-3.1.0/lib/cmake/SFML") # Or where the sfml package *.cmake files are located ! 

# 1. Locate the external SFML package and select required modules
# Note: For SFML 2.x use "SFML", for SFML 3.x use "sfml3"
find_package(SFML 3.1.0 COMPONENTS Graphics Window System Audio REQUIRED)
#find_package(freetype REQUIRED)

add_definitions(-DSFML_STATIC)

# 2. Define your executable target
add_executable(HelloSFML
    ${SRC_FILES}
    ${HEADER_FILES}
)

# 3. Link the SFML target. This automatically handles include paths!
target_compile_features(HelloSFML PRIVATE cxx_std_20)


target_link_libraries(HelloSFML PRIVATE SFML::Graphics SFML::Window SFML::System SFML::Audio)


if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/assets")
    file(COPY "${CMAKE_CURRENT_SOURCE_DIR}/assets" DESTINATION "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/Debug")
else()
    message(WARNING "assets folder not found")
endif()

#execute cmd
#cmake -B Build -D CMAKE_BUILD_TYPE=Debug
#cmake --build Build --config Debug -j