#include "Schedulable.h"

Schedulable::Schedulable()
{
  cout << "Constructeur par defaut de Schedulable" << endl;
  id = 0;
}

Schedulable::Schedulable(int i)
{
  cout << "Constructeur d'initialisation de Schedulable" << endl;
  id = i;
}

Schedulable::Schedulable(const Schedulable& s)
{
  cout << "Constructeur de copie de Schedulable" << endl;
  id = s.id;
}

Schedulable::~Schedulable()
{
  cout << "Destructeur de Schedulable" << endl;
}

void Schedulable::setId(int i)
{
  id = i;
}

int Schedulable::getId() const
{
  return id;
}

Schedulable& Schedulable::operator=(const Schedulable& s)
{
  if (this != &s)
  {
    id = s.id;
  }
  return *this;
}