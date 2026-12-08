#include "Group.h"

Group::Group() : Schedulable()
{
  cout << "Constructeur par defaut de Group" << endl;
  name = "";
}

Group::Group(int i, const string& n) : Schedulable(i), name(n)
{
  cout << "Constructeur d'initialisation de Group" << endl;
}

Group::Group(const Group& g) : Schedulable(g), name(g.name)
{
  cout << "Constructeur de copie de Group" << endl;
}

Group::~Group()
{
  cout << "Destructeur de Group" << endl;
}

void Group::setName(const string& n)
{
  name = n;
}

const string& Group::getName() const
{
  return name;
}

Group& Group::operator=(const Group& g)
{
  if (this != &g)
  {
    Schedulable::operator=(g);
    name = g.name;
  }
  return *this;
}

// Ex : INFO2 D201
string Group::toString() const
{
  return name;
}

// Ex : 2;INFO2 D201
string Group::tuple() const
{
  return to_string(getId()) + ";" + name;
}

ostream& operator<<(ostream& s, const Group& g)
{
  s << g.toString();
  return s;
}