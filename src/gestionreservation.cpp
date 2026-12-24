#include "GestionReservation.hpp"
#include <iostream>
bool GestionReservation::ajouterReservation(
    const Reservation& nouvelleReservation
) {
    if (!Reservation::laboratoireDisponible(
        reservations,
        nouvelleReservation.getIdLaboratoire(),
        nouvelleReservation.getDate(),
        nouvelleReservation.getHeureDebut(),
        nouvelleReservation.getHeureFin()
    )) {
        std::cout <<"laboratoire déjà réservé !" <<std::endl;
        return false;
    }
    reservations.push_back(nouvelleReservation);
    std::cout <<"Réservaton ajoutée avec succés !" <<std::endl;
    return true;
}
void GestionReservation::afficherReservations() const {
    for (const Reservation& reservation : reservations) {
        reservation.afficherReservation();
        std::cout <<std::endl;
    }
}