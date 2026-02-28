cmake_minimum_required(VERSION 3.20)

# Project information
project(Win11NativeMenuDemo VERSION 1.0.0 LANGUAGES CXX)

# Find required packages
find_package(Microsoft.Windows.CppWinRT REQUIRED)
find_package(Microsoft.UI.Xaml REQUIRED)

# Create executable
add_executable(${PROJECT_NAME} WIN32
    main.cpp
    App.cpp
    MainWindow.cpp
    pch.cpp
)

# Set C++ standard
set_target_properties(${PROJECT_NAME} PROPERTIES
    CXX_STANDARD 20
    CXX_STANDARD_REQUIRED ON
)

# Add precompiled header
target_precompile_headers(${PROJECT_NAME} PRIVATE pch.h)

# Link libraries
target_link_libraries(${PROJECT_NAME} PRIVATE
    Microsoft.Windows.ImplementationLibrary
    Microsoft.Windows.SDK.CPP
    WindowsApp.lib
)

# Compiler settings
target_compile_definitions(${PROJECT_NAME} PRIVATE
    $<$<CONFIG:Debug>:WIN32_LEAN_AND_MEAN>
    $<$<CONFIG:Release>:WIN32_LEAN_AND_MEAN>
)