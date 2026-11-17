#ifndef CLASSROOM_H
#define CLASSROOM_H

#include <iostream>
#include <string>
using namespace std;

#include "Schedulable.h"

class Classroom : public Schedulable
{
  private:
    string name;
    int seatingCapacity;

  public:
    Classroom();
    Classroom(int i, const string& n, int sc);
    Classroom(const Classroom& c);
    ~Classroom();

    void setName(const string& n);
    void setSeatingCapacity(int sc);
    const string& getName() const;
    int getSeatingCapacity() const;

    Classroom& operator=(const Classroom& c);

    virtual string toString() const;   // "name (seatingCapacity)"
    virtual string tuple() const;      // "id;name (seatingCapacity)"
};

ostream& operator<<(ostream& s, const Classroom& c);

#endif