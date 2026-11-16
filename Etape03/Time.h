#ifndef TIME_H
#define TIME_H

#include <iostream>
using namespace std;

namespace planning
{
  class Time
  {
    private:
      int hour;
      int minute;

      int toMinutes() const;   // nombre total de minutes depuis 0h00

    public:
      Time();
      Time(int h, int m);
      Time(int d);
      Time(const Time& t);
      ~Time();

      void setHour(int h);
      void setMinute(int m);
      int getHour() const;
      int getMinute() const;

      void display() const;

      // Affectation
      Time& operator=(const Time& t);

      // Addition : Time + int et Time + Time (membres), int + Time (friend)
      Time operator+(int d) const;
      Time operator+(const Time& t) const;
      friend Time operator+(int d, const Time& t);

      // Soustraction : Time - int et Time - Time (membres), int - Time (friend)
      Time operator-(int d) const;
      Time operator-(const Time& t) const;
      friend Time operator-(int d, const Time& t);

      // Comparaison
      bool operator<(const Time& t) const;
      bool operator>(const Time& t) const;
      bool operator==(const Time& t) const;

      // Insertion et extraction dans un flux
      friend ostream& operator<<(ostream& s, const Time& t);
      friend istream& operator>>(istream& s, Time& t);

      // Pre/post incrementation et decrementation (+/- 30 minutes)
      Time& operator++();       // pre-incrementation  : ++h
      Time operator++(int);     // post-incrementation : h++
      Time& operator--();       // pre-decrementation  : --h
      Time operator--(int);     // post-decrementation : h--
  };
}

#endif