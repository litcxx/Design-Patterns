add_library(operations STATIC
    draw.cpp
    serialize.cpp
)

target_link_libraries(operations PRIVATE
    project_options
    project_warnings
    shapes
)

target_include_directories(operations PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)
