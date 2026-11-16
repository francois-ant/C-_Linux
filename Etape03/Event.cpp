#include <string.h>
#include "Event.h"

namespace planning
{
  int Event::currentCode = 1;

  Event::Event()
  {
    cout << "Constructeur par defaut de Event" << endl;
    code = 0;
    title = new char[1];
    strcpy(title, "");
    timing = nullptr;
  }

  Event::Event(int c, const char* t)
  {
    cout << "Constructeur d'initialisation de Event" << endl;
    code = c;
    title = new char[strlen(t) + 1];
    strcpy(title, t);
    timing = nullptr;
  }

  Event::Event(const Event& e)
  {
    cout << "Constructeur de copie de Event" << endl;
    code = e.code;
    title = new char[strlen(e.title) + 1];
    strcpy(title, e.title);
    if (e.timing != nullptr) timing = new Timing(*e.timing);
    else timing = nullptr;
  }

  Event::~Event()
  {
    cout << "Destructeur de Event" << endl;
    delete[] title;
    if (timing != nullptr) delete timing;
  }

  void Event::setCode(int c)
  {
    code = c;
  }

  void Event::setTitle(const char* t)
  {
    char* newTitle = new char[strlen(t) + 1];
    strcpy(newTitle, t);
    delete[] title;
    title = newTitle;
  }

  void Event::setTiming(const Timing& t)
  {
    Timing* newTiming = new Timing(t);
    if (timing != nullptr) delete timing;
    timing = newTiming;
  }

  int Event::getCode() const
  {
    return code;
  }

  const char* Event::getTitle() const
  {
    return title;
  }

  // Si timing vaut nullptr, getTiming() ne sait rien retourner :
  // ce cas d'erreur est traite a l'etape 5 (exceptions).
  const Timing& Event::getTiming() const
  {
    return *timing;
  }

  // Affichage : [code=17] Labo C++ (Timing : Mardi a 10h30 (2h00))
  void Event::display() const
  {
    cout << "[code=" << code << "] " << title;
    if (timing != nullptr)
    {
      cout << " (Timing : ";
      timing->display();
      cout << ")";
    }
  }
}