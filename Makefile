EXECS=main
MPICC?=mpicc

all: ${EXECS}

main: main.c
	${MPICC} -o main main.c -Wall

clean:
	rm ${EXECS}
