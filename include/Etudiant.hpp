#ifndef ETUDIANT_HPP
#define ETUDIANT_HPP

#include "Utilisateur.hpp"
#include <string>

class Etudiant : public Utilisateur {
    private:
    std::string numeroEtudiant;
    std::string filiere;
    public:
    // constructeur
    Etudiant(int id, std::string nom, std::string prenom, std::string email, std::string numeroEtudiant, std::string filiere);
    // getter
    std::string getNumeroEtudiant() const;
    std::string getFiliere() const;
    // Afficher les informations
    void afficherInformations() const override;
};
#endif