#ifndef UNTITLED2_ATIVIDADE3_H
#define UNTITLED2_ATIVIDADE3_H
#include <vector>
using namespace std;

class Atividade3 {
public:
    vector<int> selectionSortParcial(vector<int> A, int k) {
        int trocas = 0;

        for (int i = 0; i < (int)A.size() - 1 && trocas < k; i++) {
            int menorIdx = i;

            for (int j = i + 1; j < A.size(); j++) {
                if (A[j] < A[menorIdx]) {
                    menorIdx = j;
                }
            }

            if (menorIdx != i) {
                int temp = A[i];
                A[i] = A[menorIdx];
                A[menorIdx] = temp;
                trocas++;
            }
        }

        return A;
    }

};

#endif //UNTITLED2_ATIVIDADE3_H