cmake_minimum_required(VERSION 3.22)
project(SerialFS VERSION 0.1.0)

find_package(PkgConfig REQUIRED)

pkg_check_modules(PC_FUSE REQUIRED fuse3)

file(GLOB SFS_SOURCES "src/*.cpp" "src/*.c")
add_executable(${PROJECT_NAME} ${SFS_SOURCES})

target_compile_definitions(${PROJECT_NAME} PRIVATE FUSE_USE_VERSION=31)
target_include_directories(${PROJECT_NAME} PUBLIC ${PC_FUSE_INCLUDE_DIRS})
target_link_libraries(${PROJECT_NAME} PUBLIC ${PC_FUSE_LIBRARIES})
