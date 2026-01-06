# Start here
all: lab4-main.exe


# Link all machine object files to form an executable
lab4-main.exe: main.o Team.o
	g++ main.o Team.o  -o lab4-main.exe

# Compile main.cc into a machine object file
main.o: main.cc Team.h
	g++ -c main.cc

# Compile Team.cc into a machine object file
Team.o: Team.cc Team.h
	g++ -c Team.cc


# Clean up targets for convenience
clean:
	rm -f Team.o main.o lab4-main.exe

cleanwin:
	del Team.o
	del main.o
	del lab4-main.exe
