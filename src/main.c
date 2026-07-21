#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define POPULATION_SIZE 10
#define GENOME_SIZE 10

typedef struct {
  char name[20];
  float value;
  float weight;
} Thing;

void generateGenome(int *genome, int n);
void printGenome(int *genome, int n);
void generatePopulation(int (*population)[GENOME_SIZE], int n);
void printPopulation(int (*population)[GENOME_SIZE], int n);

int main(void) {
  srand(time(NULL));

  int genome[GENOME_SIZE];
  int population[POPULATION_SIZE][GENOME_SIZE];
  Thing things[] = {{"Test1", 1.0f, 0.3f}, {"Test2", 0.0f, 0.7f}};

  printf("Name= %s\n", things[1].name);

  generatePopulation(population, POPULATION_SIZE);
  printPopulation(population, POPULATION_SIZE);

  return 0;
}

void generateGenome(int *genome, int n) {

  for (int i = 0; i < n; i++) {
    genome[i] = rand() % 2;
  }
}

void printGenome(int *genome, int n) {

  for (int i = 0; i < GENOME_SIZE; i++) {
    printf("%d ", genome[i]);
  }
  printf("\n");
}

void generatePopulation(int (*population)[GENOME_SIZE], int n) {

  for (int i = 0; i < n; i++) {
    generateGenome(population[i], GENOME_SIZE);
  }
}

void printPopulation(int (*population)[GENOME_SIZE], int n) {

  for (int i = 0; i < n; i++) {
    printGenome(population[i], GENOME_SIZE);
  }
}
