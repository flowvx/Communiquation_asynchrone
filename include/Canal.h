#pragma once
#include <string>

class Recepteur;


struct NodeRecepteur {
    Recepteur* recepteur;
    NodeRecepteur* suivant;

    NodeRecepteur(Recepteur* r) : recepteur(r), suivant(nullptr) {}
};

class Canal {
private:
    int id;
    NodeRecepteur* abonnes;

public:
    Canal(int canalId);
    ~Canal();

    int getId() const;

    void ajouterAbonne(Recepteur* r);
    void retirerAbonne(Recepteur* r);

    void ajouterMsg(const std::string& msg);
};

