add_executable(visitor_oop main.cpp)

target_link_libraries(visitor_oop PRIVATE
    project_options
    project_warnings
    shapes
    operations
)

add_subdirectory(operations)
add_subdirectory(shapes)
