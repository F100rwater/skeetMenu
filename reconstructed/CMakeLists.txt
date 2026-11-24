cmake_minimum_required(VERSION 3.20)
project(gs_ui LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(gs_ui WIN32
    src/platform/main.cpp
    src/render/renderer.cpp
    src/render/font.cpp
    src/framework/canvas.cpp
    src/framework/input.cpp
    src/framework/clipboard.cpp
    src/business/config/config.cpp
    src/business/config/defaults_data.cpp
    src/business/presets.cpp
    src/widgets/widget_util.cpp
    src/widgets/key_names_data.cpp
    src/widgets/group.cpp
    src/widgets/checkbox.cpp
    src/widgets/slider.cpp
    src/widgets/button.cpp
    src/widgets/field.cpp
    src/widgets/list.cpp
    src/widgets/combo.cpp
    src/widgets/multicombo.cpp
    src/widgets/keybind.cpp
    src/widgets/color.cpp
    src/widgets/widget_core.cpp
    src/widgets/tooltip.cpp
    src/widgets/confirm.cpp
    src/menu/menu_util.cpp
    src/menu/menu.cpp
    src/menu/menu_frame.cpp
    src/menu/menu_layout.cpp
    src/menu/menu_gesture.cpp
    src/menu/menu_tabbar.cpp
    src/menu/menu_items.cpp
    src/menu/menu_selectors.cpp
    src/menu/menu_actions.cpp
    src/menu/menu_tabctx.cpp
    src/menu/menu_tooltip.cpp
    src/menu/pages_data.cpp
    src/menu/tooltips_data.cpp
)

target_include_directories(gs_ui PRIVATE src vendor)
target_compile_definitions(gs_ui PRIVATE
    UNICODE _UNICODE NOMINMAX WIN32_LEAN_AND_MEAN
    _CRT_SECURE_NO_WARNINGS)
target_link_libraries(gs_ui PRIVATE d3d11 dxgi d3dcompiler user32 gdi32 shell32 imm32)

if (MSVC)
    target_compile_options(gs_ui PRIVATE /W3 /utf-8)
    set_property(TARGET gs_ui PROPERTY VS_DEBUGGER_WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}")
endif()
