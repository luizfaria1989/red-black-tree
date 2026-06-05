#pragma once
#include <cassert>
#include "NoArvore.h"

class ArvoreRB {
public:

    // Construtor: Cria o nó sentinela NIL
    ArvoreRB() {
        // Cria um aluno vazio (matricula 0) usando o construtor padrão
        Aluno alunoVazio;
        NIL = new NoArvore(alunoVazio);
        NIL->cor = PRETO;
        NIL->no_esquerda = NIL;
        NIL->no_direita = NIL;
        NIL->pai = NIL;

        raiz = NIL;
    }

    ~ArvoreRB() {
        delete NIL;
    }

    void Inserir(NoArvore* n) {
        if (raiz == NIL) {
            raiz = n;
            n->pai = NIL;
            n->no_esquerda = NIL;
            n->no_direita = NIL;
            n->cor = PRETO;
            return;
        }

        InserirRecursivo(raiz, n);
        InsertRepairTree(n);

        // Atualiza a raiz da árvore após as possíveis rotações
        raiz = n;
        while (GetPai(raiz) != NIL) {
            raiz = GetPai(raiz);
        }
    }

    void DeletarUmFilho(NoArvore* n) {
        NoArvore* no_filho = (n->no_direita == NIL) ? n->no_esquerda : n->no_direita;

        ReplaceNo(n, no_filho);
        if (n->cor == PRETO) {
            if (no_filho->cor == VERMELHO) {
                no_filho->cor = PRETO;
            } else {
                CasoDelecao1(no_filho);
            }
        }
        delete n;
    }

    NoArvore* GetRaiz() const {
        return raiz == NIL ? nullptr : raiz;
    }
    NoArvore* Buscar(int matricula) {
        return BuscarRecursivo(raiz, matricula);
    }
    std::vector<Aluno> ListarEmOrdem() {
        std::vector<Aluno> lista;
        InOrdem(raiz, lista);
        return lista;
    }

private:
    NoArvore* NIL;
    NoArvore* raiz;

    // --- Helper functions ---

    NoArvore* GetPai(NoArvore* n) {
        return n == NIL ? NIL : n->pai;
    }

    NoArvore* GetGrandParent(NoArvore* n) {
        return GetPai(GetPai(n));
    }

    NoArvore* GetIrmao(NoArvore* n) {
        NoArvore* p = GetPai(n);
        if (p == NIL) {
            return NIL;
        }
        if (n == p->no_esquerda) {
            return p->no_direita;
        } else {
            return p->no_esquerda;
        }
    }

    NoArvore* GetTio(NoArvore* n) {
        NoArvore* p = GetPai(n);
        return GetIrmao(p);
    }
    NoArvore* BuscarRecursivo(NoArvore* no_atual, int matricula) {
        if (no_atual == NIL)
            return nullptr;

        if (matricula == no_atual->aluno.GetMatricula())
            return no_atual;

        if (matricula < no_atual->aluno.GetMatricula())
            return BuscarRecursivo(no_atual->no_esquerda, matricula);
        else
            return BuscarRecursivo(no_atual->no_direita, matricula);
    }
    void InOrdem(NoArvore* no_atual, std::vector<Aluno>& lista) {
        if (no_atual == NIL) return;
        InOrdem(no_atual->no_esquerda, lista);
        lista.push_back(no_atual->aluno);
        InOrdem(no_atual->no_direita, lista);
    }

    // --- Rotações ---

    void RotacaoEsquerda(NoArvore* n) {
        NoArvore* nnew = n->no_direita;
        NoArvore* p = GetPai(n);
        assert(nnew != NIL);

        n->no_direita = nnew->no_esquerda;
        if (nnew->no_esquerda != NIL) {
            nnew->no_esquerda->pai = n;
        }

        nnew->no_esquerda = n;
        n->pai = nnew;

        if (p != NIL) {
            if (n == p->no_esquerda) {
                p->no_esquerda = nnew;
            } else if (n == p->no_direita) {
                p->no_direita = nnew;
            }
        }
        nnew->pai = p;
    }

    void RotacaoDireita(NoArvore* n) {
        NoArvore* nnew = n->no_esquerda;
        NoArvore* p = GetPai(n);
        assert(nnew != NIL);

        n->no_esquerda = nnew->no_direita;
        if (nnew->no_direita != NIL) {
            nnew->no_direita->pai = n;
        }

        nnew->no_direita = n;
        n->pai = nnew;

        if (p != NIL) {
            if (n == p->no_esquerda) {
                p->no_esquerda = nnew;
            } else if (n == p->no_direita) {
                p->no_direita = nnew;
            }
        }
        nnew->pai = p;
    }

    // --- Inserção ---

