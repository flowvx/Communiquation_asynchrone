#ifndef DEMULTIPLEXEUR_H
#define DEMULTIPLEXEUR_H
#include "Canal.h"

class Demultiplexeur
{
    private :

    public:
        Demultiplexeur();
        virtual ~Demultiplexeur();
        void distribuer(Canal canal);


};

#endif // DEMULTIPLEXEUR_H
