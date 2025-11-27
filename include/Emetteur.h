#pragma once
#include <string>
#include "Multiplexeur .h"

class Emetteur {
private:
    int id;
    Multiplexeur* mux;

public:
    Emetteur(int eId, Multiplexeur* m);

    void envoyer(int canalId, const std::string& msg);
};
