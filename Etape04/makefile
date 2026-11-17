CFLAGS = -Wall -std=c++11

Test4: Test4.o Schedulable.o Professor.o Group.o Classroom.o
	g++ -o Test4 Test4.o Schedulable.o Professor.o Group.o Classroom.o

Test4.o: Test4.cpp Schedulable.h Professor.h Group.h Classroom.h
	g++ $(CFLAGS) -c Test4.cpp

Schedulable.o: Schedulable.cpp Schedulable.h
	g++ $(CFLAGS) -c Schedulable.cpp

Professor.o: Professor.cpp Professor.h Schedulable.h
	g++ $(CFLAGS) -c Professor.cpp

Group.o: Group.cpp Group.h Schedulable.h
	g++ $(CFLAGS) -c Group.cpp

Classroom.o: Classroom.cpp Classroom.h Schedulable.h
	g++ $(CFLAGS) -c Classroom.cpp

clean:
	rm -f *.o Test4