#pragma once
#include <string>

class Aluno {
private:
    int matricula;
    std::string nome;
    int idade;
    char sexo;
    std::string curso;

public:
    // Construtor padrão (necessário para o nó NIL ter um aluno "vazio")
    Aluno() : matricula(0), nome(""), idade(0), sexo('-'), curso("") {}

    // Construtor completo
    Aluno(int mat, std::string n, int id, char s, std::string c) 
        : matricula(mat), nome(n), idade(id), sexo(s), curso(c) {}

    // Getters para acessar os dados com segurança
    int GetMatricula() const { return matricula; }
    std::string GetNome() const { return nome; }
    int GetIdade() const { return idade; }
    char GetSexo() const { return sexo; }
    std::string GetCurso() const { return curso; }
};