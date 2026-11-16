#include "Time.h"

namespace planning
{
  Time::Time()
  {
    cout << "Constructeur par defaut de Time" << endl;
    hour = 0;
    minute = 0;
  }

  // Constructeur d'initialisation : heure de la journee (ex : 8h05)
  Time::Time(int h, int m)
  {
    cout << "Constructeur d'initialisation de Time (heure, minute)" << endl;
    hour = h;
    minute = m;
  }

  // Constructeur d'initialisation : duree exprimee en minutes (ex : 135 -> 2h15)
  Time::Time(int d)
  {
    cout << "Constructeur d'initialisation de Time (duree)" << endl;
    hour = d / 60;
    minute = d % 60;
  }

  Time::Time(const Time& t)
  {
    cout << "Constructeur de copie de Time" << endl;
    hour = t.hour;
    minute = t.minute;
  }

  Time::~Time()
  {
    cout << "Destructeur de Time" << endl;
  }

  void Time::setHour(int h)
  {
    hour = h;
  }

  void Time::setMinute(int m)
  {
    minute = m;
  }

  int Time::getHour() const
  {
    return hour;
  }

  int Time::getMinute() const
  {
    return minute;
  }

  // Affichage sous la forme XXhXX (ex : 8h05)
  void Time::display() const
  {
    cout << hour << "h";
    if (minute < 10) cout << "0";
    cout << minute;
  }

  // Nombre total de minutes depuis 0h00 (ex : 13h30 -> 810)
  int Time::toMinutes() const
  {
    return hour * 60 + minute;
  }

  /************************ Operateur d'affectation ************************/
  Time& Time::operator=(const Time& t)
  {
    if (this != &t)   // protection contre h = h
    {
      hour = t.hour;
      minute = t.minute;
    }
    return *this;
  }

  /************************ Operateurs + ************************/
  // Time + int : l'objet courant n'est pas modifie, on retourne un nouvel objet
  Time Time::operator+(int d) const
  {
    return Time(toMinutes() + d);
  }

  // Time + Time (heure + duree, ou duree + duree)
  Time Time::operator+(const Time& t) const
  {
    return Time(toMinutes() + t.toMinutes());
  }

  // int + Time : fonction friend car l'operande de gauche est un int
  Time operator+(int d, const Time& t)
  {
    return t + d;
  }

  /************************ Operateurs - ************************/
  Time Time::operator-(int d) const
  {
    return Time(toMinutes() - d);
  }

  // Time - Time : duree separant deux heures (ex : 12h10 - 10h20 = 1h50)
  Time Time::operator-(const Time& t) const
  {
    return Time(toMinutes() - t.toMinutes());
  }

  // int - Time : fonction friend car l'operande de gauche est un int
  Time operator-(int d, const Time& t)
  {
    return Time(d - t.toMinutes());
  }

  /************************ Operateurs de comparaison ************************/
  bool Time::operator<(const Time& t) const
  {
    return toMinutes() < t.toMinutes();
  }

  bool Time::operator>(const Time& t) const
  {
    return toMinutes() > t.toMinutes();
  }

  bool Time::operator==(const Time& t) const
  {
    return toMinutes() == t.toMinutes();
  }

  /************************ Operateurs << et >> ************************/
  // Ecrit l'heure sous la forme XXhXX (ex : 8h05) dans le flux
  ostream& operator<<(ostream& s, const Time& t)
  {
    s << t.hour << "h";
    if (t.minute < 10) s << "0";
    s << t.minute;
    return s;
  }

  // Lit une heure encodee sous la forme XXhXX (ex : 14h20)
  istream& operator>>(istream& s, Time& t)
  {
    int h, m;
    char c;

    s >> h >> c >> m;
    if (!s.fail())
    {
      if (c == 'h')
      {
        t.hour = h;
        t.minute = m;
      }
      else s.setstate(ios::failbit);   // format invalide : le flux passe en erreur
    }
    return s;
  }

  /************************ Operateurs ++ et -- ************************/
  // Pre-incrementation : on modifie d'abord, puis on retourne l'objet modifie
  Time& Time::operator++()
  {
    *this = *this + 30;
    return *this;
  }

  // Post-incrementation : on sauvegarde l'ancienne valeur, on modifie, puis on retourne la copie
  Time Time::operator++(int)
  {
    Time old(*this);
    *this = *this + 30;
    return old;
  }

  Time& Time::operator--()
  {
    *this = *this - 30;
    return *this;
  }

  Time Time::operator--(int)
  {
    Time old(*this);
    *this = *this - 30;
    return old;
  }
}