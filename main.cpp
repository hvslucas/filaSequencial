#include "filaSequencial.h"
#include <iostream>

int main() {
  filaSequencial *fila = new filaSequencial();

  std::cout << "Fila vazia? " << (fila->vazia() ? "Sim" : "Não") << std::endl;

  // Inserir elementos
  for (int i = 1; i <= 5; i++) {
    std::cout << "Inserindo " << i << ": ";
    if (fila->InserirElemento(i))
      std::cout << "Sucesso";
    else
      std::cout << "Falha (Fila cheia)";
    std::cout << std::endl;
  }

  std::cout << "Fila cheia? " << (fila->cheia() ? "Sim" : "Não") << std::endl;

  // Consultar o início da fila
  std::cout << "Primeiro elemento: " << fila->getPrimeiro() << std::endl;

  // Remover elementos
  for (int i = 0; i < 5; i++) {
    int removido = fila->RemoverElemento();
    std::cout << "Removido: " << removido << std::endl;
    std::cout << "Primeiro agora: " << fila->getPrimeiro() << std::endl;
  }

  std::cout << "Fila vazia? " << (fila->vazia() ? "Sim" : "Não") << std::endl;

  // Teste de circularidade: inserir após esvaziar
  for (int i = 100; i < 103; i++) {
    std::cout << "Inserindo " << i << ": ";
    if (fila->InserirElemento(i))
      std::cout << "Sucesso";
    else
      std::cout << "Falha (Fila cheia)";
    std::cout << std::endl;
  }

  std::cout << "Primeiro elemento apos circularidade: " << fila->getPrimeiro() << std::endl;
  while (!fila->vazia()) {
    int removido = fila->RemoverElemento();
    std::cout << "Removido: " << removido << std::endl;
    std::cout << "Primeiro agora: " << fila->getPrimeiro() << std::endl;
  }

  std::cout << "Fila vazia? " << (fila->vazia() ? "Sim" : "Não") << std::endl;
  delete fila;
}