#include <stdlib.h>

#include "controle_laboratorio.h"

struct controle_laboratorio {
  struct registro registros[MAX_REGISTROS];
  int capacidade;
  int qtd_registros;
};

ControleLaboratorio *controle_criar(int capacidade) {
  ControleLaboratorio *ptr = malloc(sizeof(ControleLaboratorio));
  if (ptr == NULL)
    return NULL;

  ptr->capacidade = capacidade;
  ptr->qtd_registros = 0;

  return ptr;
}

int controle_registrar(ControleLaboratorio *controle, int codigo_kit, int minutos_uso) {
  if (controle->qtd_registros == controle->capacidade) {
    return -1;
  }

  struct registro r;
  r.condigo_kit = codigo_kit;
  r.minutos_uso = minutos_uso;

  controle->registros[controle->qtd_registros] = r;
  controle->qtd_registros += 1;

  return controle->qtd_registros;
}

int controle_total_minutos(ControleLaboratorio *controle) {
  struct registro registros[] = controle->registros;

  int soma_min = 0;

  for (int i = 0; i < controle->qtd_registros; i++) {
    soma_min += registros[i].minutos_uso;
  }

  return soma_min;
}

void controle_liberar(ControleLaboratorio *controle) {
  free(controle);
}