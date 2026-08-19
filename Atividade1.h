//
// Created by Carlos on 19/08/2026.
//
#ifndef ATIVIDADE1_H
#define ATIVIDADE1_H

#include <string>
using namespace std;

class Atividade1 {
public:
    void bubbleSort(string& palavra) {
        int n = palavra.size();
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (palavra[j] > palavra[j + 1]) {
                    char target = palavra[j];
                    palavra[j] = palavra[j + 1];
                    palavra[j + 1] = target;
                }
            }
        }
    }
};

#endif