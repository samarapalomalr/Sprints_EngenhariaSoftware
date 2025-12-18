#include "System.h"

// Default constructor
System::System() : m_id(0), m_title(""), m_value(0.0) {}

// Constructor with parameters
System::System(int id, std::string title, double value)
    : m_id(id), m_title(title), m_value(value) {}

// Copy constructor
System::System(const System& other) {
    if (this != &other) {
        m_id = other.m_id;
        m_title = other.m_title;
        m_value = other.m_value;
    }
}

// Destructor
System::~System() {}

// Assignment operator
System& System::operator=(const System& other) {
    if (this != &other) {
        m_id = other.m_id;
        m_title = other.m_title;
        m_value = other.m_value;
    }
    return *this;
}

// Getters and setters
int System::get_id() const {
    return m_id;
}

double System::get_value() const {
    return m_value;
}

void System::set_value(double new_value) {
    m_value = new_value;
}

