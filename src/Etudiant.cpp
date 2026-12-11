#include "Etudiant.hpp"
#include <iostream>

Etudiant::Etudiant(int id, std::string nom, std::string prenom, std::string email, std::string numeroEtudiant, std::string filiere)
: Utilisateur(id, nom, prenom, email),
numeroEtudiant(numeroEtudiant),
filiere(filiere) {

}
std::string Etudiant::getNumeroEtudiant() const{
    return numeroEtudiant;
}
std::string Etudiant::getFiliere() const {
    return filiere;
}
void Etudiant::afficherInformations() const {
    Utilisateur::afficherInformations();

    std::cout <<"Numero etudiant : " <<numeroEtudiant <<std::endl;
    std::cout <<"Filiere : " <<filiere <<std::endl;
}