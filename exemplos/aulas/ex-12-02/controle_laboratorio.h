#ifndef CONTROLE_H
#define CONTROLE_H

#define MAX_REGISTROS 100

typedef struct controle_laboratorio ControleLaboratorio;

struct registro {
  int condigo_kit;
  int minutos_uso;
};

ControleLaboratorio *controle_criar(int capacidade);
int controle_registrar(ControleLaboratorio *controle, int codigo_kit, int minutos_uso);
int controle_total_minutos(ControleLaboratorio *controle);
void controle_liberar(ControleLaboratorio *controle);

#endif