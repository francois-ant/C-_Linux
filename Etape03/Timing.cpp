#include "Timing.h"

namespace planning
{
  const string Timing::MONDAY = "Lundi";
  const string Timing::TUESDAY = "Mardi";
  const string Timing::WEDNESDAY = "Mercredi";
  const string Timing::THURSDAY = "Jeudi";
  const string Timing::FRIDAY = "Vendredi";
  const string Timing::SATURDAY = "Samedi";
  const string Timing::SUNDAY = "Dimanche";

  Timing::Timing()
  {
    cout << "Constructeur par defaut de Timing" << endl;
    day = "";
  }

  Timing::Timing(const string& d, const Time& s, const Time& dur) : day(d), start(s), duration(dur)
  {
    cout << "Constructeur d'initialisation de Timing" << endl;
  }

  Timing::Timing(const Timing& t) : day(t.day), start(t.start), duration(t.duration)
  {
    cout << "Constructeur de copie de Timing" << endl;
  }

  Timing::~Timing()
  {
    cout << "Destructeur de Timing" << endl;
  }

  void Timing::setDay(const string& d)
  {
    day = d;
  }

  void Timing::setStart(const Time& s)
  {
    start = s;
  }

  void Timing::setDuration(const Time& d)
  {
    duration = d;
  }

  const string& Timing::getDay() const
  {
    return day;
  }

  const Time& Timing::getStart() const
  {
    return start;
  }

  const Time& Timing::getDuration() const
  {
    return duration;
  }

  // Affichage : Mardi a 10h30 (2h00)
  void Timing::display() const
  {
    cout << day << " a ";
    start.display();
    cout << " (";
    duration.display();
    cout << ")";
  }

  // Rang du jour dans la semaine, pour pouvoir comparer deux jours
  int Timing::dayIndex() const
  {
    if (day == MONDAY) return 0;
    if (day == TUESDAY) return 1;
    if (day == WEDNESDAY) return 2;
    if (day == THURSDAY) return 3;
    if (day == FRIDAY) return 4;
    if (day == SATURDAY) return 5;
    if (day == SUNDAY) return 6;
    return -1;   // jour inconnu (sera interdit a l'etape 5)
  }

  /************************ Operateurs de comparaison ************************/
  // 1) on compare le jour, 2) a jour egal l'heure de debut,
  // 3) a jour et heure identiques, l'evenement le plus court est anterieur
  bool Timing::operator<(const Timing& t) const
  {
    if (dayIndex() != t.dayIndex()) return dayIndex() < t.dayIndex();
    if (!(start == t.start)) return start < t.start;
    return duration < t.duration;
  }

  bool Timing::operator>(const Timing& t) const
  {
    return t < *this;
  }

  bool Timing::operator==(const Timing& t) const
  {
    return day == t.day && start == t.start && duration == t.duration;
  }
}