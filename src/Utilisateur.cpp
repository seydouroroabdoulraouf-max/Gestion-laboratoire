#include "Utilisateur.hpp"
#include <iostream>

//constructeur
Utilisateur::Utilisateur(int id, std::string nom, std::string prenom, std::string email)
: id(id), nom(nom), prenom(prenom), email(email) {

}
//Retourner l'identifiant
int Utilisateur::getId() const {
    return id;
}
// Retourner le nom
std::string Utilisateur::getNom() const {
    return nom;
}
//Retourner le prenom
std::string Utilisateur::getPrenom() const {
    return prenom;
}
// Retourner l'adresse email
std::string Utilisateur::getEmail() const {
    return email;
}
// Afficher les informations
void Utilisateur::afficherInformations() const {
    std::cout <<"ID :" <<id <<std::endl;
    std::cout <<"Nom :" <<nom <<std::endl;
    std::cout <<"Prenom :" <<prenom <<std::endl;
    std::cout <<"Email :" <<email <<std::endl;
}