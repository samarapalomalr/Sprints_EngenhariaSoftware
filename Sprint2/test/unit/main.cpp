#include <iostream>
#include "unit_tests.h"

int main() {
    std::cout << "Running unit tests...\n";

    only_one_system();
    only_one_flow();
    flow_with_source_without_target();
    flow_without_source_with_target();
    flow_with_source_with_target();
    two_flows_with_same_source();
    two_flows_with_same_target();
    various_systems_and_flows();
    cyclic_model();
    two_flows_one_system();

    std::cout << "All tests passed!\n";
    return 0;
}
