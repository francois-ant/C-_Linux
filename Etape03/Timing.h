#ifndef TIMING_H
#define TIMING_H

#include <iostream>
#include <string>
using namespace std;

#include "Time.h"

namespace planning
{
  class Timing
  {
    private:
      string day;
      Time start;
      Time duration;

      int dayIndex() const;   // rang du jour : 0 = Lundi ... 6 = Dimanche (-1 si jour inconnu)

    public:
      static const string MONDAY;
      static const string TUESDAY;
      static const string WEDNESDAY;
      static const string THURSDAY;
      static const string FRIDAY;
      static const string SATURDAY;
      static const string SUNDAY;

      Timing();
      Timing(const string& d, const Time& s, const Time& dur);
      Timing(const Timing& t);
      ~Timing();

      void setDay(const string& d);
      void setStart(const Time& s);
      void setDuration(const Time& d);
      const string& getDay() const;
      const Time& getStart() const;
      const Time& getDuration() const;

      void display() const;

      // Comparaison chronologique : jour, puis heure de debut, puis duree
      bool operator<(const Timing& t) const;
      bool operator>(const Timing& t) const;
      bool operator==(const Timing& t) const;
  };
}

#endif