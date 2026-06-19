#include <mpi.h>
#include <stdio.h>

int main(int argc, char **argv) {
    int err = MPI_Init(&argc, &argv);

    if (!err) {
	    printf("Failed to initialize MPI!\n");
	    return -1;
    }

    int rank;
    int world_size;

    err = MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    if (!err) {
	    printf("Failed to get rank!\n");
	    return -1;
    }

    printf("Rank: %d\n", rank);



    err = MPI_Comm_size(MPI_COMM_WORLD, &world_size);

    if (!err) {
	    printf("Failed to get world size!\n");
	    return -1;
    }

    printf("World size: %d\n", world_size);

    MPI_Finalize();
}
