#include "GestionReservation.hpp"
#include <iostream>

int main () {
    GestionReservation gestion;
    Reservation r1(1, 1, 101, "2026-12-22", "09:00", "11:00");
    Reservation r2(2, 2, 101, "2026-12-22", "10:00", "12:00");
    std::cout <<"Test de la premiere reservation :" <<std::endl;
    bool resultat1 = gestion.ajouterReservation(r1);
    std::cout <<"\ntest de la deuxieme reservation :" <<std::endl;
    bool resultat2 = gestion.ajouterReservation(r2);
    gestion.afficherReservations();

    if (resultat1 && !resultat2) {
        std::cout <<"\nTous les tests sont reussis !" <<std::endl;
        return 0;
    }
    std::cout << "\nEchec du test !" <<std::endl;
    return 1;
}