all: 1_1 2_1
1_1: 1_1.o multiply_by_elements.o
	g++ 1_1.o multiply_by_elements.o -o 1_1
1_1.o: 1_1.cpp
	g++ -c 1_1.cpp
multiply_by_elements.o: multiply_by_elements.cpp
	g++ -c multiply_by_elements.cpp
2_1: 2_1.o sum_elements.o
	g++ 2_1.o sum_elements.o -o 2_1
2_1.o:	2_1.cpp
	g++ -c 2_1.cpp
sum_elements.o: sum_elements.cpp
	g++ -c sum_elements.cpp
clean:
	rm -rf *.o 1_1 2_1
