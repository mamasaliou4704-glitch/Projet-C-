#include "StatistiquesFlux.h"

StatistiquesFlux::StatistiquesFlux() : nombre(0), somme(0.0) {}

void StatistiquesFlux::ajouter(double mesure) {
    somme += mesure;
    nombre++;
}

double StatistiquesFlux::moyenne() const {
    if (nombre == 0) return 0.0;   // évite la division par zéro
    return somme / nombre;
}

long StatistiquesFlux::getNombre() const { return nombre; }

void StatistiquesFlux::reinitialiser() {
    nombre = 0;
    somme = 0.0;
}
