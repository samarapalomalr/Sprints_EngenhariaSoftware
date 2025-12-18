#pragma once

#include "Flow.h"
#include "System.h"
#include <string>
#include <vector>

class Model {
private:
    int m_id;
    std::string m_title;
    std::vector<System*> m_systems;
    std::vector<Flow*> m_flows;

public:
    Model();
    Model(int id, std::string title);
    Model(const Model& other);

    Model& operator=(const Model& other);
    virtual ~Model();

    bool add(System* system);
    bool add(Flow* flow);

    std::vector<System*> get_systems() const;
    std::vector<Flow*> get_flows() const;

    bool execute(int initial_time, int end_time, int step);
};
