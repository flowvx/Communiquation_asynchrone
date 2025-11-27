#pragma once
#include "Canal.h"


struct NodeCanal {
    Canal* canal;
    NodeCanal* suivant;

    NodeCanal(Canal* c) : canal(c), suivant(nullptr) {}
};

class Multiplexeur {
private:
    NodeCanal* listeCanaux;

public:
    Multiplexeur();
    ~Multiplexeur();

    Canal* ajouterCanal(int canalId);
    Canal* getCanal(int canalId);

    void envoyer(int canalId, const std::string& msg);
};
