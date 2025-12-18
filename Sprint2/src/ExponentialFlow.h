#ifndef EXPONENTIAL_FLOW_H
#define EXPONENTIAL_FLOW_H

#include "Flow.h"
#include <string>

class ExponentialFlow : public Flow {
public:
    ExponentialFlow(int id, std::string title);
    virtual ~ExponentialFlow();

    virtual double execute() const override;
};

#endif
