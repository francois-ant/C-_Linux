#include "Classroom.h"

Classroom::Classroom() : Schedulable()
{
  cout << "Constructeur par defaut de Classroom" << endl;
  name = "";
  seatingCapacity = 0;
}

Classroom::Classroom(int i, const string& n, int sc) : Schedulable(i), name(n), seatingCapacity(sc)
{
  cout << "Constructeur d'initialisation de Classroom" << endl;
}

Classroom::Classroom(const Classroom& c) : Schedulable(c), name(c.name), seatingCapacity(c.seatingCapacity)
{
  cout << "Constructeur de copie de Classroom" << endl;
}

Classroom::~Classroom()
{
  cout << "Destructeur de Classroom" << endl;
}

void Classroom::setName(const string& n)
{
  name = n;
}

void Classroom::setSeatingCapacity(int sc)
{
  seatingCapacity = sc;
}

const string& Classroom::getName() const
{
  return name;
}

int Classroom::getSeatingCapacity() const
{
  return seatingCapacity;
}

Classroom& Classroom::operator=(const Classroom& c)
{
  if (this != &c)
  {
    Schedulable::operator=(c);
    name = c.name;
    seatingCapacity = c.seatingCapacity;
  }
  return *this;
}

// Ex : AE (90)
string Classroom::toString() const
{
  return name + " (" + to_string(seatingCapacity) + ")";
}

// Ex : 6;AE (90)
string Classroom::tuple() const
{
  return to_string(getId()) + ";" + name + " (" + to_string(seatingCapacity) + ")";
}

ostream& operator<<(ostream& s, const Classroom& c)
{
  s << c.toString();
  return s;
}