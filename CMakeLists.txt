
# Copyright 2025-03-06 05:31:50 Igor B Valerão. All rights reserved.
# Use of this source code is governed by a MIT-style
# license that can be found in the LICENSE file.

cmake_minimum_required(VERSION 3.16)
project(todo VERSION 1.0 LANGUAGES CXX)

find_package(Qt6 REQUIRED COMPONENTS Core)
qt_standard_project_setup()

qt_add_executable(todo main.cpp)
target_link_libraries(todo PRIVATE Qt6::Core)

