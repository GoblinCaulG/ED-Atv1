![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![CMake](https://img.shields.io/badge/CMake-064F8C?style=for-the-badge&logo=cmake&logoColor=white)
![GitHub](https://img.shields.io/badge/GitHub-Repository-black?style=for-the-badge&logo=github)
![Status](https://img.shields.io/badge/status-Concluído-brightgreen?style=for-the-badge)

# 🔢 Algoritmos de Ordenação em C++ (EDII)

Este repositório contém a implementação de **5 atividades práticas** sobre algoritmos de ordenação em C++, abordando Bubble Sort, Selection Sort e Insertion Sort em diferentes variações (crescente, decrescente, parcial e com contagem de operações). Cada atividade foi organizada como uma classe independente, integradas em um menu interativo via terminal.

---

# 🧠 Objetivo

Consolidar o entendimento sobre algoritmos clássicos de ordenação, explorando conceitos como:

- Bubble Sort (ordenação por bolha)
- Selection Sort (ordenação por seleção)
- Insertion Sort (ordenação por inserção)
- Execução parcial de algoritmos (interrupção controlada por parâmetro)
- Contagem de operações internas (deslocamentos/cópias)
- Construção de sublista ordenada em direções diferentes (início vs. fim do vetor)
- Programação Orientada a Objetos (POO) aplicada a algoritmos

---

# 🏗️ Estrutura do Projeto

Cada atividade é uma classe própria, declarada e implementada em seu respectivo header (`.h`):

## 📌 `Atividade1.h`

Classe `Atividade1` — ordena as letras de uma palavra em ordem alfabética crescente usando Bubble Sort.

- `bubbleSort(string& palavra)`

## 📌 `Atividade2.h`

Classe `Atividade2` — ordena um vetor de inteiros em ordem decrescente usando Bubble Sort.

- `inverse(vector<int>& array)`

## 📌 `Atividade3.h`

Classe `Atividade3` — simula a execução parcial do Selection Sort, realizando apenas as primeiras `k` trocas.

- `selectionSortParcial(vector<int> A, int k)`

## 📌 `Atividade4.h`

Classe `Atividade4` — ordena um vetor com Insertion Sort (crescente) e conta o total de deslocamentos realizados dentro do laço `while`.

- `insertionSort(vector<int> array)`
- `contador` — atributo público com o total de cópias realizadas

## 📌 `Atividade5.h`

Classe `Atividade5` — adaptação do Insertion Sort que constrói a sublista ordenada a partir do **final** do vetor, ordenando em ordem decrescente.

- `insertionSortDecrescenteFim(vector<int> array)`

---

# ⚙️ Operações Implementadas

## 🔤 Ordenação de Palavra (Atividade 1)

- Percorre a `string` caractere a caractere
- Compara letras adjacentes usando os operadores `<` e `>` (comparação direta via tabela ASCII)
- Troca posições até que a palavra fique em ordem alfabética

## 🔽 Ordenação Decrescente (Atividade 2)

- Bubble Sort tradicional, invertendo a condição de comparação (`<` no lugar de `>`)
- Os maiores valores "sobem" para o início do vetor a cada passagem

## ⏸️ Selection Sort Parcial (Atividade 3)

- Executa o laço externo do Selection Sort normalmente
- Interrompe assim que o número de trocas efetivas atinge o valor `k` informado
- Retorna o estado exato do vetor naquele ponto da execução

## 📈 Insertion Sort com Contagem (Atividade 4)

- Insere cada elemento na posição correta dentro da sublista ordenada à esquerda
- Cada atribuição `array[j+1] = array[j]` dentro do `while` incrementa um contador
- Ao final, retorna o vetor ordenado **e** o total de deslocamentos realizados

## 🔁 Insertion Sort Invertido (Atividade 5)

- Percorre o vetor do penúltimo elemento até o primeiro
- Constrói a sublista ordenada crescendo a partir do **final** do vetor
- Resultado final em ordem **decrescente**

---

# 🧩 Menu Interativo (`main.cpp`)

O programa disponibiliza um menu via `cin` com as seguintes opções:

| Opção | Ação |
|-------|------|
| 1 | Ordenar palavra (Bubble Sort crescente) |
| 2 | Ordenar números em ordem decrescente (Bubble Sort) |
| 3 | Selection Sort parcial (k trocas) |
| 4 | Insertion Sort com contagem de deslocamentos |
| 5 | Insertion Sort decrescente (sublista ao final) |
| 0 | Encerrar |

---

# 🧪 Exemplo de Uso

```
=== MENU ===
1 - Ordenar palavra
2 - Ordenar numeros decrescente
3 - Selection Sort parcial (k trocas)
4 - Insertion Sort com contagem
5 - Insertion Sort decrescente (fim)
0 - Sair
Escolha: 4
10
72 12 62 69 27 67 41 56 33 74
12 27 33 41 56 62 67 69 72 74
22
```

---

# 🧠 Conceitos Aplicados

- Estruturas de Dados
- Algoritmos de Ordenação (Bubble, Selection, Insertion Sort)
- Complexidade de tempo O(n²)
- Passagem por referência (`&`) vs. por valor
- Manipulação de `string` como vetor de caracteres
- POO (Programação Orientada a Objetos) — encapsulamento de algoritmos em classes
- Header guards (`#ifndef` / `#define` / `#endif`)
- Organização multi-arquivo com CMake

---

# ⚙️ Tecnologias

- C++ (padrão C++20)
- CMake
- CLion
- Git
- GitHub

---

# 🚀 Melhorias Futuras

- Testes automatizados (unitários) para cada algoritmo
- Validação de entrada (tamanhos negativos, valores inválidos)
- Versão genérica com templates (`template<typename T>`) ao invés de tipos fixos
- Medição de tempo de execução comparando os algoritmos
- Documentação com Doxygen

---

# 🎯 Objetivo Acadêmico

Projeto desenvolvido para a disciplina de **Estrutura de Dados II**, com foco na implementação manual e no entendimento profundo do funcionamento interno de diferentes algoritmos de ordenação.

---

# 👨‍💻 Autor

Carlos Sales
