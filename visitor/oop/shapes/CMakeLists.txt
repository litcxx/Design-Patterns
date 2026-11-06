add_library(shapes STATIC
    circle.cpp
    square.cpp
)

target_link_libraries(shapes PRIVATE
    project_options
    project_warnings
    operations
)

target_include_directories(shapes PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)
