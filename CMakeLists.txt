#需求的最低cmake程序版本
cmake_minimum_required(VERSION 3.12)

#本工程的名字
project(OpenGL)

#本工程支持的C++版本
set(CMAKE_CXX_STANDARD 20)

include_directories(
	SYSTEM ${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/include
)

link_directories(
	SYSTEM ${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/lib
)

#本工程所有cpp文件编译链接，生成exe
add_executable(glStudy	"main.cpp"  "glad.c" "stb_image.cpp"  "shader.h"  "shader.cpp" "camera.cpp")

target_link_libraries(glStudy glfw3.lib)