#pragma once
#include <string>

class Canal;

class Recepteur {
private:
    int id;
    Canal* canalActuel;

    void (*handler)(const std::string&);

public:
    Recepteur(int rId);

    void setHandler(void (*h)(const std::string&));

    void ecouter(Canal* c);
    void seDesinscrire();

    void recevoir(const std::string& msg);

    int getId() const;
};
