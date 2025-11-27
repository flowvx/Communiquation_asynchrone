#include <iostream>
#include "Multiplexeur .h"
#include "Emetteur.h"
#include "Recepteur.h"
#include "Canal.h"



void handlerA(const std::string& msg) {
    std::cout << "[Recepteur A] a reçu : " << msg << std::endl;
}

void handlerB(const std::string& msg) {
    std::cout << "[Recepteur B] entend un écho : " << msg << std::endl;
}

void handlerC(const std::string& msg) {
    std::cout << "[Recepteur C] message capté -> " << msg << std::endl;
}

int main() {

     Multiplexeur mux;


    Canal* canal1 = mux.ajouterCanal(101);
    Canal* canal2 = mux.ajouterCanal(202);


    Emetteur em1(1, &mux);
    Emetteur em2(2, &mux);


    Recepteur r1(10);
    Recepteur r2(20);
    Recepteur r3(30);


    r1.setHandler(handlerA);
    r2.setHandler(handlerB);
    r3.setHandler(handlerC);


    r1.ecouter(canal1);
    r2.ecouter(canal1);


    std::cout << "\n--- Emetteur 1 envoie sur canal 101 ---\n";
    em1.envoyer(101, "Bonjour tout le monde !");


    r3.ecouter(canal2);

    std::cout << "\n--- Emetteur 2 envoie sur canal 202 ---\n";
    em2.envoyer(202, "Signal secondaire en approche.");


    r2.seDesinscrire();
    r2.ecouter(canal2);

    std::cout << "\n--- Emetteur 1 envoie encore sur canal 101 ---\n";
    em1.envoyer(101, "Deuxième message canal 101.");

    std::cout << "\n--- Emetteur 2 envoie sur canal 202 ---\n";
    em2.envoyer(202, "Message pour ceux sur le canal 202.");

    std::cout << "\n--- FIN DE LA DEMO ---\n";

    return 0;
}
