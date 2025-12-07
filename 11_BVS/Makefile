CC = gcc
CFLAGS = -Wall -g
LIBS = -lm


SRC = BVS.c test.c

HEADERS = BVS.h

EXEC = test_program


$(EXEC): $(SRC)
	$(CC) $(CFLAGS) -o $(EXEC) $(SRC) $(LIBS)

clean:
	rm -f $(EXEC)