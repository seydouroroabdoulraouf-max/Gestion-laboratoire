#include <iostream>
#include "Reservation.hpp"

int main() {
    Reservation r1(1, 10, 2, "2026-12-15", "10:10", "14:00");
    Reservation r2(2, 11, 2, "2026-12-15", "10:10", "14:00");
    if (r1.chevaucheAvec(r2)) {
        std::cout <<"conflit détecté !" <<std::endl;
    }
    else {
        std::cout << "Aucun conflit." <<std::endl;
    }
    Reservation r3(3, 12, 2, "2026-12-15", "15:00", "17:00");
    if (r1.chevaucheAvec(r3)) {
        std::cout << "erreur : conflit inattendu !" <<std::endl;
    }
    else {
        std::cout <<"Aucun conflit : test réussi !" <<std::endl;
    }
    std::vector<Reservation> reservation = {r1, r3};

    if (Reservation::laboratoireDisponible(
        reservation, 2, "2026-12-15", "11:00", "12:00"
    )) {
        std::cout << "Erreur : le laboratoire devrait etre ocupé !" << std::endl;
    } else {
        std::cout << "Test réussi : laboratoire occupé !" << std::endl;
    }
    if (Reservation::laboratoireDisponible(
        reservation, 2, "2026-12-15", "17:00", "18:00"
    )) {
        std::cout <<"Test réussi : laboratoire disponible !" << std::endl;
    } else {
        std::cout << " Erreur : le laboratoire devrait etre disponible !" <<std::endl;
    }
    return 0;
}