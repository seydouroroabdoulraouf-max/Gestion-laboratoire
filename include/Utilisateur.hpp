#ifndef UTILISATEUR_HPP
#define UTILISATEUR_HPP

#include <string>

class Utilisateur {
    protected:
    int id;
    std::string nom;
    std::string prenom;
    std::string email;

    public:
    Utilisateur(int id, std::string nom, std::string prenom, std::string email);

    virtual ~Utilisateur() = default;

    int getId() const;
    std::string getNom() const;
    std::string getPrenom() const;
    std::string getEmail() const;

    virtual void afficherInformations() const;
};
#endif