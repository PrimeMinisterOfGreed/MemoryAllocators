find_package(GTest REQUIRED)


file(GLOB_RECURSE UT_SRC_FILES ./*.cpp ./*.c)
add_executable(memallocators_test ${UT_SRC_FILES})
target_link_libraries(memallocators_test PUBLIC memallocators GTest::gtest_main)
