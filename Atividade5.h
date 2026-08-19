#ifndef UNTITLED2_ATIVIDADE5_H
#define UNTITLED2_ATIVIDADE5_H
#include <vector>
using namespace std;

class Atividade5 {
public:
    vector<int> insertionSortDecrescenteFim(vector<int> array) {
        int n = array.size();

        for (int i = n - 2; i >= 0; i--) {
            int chave = array[i];
            int j = i + 1;

            while (j < n && array[j] > chave) {
                array[j - 1] = array[j];
                j++;
            }
            array[j - 1] = chave;
        }

        return array;
    }

};

#endif //UNTITLED2_ATIVIDADE5_H