#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;


// Classe de base : Animal

class Animal {
protected:
    string nom; 

public:
    // Constructeur
    Animal(const string& nouveauNom) : nom(nouveauNom) {}

    // Destructeur virtuel
    virtual ~Animal() {}

    // Méthode virtuelle pure : chaque animal doit "parler" à sa manière
    virtual void speak() const = 0;
};


// Classe dérivée : Chien

class Chien : public Animal {
public:
    // Constructeur
    Chien(const string& nouveauNom) : Animal(nouveauNom) {}

    // Redéfinition de la méthode parler()
    void speak() const override {
        cout << nom << " (le chien) aboie : Woof !" << endl;
    }
};

// Classe dérivée : Chat

class Chat : public Animal {
public:
    // Constructeur
    Chat(const string& nouveauNom) : Animal(nouveauNom) {}

    // Redéfinition de la méthode parler()
    void speak() const override {
        cout << nom << " (le chat) miaule : Miaou !" << endl;
    }
};


// Classe dérivée : Oiseau

class Oiseau : public Animal {
public:
    // Constructeur
    Oiseau(const string& nouveauNom) : Animal(nouveauNom) {}

    // Redéfinition de la méthode parler()
    void speak() const override {
        cout << nom << " (l'oiseau) chante : Cui-cui !" << endl;
    }
};

