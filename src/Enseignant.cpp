#include "Enseignant.hpp"
#include <iostream>

Enseignant::Enseignant(int id, std::string nom, std::string prenom, std::string email, std::string matricule, std::string departement)
: Utilisateur(id, nom, prenom, email),
matricule(matricule),
departement(departement) {

}
std::string Enseignant::getMatricule() const {
    return matricule;
}
std::string Enseignant::getDepartement() const {
    return departement;
}

void Enseignant::afficherInformations() const {
    Utilisateur::afficherInformations();

    std::cout <<"Matricule : " <<matricule <<std::endl;
    std::cout <<"Departement : " <<departement <<std::endl;
}