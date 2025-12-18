#include "Flow.h"

// Construtor padrão
Flow::Flow() : m_id(0), m_title(""), m_source(nullptr), m_target(nullptr) {}

// Construtor parametrizado
Flow::Flow(int id, std::string title)
    : m_id(id), m_title(title), m_source(nullptr), m_target(nullptr) {}

Flow::Flow(int id, std::string title, System* source, System* target)
    : m_id(id), m_title(title), m_source(source), m_target(target) {}

// Construtor de cópia
Flow::Flow(const Flow& other) {
    if (this != &other) {
        m_id = other.m_id;
        m_title = other.m_title;
        m_source = other.m_source;
        m_target = other.m_target;
    }
}

// Destrutor
Flow::~Flow() {}

// Operador de atribuição
Flow& Flow::operator=(const Flow& other) {
    if (this != &other) {
        m_id = other.m_id;
        m_title = other.m_title;
        m_source = other.m_source;
        m_target = other.m_target;
    }
    return *this;
}

// Getters e setters
int Flow::get_id() const { return m_id; }

System* Flow::get_source() const { return m_source; }
void Flow::set_source(System* source) { m_source = source; }

System* Flow::get_target() const { return m_target; }
void Flow::set_target(System* target) { m_target = target; }

// Clear methods
bool Flow::clear_source() {
    if (m_source != nullptr) {
        m_source = nullptr;
        return true;
    }
    return false;
}

bool Flow::clear_target() {
    if (m_target != nullptr) {
        m_target = nullptr;
        return true;
    }
    return false;
}

