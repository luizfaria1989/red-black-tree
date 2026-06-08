#pragma once
#include <vector>
#include <string>
#include <random>
#include "Aluno.h"

class GeradorAlunos {
public:

    std::vector<Aluno> gerar(int quantidade) {

        std::mt19937 rng(std::random_device{}());

        // Nomes separados por sexo, para que nome e sexo fiquem coerentes
        const std::vector<std::string> nomes_masculinos = {
            "Miguel", "Arthur", "Heitor", "Gabriel", "Pedro", "Matheus",
            "Rafael", "Guilherme", "Lucas", "Felipe", "João", "Bernardo"
        };

        const std::vector<std::string> nomes_femininos = {
            "Sofia", "Alice", "Laura", "Isabella", "Valentina", "Maria",
            "Giovanna", "Beatriz", "Lara", "Natália", "Camila", "Fernanda",
            "Ana", "Letícia", "Gabriela", "Mariana", "Larissa", "Bianca"
        };

        const std::vector<std::string> cursos = {
            "Engenharia de Software", "Ciência da Computação",
            "Sistemas de Informação", "Engenharia Elétrica",
            "Matemática", "Física", "Administração", "Direito"
        };

        auto sortear_curso = [&]() { return cursos[rng() % cursos.size()]; };
        auto sortear_idade = [&]() { return 17 + (int)(rng() % 14); }; // 17 a 30 anos

        std::vector<Aluno> alunos;
        for (int i = 0; i < quantidade; i++) {
            int matricula = 200000 + i; // matrículas sequenciais únicas

            // Sorteia o sexo primeiro e, em seguida, um nome compatível com ele
            char sexo = (rng() % 2 == 0) ? 'M' : 'F';
            std::string nome = (sexo == 'M')
                ? nomes_masculinos[rng() % nomes_masculinos.size()]
                : nomes_femininos[rng() % nomes_femininos.size()];

            alunos.push_back(Aluno(
                matricula,
                nome,
                sortear_idade(),
                sexo,
                sortear_curso()
            ));
        }

        return alunos;
    }
};