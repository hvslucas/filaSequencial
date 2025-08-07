#include <iostream>
#ifndef FILASEQUENCIAL_H
#define FILASEQUENCIAL_H

class filaSequencial {
public:
  filaSequencial();
  virtual ~filaSequencial();
  bool vazia(), cheia();
  int getTamanho(), getPrimeiro();
  bool InserirElemento(int conteudo);
  int RemoverElemento();

private:
  int tamAtual, Max, inicio, fim;
  int *dados;
};
#endif