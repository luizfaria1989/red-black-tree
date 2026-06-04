#pragma once
#include "Aluno.h"

enum Cor { PRETO, VERMELHO };

class NoArvore {
private:
    NoArvore* pai;
    NoArvore* no_esquerda;
    NoArvore* no_direita;
    Cor cor;
    Aluno aluno;

    friend class ArvoreRB;

public:
    // O construtor agora recebe um objeto Aluno
    NoArvore(const Aluno& dados_aluno)
        : pai(nullptr), no_esquerda(nullptr), no_direita(nullptr), cor(VERMELHO), aluno(dados_aluno) {}

    // Getter para retornar o aluno inteiro
    Aluno GetAluno() const { return aluno; }
};