#pragma once

#include "System.h"
#include <string>

class Flow {
private:
    int m_id;
    std::string m_title;
    System* m_source;
    System* m_target;

public:
    // Construtor padrão
    Flow();

    // Construtor parametrizado
    Flow(int id, std::string title);
    Flow(int id, std::string title, System* source, System* target);

    // Construtor de cópia
    Flow(const Flow& other);

    // Destrutor virtual
    virtual ~Flow();

    // Operador de atribuição
    Flow& operator=(const Flow& other);

    // Getters e setters
    int get_id() const;
    System* get_source() const;
    void set_source(System* source);
    System* get_target() const;
    void set_target(System* target);

    // Clear source/target
    bool clear_source();
    bool clear_target();

    // Método abstrato
    virtual double execute() const = 0;
};

