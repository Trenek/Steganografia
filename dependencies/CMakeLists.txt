add_subdirectory(tREngine EXCLUDE_FROM_ALL)

add_library(dependencies INTERFACE
)

target_include_directories(dependencies INTERFACE
)
target_link_libraries(dependencies INTERFACE
    tREngine
)
