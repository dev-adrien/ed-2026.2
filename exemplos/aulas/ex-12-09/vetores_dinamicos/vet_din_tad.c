#include <stdlib.h>

#include "vet_din_tad.h"

struct vetordin {
  int n;
  int nmax;
  Aluno *v;
};

static void realoca(VetorDin *vet) {
  // dobra o tamanho máximo do vetor
  vet->nmax *= 2;
  vet->v = realloc(vet->v, vet->nmax * sizeof(Aluno));
}

VetorDin *vd_cria(int tamanho) {
  VetorDin *vet = malloc(sizeof(VetorDin));
  vet->n = 0;
  vet->nmax = tamanho;
  vet->v = malloc(vet->nmax * sizeof(Aluno));

  return vet;
}

void vd_insere(VetorDin *vet, Aluno aluno) {
  if (vet->n == vet->nmax) realoca(vet);
  vet->v[vet->n] = aluno;
  vet->n++;
}

int vd_tam(VetorDin *vet) {
  return vet->n;
}

int vd_cap(VetorDin *vet) {
  return vet->nmax;
}

Aluno vd_acessa(VetorDin *vet, int i) {
  return vet->v[i];
}

void vd_libera(VetorDin *vet) {
  free(vet->v);
  free(vet);
}