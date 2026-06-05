#include <iostream>
#include <vector>
#include "ArvoreRB.h"
#include "GeradorAlunos.h"
#include "PerformerTimer.h"

int main() {

    GeradorAlunos gerador;
    ArvoreRB arvore;
    PerformerTimer timer;

    // ─── Entrada do usuário ───────────────────────────────────────
    int quantidade;
    std::cout << "======================================\n";
    std::cout << "  G5 - Arvore Red-Black - EDA2 2026  \n";
    std::cout << "======================================\n\n";

    do {
        std::cout << "Quantos alunos deseja inserir? (minimo 10): ";
        std::cin  >> quantidade;
        if (quantidade < 10)
            std::cout << "  Atencao: o minimo e 10 alunos. Tente novamente.\n";
    } while (quantidade < 10);

    // ─── Geração e inserção dos alunos ────────────────────────────
    std::cout << "\nGerando " << quantidade << " alunos...\n";
    std::vector<Aluno> alunos = gerador.gerar(quantidade);

    std::cout << "Inserindo na arvore Red-Black...\n";
    for (Aluno& a : alunos) {
        NoArvore* no = new NoArvore(a);
        arvore.Inserir(no);
    }
    std::cout << "Insercao concluida.\n";


    // ─── Amostra da lista inserida ────────────────────────────────
    std::vector<Aluno> lista = arvore.ListarEmOrdem();
    int total = lista.size();

    std::cout << "\n  Lista de alunos (ordenada por matricula)\n";
    std::cout << "  " << std::string(40, '-') << "\n";

    std::cout << "  Primeiros 10:\n";
    for (int i = 0; i < 10 && i < total; i++)
        std::cout << "    [" << lista[i].GetMatricula() << "] "
                  << lista[i].GetNome() << " — "
                  << lista[i].GetCurso() << "\n";

    std::cout << "  ...\n";

    std::cout << "  Ultimos 10:\n";
    int inicio_tail = std::max(10, total - 10);
    for (int i = inicio_tail; i < total; i++)
        std::cout << "    [" << lista[i].GetMatricula() << "] "
                  << lista[i].GetNome() << " — "
                  << lista[i].GetCurso() << "\n";

    std::cout << "  " << std::string(40, '-') << "\n";

    // ─── Busca ────────────────────────────────────────────────────
    int matricula_busca;
    std::cout << "\nDigite a matricula para buscar: ";
    std::cin  >> matricula_busca;

    timer.start();
    NoArvore* resultado = arvore.Buscar(matricula_busca);
    timer.stop();

    // ─── Resultado ────────────────────────────────────────────────
    std::cout << "\n======================================\n";
    std::cout << "  Resultado da Busca\n";
    std::cout << "======================================\n";

    if (resultado != nullptr) {
        Aluno a = resultado->GetAluno();
        std::cout << "  Matricula : " << a.GetMatricula() << "\n";
        std::cout << "  Nome      : " << a.GetNome()      << "\n";
        std::cout << "  Idade     : " << a.GetIdade()     << "\n";
        std::cout << "  Sexo      : " << a.GetSexo()      << "\n";
        std::cout << "  Curso     : " << a.GetCurso()     << "\n";
    } else {
        std::cout << "  Aluno nao encontrado.\n";
    }

    std::cout << "\n  Tempo de busca: " << timer.get_time_ms() << " ms\n";
    std::cout << "======================================\n";

    return 0;
}