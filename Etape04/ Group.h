#ifndef GROUP_H
#define GROUP_H

#include <iostream>
#include <string>
using namespace std;

#include "Schedulable.h"

class Group : public Schedulable
{
  private:
    string name;

  public:
    Group();
    Group(int i, const string& n);
    Group(const Group& g);
    ~Group();

    void setName(const string& n);
    const string& getName() const;

    Group& operator=(const Group& g);

    virtual string toString() const;   // "name"
    virtual string tuple() const;      // "id;name"
};

ostream& operator<<(ostream& s, const Group& g);

#endif