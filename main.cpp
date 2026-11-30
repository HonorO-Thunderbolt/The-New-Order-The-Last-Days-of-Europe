#include <iostream>
#include "backend.hpp"
using namespace std;

int main() {
    GeneradorPuntaje generador;
    GestorPartida partida;
    int puntajePrueba = generador.generarPuntajeOpcion(4, 2);
    partida.registrarPuntaje("GER", 0, puntajePrueba);
    cout << "Puntaje de prueba GER turno 0: " << partida.getPuntaje("GER", 0) << endl;
    cout << "Suma recursiva GER: " << partida.sumarTurnosRecursivo(0, 0) << endl;
    return 0;
}