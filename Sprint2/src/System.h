#pragma once

#include <string>

class System {
private:
    int m_id;
    std::string m_title;
    double m_value;

public:
    System();
    System(int id, std::string title, double value);
    System(const System& other);

    System& operator=(const System& other);
    virtual ~System();

    int get_id() const;
    double get_value() const;
    void set_value(double new_value);
};
