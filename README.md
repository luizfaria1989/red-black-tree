# Árvore Red-Black: registros de alunos

**Árvore Red-Black** auto-balanceada para armazenar e buscar registros de alunos, com inserção, busca e remoção em O(log n).

![C++17](https://img.shields.io/badge/C%2B%2B17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![CMake](https://img.shields.io/badge/CMake-064F8C?style=for-the-badge&logo=cmake&logoColor=white)
[![Apresentação](https://img.shields.io/badge/Apresenta%C3%A7%C3%A3o-FF0000?style=for-the-badge&logo=youtube&logoColor=white)](https://www.youtube.com/watch?v=aDPKwDFiUbM)

## Destaques

- **Balanceamento garantido:** rotações e recolorações mantêm a altura em no máximo 2·log₂(n+1), então busca, inserção e remoção ficam em O(log n) mesmo no pior caso.
- **Nó sentinela NIL** no lugar de ponteiros nulos, o que simplifica os casos de rebalanceamento.
- **Gerador de alunos aleatórios** e medição do tempo de busca em milissegundos.

## Sobre

Este projeto implementa uma Árvore Red-Black para armazenar e buscar
registros de alunos universitários. A árvore é uma estrutura de dados
auto-balanceada que garante busca, inserção e remoção em O(log n).

O programa gera alunos aleatoriamente com a quantidade definida pelo
usuário, insere todos na árvore e permite buscar qualquer aluno pela
matrícula, medindo o tempo de busca com precisão de milissegundos.

## Screenshots

### Classe Aluno
![Classe Aluno](screenshots/Classe_Aluno.png)

### Nó da Árvore
![Nó da árvore](screenshots/noArvore.png)

### Árvore Red-Black
![Árvore Red-Black](screenshots/ArvoreRB.png)

### Gerador de Alunos
![Gerador de alunos](screenshots/GeradorAlunos.png)

### Performer Timer
![Performer Timer](screenshots/performerTimer.png)

### Programa Principal (main)
![Programa principal](screenshots/maincpp.png)

## Instalação

Linguagem: **C++ 17**  
Build system: **CMake 3.26+**

### Pré-requisitos

- CMake 3.26 ou superior
- Compilador C++ com suporte a C++17 (AppleClang, GCC ou Clang)

### Passos

**1. Clone o repositório:**
```bash
git clone https://github.com/luizfaria1989/red-black-tree.git
cd red-black-tree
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
```
Quantos alunos deseja inserir? (minimo 10): 1000
```

**5. Escolha uma matrícula da lista exibida e digite-a para buscar:**
```
Digite a matricula para buscar:
```

O programa mostra os dados do aluno encontrado (matrícula, nome, idade, sexo e curso) e o tempo da busca em milissegundos.

## Contexto acadêmico

Trabalho em dupla da disciplina **Estruturas de Dados e Algoritmos 2** (FCTE/UnB, 2026.1), no conteúdo de **Árvores**. O desenvolvimento aconteceu no repositório [`eda2-2026/G5_Arvore_EDA2-2026.1`](https://github.com/eda2-2026/G5_Arvore_EDA2-2026.1), da organização da disciplina; este repositório é um fork dele.

**Autores**: Luiz Guilherme Morais da Costa Faria e Henrique F G Passos<br>
**Apresentação em vídeo**: [https://www.youtube.com/watch?v=aDPKwDFiUbM](https://www.youtube.com/watch?v=aDPKwDFiUbM)
