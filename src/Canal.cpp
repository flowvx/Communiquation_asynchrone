#include "Canal.h"
#include "Recepteur.h"

Canal::Canal(int canalId) : id(canalId), abonnes(nullptr) {}

Canal::~Canal() {
    NodeRecepteur* cur = abonnes;
    while (cur) {
        NodeRecepteur* tmp = cur;
        cur = cur->suivant;
        delete tmp;
    }
}

int Canal::getId() const {
    return id;
}

void Canal::ajouterAbonne(Recepteur* r) {
    NodeRecepteur* n = new NodeRecepteur(r);
    n->suivant = abonnes;
    abonnes = n;
}

void Canal::retirerAbonne(Recepteur* r) {
    NodeRecepteur* cur = abonnes;
    NodeRecepteur* prev = nullptr;

    while (cur) {
        if (cur->recepteur == r) {
            if (prev) prev->suivant = cur->suivant;
            else abonnes = cur->suivant;
            delete cur;
            return;
        }
        prev = cur;
        cur = cur->suivant;
    }
}

void Canal::ajouterMsg(const std::string& msg) {
    NodeRecepteur* cur = abonnes;
    while (cur) {
        cur->recepteur->recevoir(msg);
        cur = cur->suivant;
    }
}
