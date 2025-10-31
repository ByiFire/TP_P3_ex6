#include "animals.h"

int main() {
    vector<Animal*> listeAnimaux;

    // On ajoute différents animaux au refuge
    listeAnimaux.push_back(new Chien("Rex"));
    listeAnimaux.push_back(new Chat("Whiskas"));
    listeAnimaux.push_back(new Oiseau("Coco"));

    cout << "==========================================" << endl;
    cout << "    Bienvenue dans le Refuge Animalier !  " << endl;
    cout << "==========================================" << endl << endl;

    cout << "Les animaux presents vont maintenant s’exprimer :" << endl;
    cout << "-------------------------------------------------" << endl;

    for (const Animal* animal : listeAnimaux) {
        animal->speak(); 
    }

    cout << "-------------------------------------------------" << endl;
    cout << "Tous les animaux ont parle !" << endl << endl;


    for (Animal* animal : listeAnimaux) {
        delete animal;
    }

    listeAnimaux.clear();

    cout << "Fin de la simulation. A bientot ! " << endl;

    return 0;
}
