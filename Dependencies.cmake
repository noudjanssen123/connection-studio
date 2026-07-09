include(FetchContent)
FetchContent_Declare(raylib
    GIT_REPOSITORY "https://github.com/raysan5/raylib.git"
    GIT_TAG "6.0"
)
FetchContent_MakeAvailable(raylib)
FetchContent_Declare(spdlog
    GIT_REPOSITORY "https://github.com/gabime/spdlog.git"
    GIT_TAG "v1.17.0"
)
FetchContent_MakeAvailable(spdlog)

add_library(imgui)
file(GLOB_RECURSE IMGUI_SOURCES "ThirdParty/imgui/*")
target_include_directories(imgui PUBLIC ThirdParty/imgui)
target_sources(imgui PRIVATE ${IMGUI_SOURCES}) 
target_link_libraries(imgui PUBLIC raylib)