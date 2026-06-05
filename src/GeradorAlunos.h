#pragma once
#include <vector>
#include <string>
#include <random>
#include "Aluno.h"

class GeradorAlunos {
public:

    std::vector<Aluno> gerar(int quantidade) {

        std::mt19937 rng(std::random_device{}());

        const std::vector<std::string> nomes = {
            "Miguel", "Arthur", "Heitor", "Gabriel", "Pedro", "Matheus",
            "Rafael", "Guilherme", "Lucas", "Felipe", "João", "Bernardo",
            "Sofia", "Alice", "Laura", "Isabella", "Valentina", "Maria",
            "Giovanna", "Beatriz", "Lara", "Natália", "Camila", "Fernanda",
            "Ana", "Letícia", "Gabriela", "Mariana", "Larissa", "Bianca"
        };

        const std::vector<std::string> cursos = {
            "Engenharia de Software", "Ciência da Computação",
            "Sistemas de Informação", "Engenharia Elétrica",
            "Matemática", "Física", "Administração", "Direito"
        };

        const std::vector<char> sexos = {'M', 'F'};

        auto sortear_nome   = [&]() { return nomes[rng() % nomes.size()]; };
        auto sortear_curso  = [&]() { return cursos[rng() % cursos.size()]; };
        auto sortear_sexo   = [&]() { return sexos[rng() % sexos.size()]; };
        auto sortear_idade  = [&]() { return 17 + (int)(rng() % 14); }; // 17 a 30 anos

        std::vector<Aluno> alunos;
        for (int i = 0; i < quantidade; i++) {
            int matricula = 200000 + i; // matrículas sequenciais únicas
            alunos.push_back(Aluno(
                matricula,
                sortear_nome(),
                sortear_idade(),
                sortear_sexo(),
                sortear_curso()
            ));
        }

        return alunos;
    }
};