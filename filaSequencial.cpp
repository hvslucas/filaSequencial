#include "filaSequencial.h"
#include <iostream>

filaSequencial::filaSequencial() {
  Max = 5;
  tamAtual = 0;
  dados = new int[Max];
  inicio = 0;
  fim = -1;
}

filaSequencial::~filaSequencial() {
  delete[] dados;
}

bool filaSequencial::vazia() {
  return tamAtual ? false : true;
}

bool filaSequencial::cheia() {
  return tamAtual == Max ? true : false;
}

int filaSequencial::getTamanho() {
  return this->tamAtual;
}

int filaSequencial::getPrimeiro() {
  if (this->vazia())
    return -1;
  return dados[inicio];
}

bool filaSequencial::InserirElemento(int conteudo) {
  if (this->cheia())
    return false;
  if (fim < this->Max - 1) {
    fim++;
  } else {
    fim = 0;
  }
  dados[fim] = conteudo;
  tamAtual++;
  return true;
}

int filaSequencial::RemoverElemento() {
  if (this->vazia())
    return -1;
  int retorno = this->getPrimeiro();
  if (inicio < this->tamanhoMaximo - 1) {
    inicio++;
  } else {
    inicio = 0;
  }
  tamAtual--;
  return retorno;
}
