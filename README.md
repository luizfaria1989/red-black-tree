# G5_Arvore_EDA2-2026.1

# Arvore_RedBlack

Número da Lista: G5  
Conteúdo da Disciplina: Árvore Red-Black

## Alunos

| Matrícula | Aluno |
| -- | -- |
| 23/1011696 | Luiz Guilherme Morais da Costa Faria |
| 23/1030771 | Henrique F G Passos |


## Sobre

Este projeto implementa uma Árvore Red-Black para armazenar e buscar
registros de alunos universitários. A árvore é uma estrutura de dados
auto-balanceada que garante busca, inserção e remoção em O(log n).

O programa gera alunos aleatoriamente com a quantidade definida pelo
usuário, insere todos na árvore e permite buscar qualquer aluno pela
matrícula, medindo o tempo de busca com precisão de milissegundos.

## Vídeo de Apresentação

...

## Screenshots

...

## Instalação

Linguagem: **C++ 17**  
Build system: **CMake 3.26+**

### Pré-requisitos

- CMake 3.26 ou superior
- Compilador C++ com suporte a C++17 (AppleClang, GCC ou Clang)

### Passos

**1. Clone o repositório:**
```bash
git clone https://github.com/eda2-2026/G5_Arvore_EDA2-2026.1.git
cd G5_Arvore_EDA2-2026.1
```

**2. Crie a pasta de build e compile:**
```bash
mkdir build
cd build
cmake .. -DCMAKE_CXX_COMPILER=/usr/bin/clang++
cmake --build .
```

**3. Execute o programa:**
```bash
./G5_Arvore_EDA2_2026_1
```

**4. Informe a quantidade de alunos quando solicitado:**