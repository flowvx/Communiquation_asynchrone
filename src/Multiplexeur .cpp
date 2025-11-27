#include "Multiplexeur .h"

Multiplexeur::Multiplexeur() : listeCanaux(nullptr) {}

Multiplexeur::~Multiplexeur() {
    NodeCanal* cur = listeCanaux;
    while (cur) {
        NodeCanal* tmp = cur;
        cur = cur->suivant;
        delete tmp->canal;
        delete tmp;
    }
}

Canal* Multiplexeur::ajouterCanal(int canalId) {
    if (getCanal(canalId) != nullptr) return nullptr;

    Canal* newCanal = new Canal(canalId);
    NodeCanal* node = new NodeCanal(newCanal);

    node->suivant = listeCanaux;
    listeCanaux = node;

    return newCanal;
}

Canal* Multiplexeur::getCanal(int canalId) {
    NodeCanal* cur = listeCanaux;
    while (cur) {
        if (cur->canal->getId() == canalId)
            return cur->canal;
        cur = cur->suivant;
    }
    return nullptr;
}

void Multiplexeur::envoyer(int canalId, const std::string& msg) {
    Canal* c = getCanal(canalId);
    if (c) c->ajouterMsg(msg);
}
