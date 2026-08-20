# CMake template for JUCE-based project

# This is a minimal top-level CMakeLists.txt. It assumes you either:
#  - Have JUCE cloned and added as a subdirectory, or
#  - Have JUCE installed and provide JUCE_DIR to CMake.

cmake_minimum_required(VERSION 3.15)
project(Portastudio-2026)

option(JUCE_USE_SDKBOX "Using JUCE from external location" OFF)

# If you have JUCE as a submodule in third_party/juce, uncomment and adjust:
# add_subdirectory(third_party/juce)

# Otherwise, expect JUCE_DIR to be set to the JUCE root that provides JUCEConfig.cmake
# e.g. cmake -DJUCE_DIR=/path/to/JUCE ..

if(NOT DEFINED JUCE_DIR)
  message(WARNING "JUCE_DIR not set. Configure CMake with -DJUCE_DIR=/path/to/JUCE or add JUCE as a subdirectory.")
endif()

find_package(JUCE CONFIG REQUIRED)

juce_add_gui_app(PortastudioApp
    PRODUCT_NAME "Portastudio-2026"
    VERSION 0.1.0
)

target_sources(PortastudioApp PRIVATE
    src/Main.cpp
    src/AudioEngine.cpp
    src/Track.cpp
)

target_include_directories(PortastudioApp PRIVATE src)

target_compile_features(PortastudioApp PRIVATE cxx_std_17)

target_link_libraries(PortastudioApp PRIVATE juce::juce_audio_devices juce::juce_audio_utils juce::juce_dsp)
