#include "Reservation.hpp"
#include <iostream>

Reservation::Reservation(int idReservation, int idUtilisateur, int idLaboratoire, std::string date, std::string heureDebut, std::string heureFin)
: idReservation(idReservation),
idUtilisateur(idUtilisateur),
idLaboratoire(idLaboratoire),
date(date),
heureDebut(heureDebut),
heureFin(heureFin),
statut("En attente") {

}
int Reservation::getIdReservation() const {
    return idReservation;
}
int Reservation::getIdUtilisateur() const {
    return idUtilisateur;
}
int Reservation::getIdLaboratoire() const {
    return idLaboratoire;
}
std::string Reservation::getDate() const {
    return date;
}
std::string Reservation::getHeureDebut() const {
    return heureDebut;
}
std::string Reservation::getHeureFin() const {
    return heureFin;
}
std::string Reservation::getSatut() const {
    return statut;
}
void Reservation::annuler() {
    statut = "annulée";
}
void Reservation::afficherReservation() const {
    std::cout << "Reservation : " << idReservation << std::endl;
    std::cout << "Utilisateur : " << idUtilisateur << std::endl;
    std::cout << "Laboratoire : " << idLaboratoire << std::endl;
    std::cout << "Date : " << date << std::endl;
    std::cout << "Heure : " << heureDebut
              << " - " << heureFin << std::endl;
    std::cout << "Statut : " <<statut << std::endl;
}
bool Reservation::chevaucheAvec(const Reservation& autre) const {
    if (idLaboratoire != autre.idLaboratoire || date != autre.date) {
        return false;
    }
    if (statut == "Anulée" || autre.statut == "Anulée") {
        return false;
    }
    return heureDebut < autre.heureFin && autre.heureDebut < heureFin;
}