#ifndef UNTITLED2_ATIVIDADE4_H
#define UNTITLED2_ATIVIDADE4_H
#include <vector>
using namespace std;

class Atividade4 {
public:
    int contador = 0;

    vector<int> insertionSort(vector<int> array) {
        contador = 0;
        int n = array.size();

        for (int i = 1; i < n; i++) {
            int chave = array[i];
            int j = i - 1;

            while (j >= 0 && array[j] > chave) {
                array[j + 1] = array[j];
                contador++;
                j--;
            }
            array[j + 1] = chave;
        }

        return array;
    }

};

#endif //UNTITLED2_ATIVIDADE4_H