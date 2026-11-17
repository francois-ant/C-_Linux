#include "Professor.h"

Professor::Professor() : Schedulable()
{
  cout << "Constructeur par defaut de Professor" << endl;
  lastName = "";
  firstName = "";
}

Professor::Professor(int i, const string& ln, const string& fn) : Schedulable(i), lastName(ln), firstName(fn)
{
  cout << "Constructeur d'initialisation de Professor" << endl;
}

Professor::Professor(const Professor& p) : Schedulable(p), lastName(p.lastName), firstName(p.firstName)
{
  cout << "Constructeur de copie de Professor" << endl;
}

Professor::~Professor()
{
  cout << "Destructeur de Professor" << endl;
}

void Professor::setLastName(const string& ln)
{
  lastName = ln;
}

void Professor::setFirstName(const string& fn)
{
  firstName = fn;
}

const string& Professor::getLastName() const
{
  return lastName;
}

const string& Professor::getFirstName() const
{
  return firstName;
}

// On recopie d'abord la partie heritee (id), puis les variables propres a Professor
Professor& Professor::operator=(const Professor& p)
{
  if (this != &p)
  {
    Schedulable::operator=(p);
    lastName = p.lastName;
    firstName = p.firstName;
  }
  return *this;
}

// Ex : Wagner Jean-Marc
string Professor::toString() const
{
  return lastName + " " + firstName;
}

// Ex : 3;Wagner;Jean-Marc
string Professor::tuple() const
{
  return to_string(getId()) + ";" + lastName + ";" + firstName;
}

ostream& operator<<(ostream& s, const Professor& p)
{
  s << p.toString();
  return s;
}