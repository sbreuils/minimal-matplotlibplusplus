cmake_minimum_required(VERSION 3.18)
project(MatplotDemo LANGUAGES CXX)

# c++17 , Matplot++ en a besoin
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include(FetchContent)

FetchContent_Declare(
    matplotplusplus
    GIT_REPOSITORY https://github.com/alandefreitas/matplotplusplus.git
    GIT_TAG        origin/master
)

FetchContent_MakeAvailable(matplotplusplus)


# si add_subdirectory(matplotplusplus)
set_property(DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR} PROPERTY VS_STARTUP_PROJECT plot)

add_executable(plot minimal_plt.cpp)

# Lien avec Matplot++
target_link_libraries(plot PUBLIC matplot)