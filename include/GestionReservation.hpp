#ifndef GESTION_RESERVATION_HPP
#define GESTION_RESERVATION_HPP

#include "Reservation.hpp"
#include <vector>

class GestionReservation {
    private:
    std::vector<Reservation> reservations;
    public:
    bool ajouterReservation(const Reservation& nouvelleReservation);
    void afficherReservations() const;
};
#endif