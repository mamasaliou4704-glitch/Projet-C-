#ifndef STATISTIQUESFLUX_H
#define STATISTIQUESFLUX_H

class StatistiquesFlux {
private:
    long   nombre;   // combien de mesures reçues
    double somme;    // somme de toutes les mesures

public:
    StatistiquesFlux();              // constructeur
    void   ajouter(double mesure);   // reçoit une mesure
    double moyenne() const;          // moyenne actuelle
    long   getNombre() const;        // accesseur
    void   reinitialiser();          // repart de zéro
};

#endif
