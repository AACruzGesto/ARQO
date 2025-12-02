LIBS = 
LIB_DIR =  
FLAGS = -O3 -g -Wall -D_GNU_SOURCE

.PHONY: clean all

all: fast slow ej3slow ej3fast

fast: fast.c arqo2.c
	gcc $(FLAGS) $(LIB_DIR) -o $@ $^ $(LIBS)

slow: slow.c arqo2.c
	gcc $(FLAGS) $(LIB_DIR) -o $@ $^ $(LIBS)

ej3slow: ej3slow.c arqo2.c
	gcc $(FLAGS) $(LIB_DIR) -o $@ $^ $(LIBS)

ej3fast: ej3fast.c arqo2.c
	gcc $(FLAGS) $(LIB_DIR) -o $@ $^ $(LIBS)

clean:
	rm -f *.o *~ fast slow ej3slow ej3fast
