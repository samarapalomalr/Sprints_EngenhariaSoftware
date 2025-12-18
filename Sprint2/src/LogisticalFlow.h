#ifndef LOGISTICAL_FLOW_H
#define LOGISTICAL_FLOW_H

#include "Flow.h"
#include <string>

class LogisticalFlow : public Flow {
public:
    LogisticalFlow(int id, std::string title);
    virtual ~LogisticalFlow();

    virtual double execute() const override;
};

#endif
