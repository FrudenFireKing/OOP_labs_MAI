#include <iostream>
#include "./include/plant.h"

using namespace std;


int main(int argc, char * argv[]){
    int UpSeed;
    cout << "Увеличение высоты >> ";
    cin >> UpSeed;
    int DownSeed;
    cout << "Уменьшение высоты >> ";
    cin >> DownSeed;
    int desiredHight;
    cout << "Желаемая высота >> ";
    cin >> desiredHight;

    plant(UpSeed,DownSeed, desiredHight);

    return 0;
}
