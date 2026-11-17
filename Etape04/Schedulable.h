#ifndef SCHEDULABLE_H
#define SCHEDULABLE_H

#include <iostream>
#include <string>
using namespace std;

// Classe abstraite : un "schedulable" est tout ce qui peut avoir un horaire
// (professeur, groupe d'etudiants, local). Elle contient ce qu'ils ont en commun.
class Schedulable
{
  private:
    int id;

  public:
    Schedulable();
    Schedulable(int i);
    Schedulable(const Schedulable& s);
    virtual ~Schedulable();   // virtuel : indispensable pour delete via un Schedulable*

    void setId(int i);
    int getId() const;

    Schedulable& operator=(const Schedulable& s);

    // Methodes virtuelles pures : pas de corps ici, a redefinir dans les classes derivees
    virtual string toString() const = 0;
    virtual string tuple() const = 0;
};

#endif