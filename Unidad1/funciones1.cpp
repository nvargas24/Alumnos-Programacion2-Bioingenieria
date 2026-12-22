#include <iostream>
using namespace std;

void calibrarSensor(double& lectura, double offset) {
    lectura += offset;
}

int main() {
    double saturacionO2 = 95.5;
    
    calibrarSensor(saturacionO2, 1.5);
    cout << "Saturacion calibrada: " << saturacionO2 << " %\n";
    return 0;
}

