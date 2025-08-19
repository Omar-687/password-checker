cmake_minimum_required(VERSION 3.6.2)
project(cvicenie2)

set(CMAKE_CXX_STANDARD 14)

find_package(Threads REQUIRED)

set(SOURCE_FILES
        1_characterType.cpp
        2_occurrence.cpp
        3_passwordStrength.cpp
        4_adaptedPasswordStrength.cpp
        5_encryption.cpp

        testyUloha_1.cpp
        testyUloha_2.cpp
        testyUloha_3.cpp
        testyUloha_4.cpp
        testyUloha_5.cpp

        GoogleTest/gtest-death-test.cc
        GoogleTest/gtest-filepath.cc
        GoogleTest/gtest-port.cc
        GoogleTest/gtest-printers.cc
        GoogleTest/gtest-test-part.cc
        GoogleTest/gtest-typed-test.cc
        GoogleTest/gtest.cc
        GoogleTest/gtest_main.cc)

include_directories(GoogleTest)
add_executable(cvicenie2 ${SOURCE_FILES})
target_link_libraries(cvicenie2 ${CMAKE_THREAD_LIBS_INIT} pthread)
