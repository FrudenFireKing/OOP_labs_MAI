#include <iostream>
#include "./include/plant.h"

using namespace std;


int main(int argc, char * argv[]){
    int UpSeed, DownSeed, desiredHight;
    cout << "Увеличение высоты >> ";
    while (!(cin >> UpSeed) || UpSeed <= 0) {
        cout << "Ошибка! Введите положительное число: ";
        cin.clear();
        while (cin.get() != '\n');
    }
    
    cout << "Уменьшение высоты >> ";
    while (!(cin >> DownSeed) || DownSeed < 0 || DownSeed >= UpSeed) {
        cout << "Ошибка! Введите неотрицательное число, которое меньшее увеличения высоты: ";
        cin.clear();
        while (cin.get() != '\n');
    }
    
    cout << "Желаемая высота >> ";
    while (!(cin >> desiredHight) || desiredHight <= 0) {
        cout << "Ошибка! Введите положительное число: ";
        cin.clear();
        while (cin.get() != '\n');
    }

    plant(UpSeed, DownSeed, desiredHight);

    return 0;
}
