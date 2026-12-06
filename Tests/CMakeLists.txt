# Unit tests: one executable per test_<name>.cpp file
foreach(name IN ITEMS bisection newton fixed_point config)
    add_executable(test_${name} test_${name}.cpp)
    target_link_libraries(test_${name} PRIVATE rootfinding)
    add_test(NAME ${name} COMMAND test_${name})
endforeach()