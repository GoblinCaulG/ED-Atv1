#include <iostream>
#include "Atividade1.h"
#include "Atividade2.h"
#include <vector>
#include "Atividade3.h"
#include "Atividade4.h"
#include "Atividade5.h"


using namespace std;

int main() {
    int opcao = -1;

    while (opcao != 0) {
        cout << "\n=== MENU ===\n";
        cout << "1 - Ordenar palavra\n";
        cout << "2 - Ordenar numeros decrescente\n";
        cout << "3 - Selection Sort parcial (k trocas)\n";
        cout << "4 - Insertion Sort com contagem\n";
        cout << "5 - Insertion Sort decrescente (fim)\n";
        cout << "0 - Sair\n";
        cout << "Escolha: ";
        cin >> opcao;

        if (opcao == 1) {
            Atividade1 a1;
            string palavra;
            cin >> palavra;
            a1.bubbleSort(palavra);
            cout << palavra << endl;
        } else if (opcao == 2) {
            Atividade2 a2;
            int tamanho;
            cin >> tamanho;
            vector<int> array(tamanho);
            for (int i = 0; i < tamanho; i++) {
                cin >> array[i];
            }


            a2.inverse(array);
            for (int n: array) {
                cout << n << " ";
            }
        } else if (opcao == 3) {
            Atividade3 a3;
            int N, k;
            cin >> N >> k;

            vector<int> A(N);
            for (int i = 0; i < N; i++) cin >> A[i];

            vector<int> resultado = a3.selectionSortParcial(A, k);

            for (int n: resultado) cout << n << " ";
            cout << endl;
        } else if (opcao == 4) {
            Atividade4 a4;
            int N;
            cin >> N;

            vector<int> array(N);
            for (int i = 0; i < N; i++) cin >> array[i];

            vector<int> ordenado = a4.insertionSort(array);

            for (int n: ordenado) cout << n << " ";
            cout << endl;
            cout << a4.contador << endl;
        } else if (opcao == 5) {
            Atividade5 a5;
            int N;
            cin >> N;

            vector<int> array(N);
            for (int i = 0; i < N; i++) cin >> array[i];

            vector<int> ordenado = a5.insertionSortDecrescenteFim(array);

            for (int n: ordenado) cout << n << " ";
            cout << endl;
        } else {
            cout << "Opcao invalida!\n";
        }
    }

    cout << "Saindo...\n";
    return 0;
}
