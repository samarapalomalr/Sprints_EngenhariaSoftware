#include "Model.h"

// Default constructor
Model::Model() : m_id(0), m_title(""), m_systems({}), m_flows({}) {}

// Constructor with id and title
Model::Model(int id, std::string title)
    : m_id(id), m_title(title), m_systems({}), m_flows({}) {}

// Copy constructor
Model::Model(const Model& other) {
    if (this != &other) {
        m_id = other.m_id;
        m_title = other.m_title;
        m_systems = other.m_systems;
        m_flows = other.m_flows;
    }
}

// Destructor
Model::~Model() {}

// Assignment operator
Model& Model::operator=(const Model& other) {
    if (this != &other) {
        m_id = other.m_id;
        m_title = other.m_title;
        m_systems = other.m_systems;
        m_flows = other.m_flows;
    }
    return *this;
}

// -------------------------------
// Add a system to the model
// -------------------------------
bool Model::add(System* system) {
    for (System* s : m_systems) {
        if (s->get_id() == system->get_id()) {
            return false;
        }
    }
    m_systems.push_back(system);
    return true;
}


// -------------------------------
// Add a flow to the model
// -------------------------------
bool Model::add(Flow* f) {
    for (Flow* existing : m_flows) {
        if (existing->get_id() == f->get_id()) {
            return false;
        }
    }
    m_flows.push_back(f);
    return true;
}


// -------------------------------
// Return systems
// -------------------------------
std::vector<System*> Model::get_systems() const {
    return m_systems;
}


// -------------------------------
// Return flows
// -------------------------------
std::vector<Flow*> Model::get_flows() const {
    return m_flows;
}


// -------------------------------
// Execute the model simulation
// -------------------------------
bool Model::execute(int initial_time, int end_time, int step) {
    for (int t = initial_time; t < end_time; t += step) {

        double flows_results[m_flows.size()];

        // Calculate flow results
        for (size_t i = 0; i < m_flows.size(); ++i) {
            flows_results[i] = m_flows[i]->execute();
        }

        // Update systems based on flows
        for (size_t j = 0; j < m_flows.size(); ++j) {
            System* source = m_flows[j]->get_source();
            System* target = m_flows[j]->get_target();

            source->set_value(source->get_value() - flows_results[j]);
            target->set_value(target->get_value() + flows_results[j]);
        }
    }

    return true;
}

