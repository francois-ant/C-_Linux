#ifndef PROFESSOR_H
#define PROFESSOR_H

#include <iostream>
#include <string>
using namespace std;

#include "Schedulable.h"

class Professor : public Schedulable
{
  private:
    string lastName;
    string firstName;

  public:
    Professor();
    Professor(int i, const string& ln, const string& fn);
    Professor(const Professor& p);
    ~Professor();

    void setLastName(const string& ln);
    void setFirstName(const string& fn);
    const string& getLastName() const;
    const string& getFirstName() const;

    Professor& operator=(const Professor& p);

    virtual string toString() const;   // "lastName firstName"
    virtual string tuple() const;      // "id;lastName;firstName"
};

ostream& operator<<(ostream& s, const Professor& p);

#endif