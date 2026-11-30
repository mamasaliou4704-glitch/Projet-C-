#include <iostream>
#include "StatistiquesFlux.h"

int main() {
    StatistiquesFlux s;
    double temperatures[] = {20.1, 20.3, 19.9, 35.0, 36.2};
    for (double t : temperatures) {
        s.ajouter(t);
        std::cout << "Moyenne : " << s.moyenne() << std::endl;
    }
    return 0;
}
