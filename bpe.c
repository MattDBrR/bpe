#include <stdio.h>
#include <stdlib.h>

#define VOCAB_SIZE 270

typedef struct{
    int count;
    int capacity;
    int* index;
} Vector;
// IF WE CREATE THE VECTOR 
// WE NEED TO CREATE THE METHOD 

int* run(char* filename, Vector* v){
    printf("Sucess run\n");
    return v->index;
}

int main(int argc, char* argv[]){
    if (argc!=2){
        printf("Usage: bpe file.txt\n");
        exit(-1);
    }
    else {
        Vector v;
        int* encoded_file = run(argv[1],&v);
    }
    return 0;
}


