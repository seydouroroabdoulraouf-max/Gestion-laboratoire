#ifndef ENSEIGNANT_HPP
#define ENSEIGNANT_HPP

#include "Utilisateur.hpp"
#include <string>
class Enseignant : public Utilisateur{
    private:
    std::string matricule;
    std::string departement;
    public:
    Enseignant(int id, std::string nom, std::string prenom, std::string email, std::string matricule, std::string departement);
    
    std::string getMatricule() const;
    std::string getDepartement() const;

    void afficherInformations() const override;
};
#endif