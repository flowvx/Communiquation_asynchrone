#include "Recepteur.h"
#include "Canal.h"

Recepteur::Recepteur(int rId)
    : id(rId), canalActuel(nullptr), handler(nullptr) {}

void Recepteur::setHandler(void (*h)(const std::string&)) {
    handler = h;
}

void Recepteur::ecouter(Canal* c) {
    if (canalActuel) canalActuel->retirerAbonne(this);
    canalActuel = c;
    c->ajouterAbonne(this);
}

void Recepteur::seDesinscrire() {
    if (canalActuel) {
        canalActuel->retirerAbonne(this);
        canalActuel = nullptr;
    }
}

void Recepteur::recevoir(const std::string& msg) {
    if (handler) handler(msg);
}

int Recepteur::getId() const {
    return id;
}
