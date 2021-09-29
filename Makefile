all: main.cpp Point.cpp Point_Pair.cpp
	g++ main.cpp Point.cpp Point_Pair.cpp

run: main.cpp Point.cpp Point_Pair.cpp
	g++ main.cpp Point.cpp Point_Pair.cpp
	./a.out

clean:
	rm -f a.out 