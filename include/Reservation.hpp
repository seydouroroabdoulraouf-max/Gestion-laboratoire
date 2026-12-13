#ifndef RESERVATION_HPP
#define RESERVASION_HPP

#include <string>

class Reservation {
    private:
    int idReservation;
    int idUtilisateur;
    int idLaboratoire;
    std::string date;
    std::string heureDebut;
    std::string heureFin;
    std::string statut;

    public:
    Reservation(int idReservation, int idUtilisateur, int idLaboratoire, std::string date, std::string heureDebut, std::string heureFin);
    int getIdReservation() const;
    int getIdUtilisateur() const;
    int getIdLaboratoire() const;
    std::string getDate() const;
    std::string getHeureDebut() const;
    std::string getHeureFin() const;
    std::string getSatut() const;

    bool chevaucheAvec(const Reservation& autre) const;
    void annuler();
    void afficherReservation() const;
};
#endif