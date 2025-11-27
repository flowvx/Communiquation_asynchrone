#include "Emetteur.h"

Emetteur::Emetteur(int eId, Multiplexeur* m)
    : id(eId), mux(m) {}

void Emetteur::envoyer(int canalId, const std::string& msg) {
    mux->envoyer(canalId, msg);
}
