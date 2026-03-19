cmake_minimum_required(VERSION 3.20)
project(OpenCVExample)

# Chọn C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Đường dẫn vcpkg (thay theo máy bạn)
set(CMAKE_TOOLCHAIN_FILE "C:/vcpkg/scripts/buildsystems/vcpkg.cmake")

# Tìm OpenCV
find_package(OpenCV REQUIRED)

# Thêm thư mục include (vcpkg đã tự thêm nhưng chắc chắn)
include_directories(${OpenCV_INCLUDE_DIRS})

# Thêm file nguồn
add_executable(${PROJECT_NAME} main.cpp)

# Link với OpenCV
target_link_libraries(${PROJECT_NAME} ${OpenCV_LIBS})


# cmake_minimum_required(VERSION 3.20)
# project(MyDrogonApp)

# set(CMAKE_CXX_STANDARD 20)
# set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# # ---- vcpkg toolchain ----
# if(DEFINED ENV{VCPKG_ROOT})
#     set(CMAKE_TOOLCHAIN_FILE "$ENV{VCPKG_ROOT}/scripts/buildsystems/vcpkg.cmake")
# endif()

# # ---- Find packages ----
# find_package(Drogon CONFIG REQUIRED)
# find_package(SDL2 CONFIG REQUIRED)
# find_package(OpenCV REQUIRED)

# # ---- App ----
# add_executable(my_drogon_app main.cpp)

# # ---- Link libraries ----
# target_link_libraries(my_drogon_app PRIVATE
#     Drogon::Drogon
#     SDL2::SDL2
#     SDL2::SDL2main
#     ${OpenCV_LIBS}
# )

# # Include OpenCV headers for IntelliSense
# target_include_directories(my_drogon_app PRIVATE ${OpenCV_INCLUDE_DIRS})