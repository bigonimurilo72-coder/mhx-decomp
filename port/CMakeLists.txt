cmake_minimum_required(VERSION 3.16)

project(mhx_port C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Backend that implements include/mhx/platform.h. "null" is the dependency-free
# headless backend that always builds; add more under src/platform/<name>.
set(MHX_BACKEND "null" CACHE STRING "Platform backend to build")
set_property(CACHE MHX_BACKEND PROPERTY STRINGS null sdl)

set(MHX_SOURCES
	src/main.c
	src/game/module_start.c
	src/game/user_main.c
	src/game/game.c
	src/game/mem.c
	src/game/gcmd.c
	src/game/frame.c
	src/game/view.c
	src/game/input.c
	src/game/anim.c
	src/game/task.c
	src/game/object.c
	src/hle/kernel.c
	src/hle/sce_umd.c
	src/hle/sce_ctrl.c
	src/hle/sce_display.c
	src/hle/sce_ge.c
	src/hle/generated/sce_stubs.c
)

if(MHX_BACKEND STREQUAL "null")
	list(APPEND MHX_SOURCES src/platform/null/platform_null.c)
elseif(MHX_BACKEND STREQUAL "sdl")
	# Not written yet: copy the null backend and implement it with SDL2/SDL3.
	message(FATAL_ERROR "MHX_BACKEND=sdl is not implemented yet; use -DMHX_BACKEND=null")
else()
	message(FATAL_ERROR "Unknown MHX_BACKEND '${MHX_BACKEND}' (expected null or sdl)")
endif()

add_executable(mhx ${MHX_SOURCES})

target_include_directories(mhx PRIVATE include)

if(MSVC)
	target_compile_options(mhx PRIVATE /W4)
	target_compile_definitions(mhx PRIVATE _CRT_SECURE_NO_WARNINGS)
else()
	target_compile_options(mhx PRIVATE -Wall -Wextra -Wno-unused-parameter)
endif()

# The generated stubs use MHX_WEAK, which expands to __attribute__((weak)) on
# GCC/Clang. On MSVC it is empty, so keep implemented.txt in sync to avoid
# duplicate definitions there.
if(MSVC)
	target_compile_definitions(mhx PRIVATE __attribute__(x)=)
endif()

install(TARGETS mhx RUNTIME DESTINATION .)
install(DIRECTORY assets/ DESTINATION assets OPTIONAL)
