CFLAGS = -Wall -std=c++11

Test3: Test3.o Time.o Timing.o Event.o
	g++ -o Test3 Test3.o Time.o Timing.o Event.o

Test3.o: Test3.cpp Time.h Timing.h Event.h
	g++ $(CFLAGS) -c Test3.cpp

Time.o: Time.cpp Time.h
	g++ $(CFLAGS) -c Time.cpp

Timing.o: Timing.cpp Timing.h Time.h
	g++ $(CFLAGS) -c Timing.cpp

Event.o: Event.cpp Event.h Timing.h Time.h
	g++ $(CFLAGS) -c Event.cpp

clean:
	rm -f *.o Test3