# Components library
add_library(components
    display_component.c
)

target_include_directories(components PUBLIC .)
target_link_libraries(components lvgl)
