#include "ExponentialFlow.h"

ExponentialFlow::ExponentialFlow(int id, std::string title)
    : Flow(id, title) {}

ExponentialFlow::~ExponentialFlow() {}

double ExponentialFlow::execute() const {
    return get_source()->get_value() * 0.01;
}