    void InserirRecursivo(NoArvore* raiz_atual, NoArvore* n) {
        if (raiz_atual != NIL && n->aluno.GetMatricula() < raiz_atual->aluno.GetMatricula()) {
            if (raiz_atual->no_esquerda != NIL) {
                InserirRecursivo(raiz_atual->no_esquerda, n);
                return;
            } else {
                raiz_atual->no_esquerda = n;
            }
        } else if (raiz_atual != NIL) {
            if (raiz_atual->no_direita != NIL) {
                InserirRecursivo(raiz_atual->no_direita, n);
                return;
            } else {
                raiz_atual->no_direita = n;
            }
        }

        n->pai = raiz_atual;
        n->no_esquerda = NIL;
        n->no_direita = NIL;
        n->cor = VERMELHO;
    }

    void InsertRepairTree(NoArvore* n) {
        if (GetPai(n) == NIL) {
            CasoInsercao1(n);
        } else if (GetPai(n)->cor == PRETO) {
            CasoInsercao2(n);
        } else if (GetTio(n) != NIL && GetTio(n)->cor == VERMELHO) {
            CasoInsercao3(n);
        } else {
            CasoInsercao4(n);
        }
    }

    void CasoInsercao1(NoArvore* n) {
        if (GetPai(n) == NIL) {
            n->cor = PRETO;
        }
    }

    void CasoInsercao2(NoArvore* n) {
        return;
    }

    void CasoInsercao3(NoArvore* n) {
        GetPai(n)->cor = PRETO;
        GetTio(n)->cor = PRETO;
        GetGrandParent(n)->cor = VERMELHO;
        InsertRepairTree(GetGrandParent(n));
    }

    void CasoInsercao4(NoArvore* n) {
        NoArvore* p = GetPai(n);
        NoArvore* g = GetGrandParent(n);

        if (n == p->no_direita && p == g->no_esquerda) {
            RotacaoEsquerda(p);
            n = n->no_esquerda;
        } else if (n == p->no_esquerda && p == g->no_direita) {
            RotacaoDireita(p);
            n = n->no_direita;
        }

        CasoInsercao5(n);
    }

    void CasoInsercao5(NoArvore* n) {
        NoArvore* p = GetPai(n);
        NoArvore* g = GetGrandParent(n);

        if (n == p->no_esquerda) {
            RotacaoDireita(g);
        } else {
            RotacaoEsquerda(g);
        }
        p->cor = PRETO;
        g->cor = VERMELHO;
    }

    // --- Remoção ---

    void ReplaceNo(NoArvore* n, NoArvore* no_filho) {
        no_filho->pai = n->pai;
        if (n->pai != NIL) {
            if (n == n->pai->no_esquerda) {
                n->pai->no_esquerda = no_filho;
            } else {
                n->pai->no_direita = no_filho;
            }
        } else {
            raiz = no_filho;
        }
    }

    void CasoDelecao1(NoArvore* n) {
        if (n->pai != NIL) {
            CasoDelecao2(n);
        }
    }

    void CasoDelecao2(NoArvore* n) {
        NoArvore* s = GetIrmao(n);

        if (s->cor == VERMELHO) {
            n->pai->cor = VERMELHO;
            s->cor = PRETO;
            if (n == n->pai->no_esquerda) {
                RotacaoEsquerda(n->pai);
            } else {
                RotacaoDireita(n->pai);
            }
        }
        CasoDelecao3(n);
    }

    void CasoDelecao3(NoArvore* n) {
        NoArvore* s = GetIrmao(n);

        if ((n->pai->cor == PRETO) && (s->cor == PRETO) &&
            (s->no_esquerda->cor == PRETO) && (s->no_direita->cor == PRETO)) {
            s->cor = VERMELHO;
            CasoDelecao1(n->pai);
        } else {
            CasoDelecao4(n);
        }
    }

    void CasoDelecao4(NoArvore* n) {
        NoArvore* s = GetIrmao(n);

        if ((n->pai->cor == VERMELHO) && (s->cor == PRETO) &&
            (s->no_esquerda->cor == PRETO) && (s->no_direita->cor == PRETO)) {
            s->cor = VERMELHO;
            n->pai->cor = PRETO;
        } else {
            CasoDelecao5(n);
        }
    }

    void CasoDelecao5(NoArvore* n) {
        NoArvore* s = GetIrmao(n);

        if (s->cor == PRETO) {
            if ((n == n->pai->no_esquerda) &&
                (s->no_direita->cor == PRETO) &&
                (s->no_esquerda->cor == VERMELHO)) {

                s->cor = VERMELHO;
                s->no_esquerda->cor = PRETO;
                RotacaoDireita(s);
            } else if ((n == n->pai->no_direita) &&
                       (s->no_esquerda->cor == PRETO) &&
                       (s->no_direita->cor == VERMELHO)) {

                s->cor = VERMELHO;
                s->no_direita->cor = PRETO;
                RotacaoEsquerda(s);
            }
        }
        CasoDelecao6(n);
    }

    void CasoDelecao6(NoArvore* n) {
        NoArvore* s = GetIrmao(n);

        s->cor = n->pai->cor;
        n->pai->cor = PRETO;

        if (n == n->pai->no_esquerda) {
            s->no_direita->cor = PRETO;
            RotacaoEsquerda(n->pai);
        } else {
            s->no_esquerda->cor = PRETO;
            RotacaoDireita(n->pai);
        }
    }
};