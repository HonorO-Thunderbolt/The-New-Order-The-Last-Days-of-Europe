#ifndef BACKEND_HPP
#define BACKEND_HPP
#include <random>
#include <string>
using namespace std;

class GeneradorPuntaje {
private:
    mt19937 rd;
    int tirarNumero(int minimo, int maximo) {
        uniform_int_distribution<int> distribucion(minimo, maximo);
        return distribucion(rd);
    }
public:
    GeneradorPuntaje() {
        random_device sd;
        rd = mt19937(sd());
    }
    int generarPuntajeOpcion(int totalOpciones, int nivel) {
        if (totalOpciones == 4) {
            if (nivel == 0) {
                return tirarNumero(60, 69);
            } else if (nivel == 1) {
                return tirarNumero(70, 79);
            } else if (nivel == 2) {
                return tirarNumero(80, 89);
            } else if (nivel == 3) {
                return tirarNumero(90, 100);
            }
        } else if (totalOpciones == 3) {
            if (nivel == 0) {
                return tirarNumero(60, 72);
            } else if (nivel == 1) {
                return tirarNumero(73, 85);
            } else if (nivel == 2) {
                return tirarNumero(86, 100);
            }
        } else if (totalOpciones == 2) {
            if (nivel == 0) {
                return tirarNumero(60, 79);
            } else if (nivel == 1) {
                return tirarNumero(80, 100);
            }
        }
        return 60;
    }
    int generarPuntajeRival() {
        return tirarNumero(60, 100);
    }
};
class OpcionDecision {
private:
    string texto;
    int nivel;
    string resultadoTexto;
    string idMapaResultado;
public:
    OpcionDecision() {
        texto = "";
        nivel = 0;
        resultadoTexto = "";
        idMapaResultado = "";
    }
    string getTexto() const {
        return texto;
    }
};
class EventoTurno {
private:
    int turno;
    string titulo;
    string descripcion;
public:
    EventoTurno() {
        turno = 0;
        titulo = "";
        descripcion = "";
    }
    int getTurno() const {
        return turno;
    }
};
class GestorPartida {
private:
    int puntajes[3][39];
public:
    GestorPartida() {
        int i = 0;
        while (i < 3) {
            int j = 0;
            while (j < 39) {
                puntajes[i][j] = 0;
                j = j + 1;
            }
            i = i + 1;
        }
    }
    void registrarPuntaje(int fila, int columna, int valor) {
        if (fila >= 0 and fila < 3 and columna >= 0 and columna < 39) {
            puntajes[fila][columna] = valor;
        }
    }
    int sumarTurnosRecursivo(int fila, int columna) const {
        if (fila < 0 or fila >= 3 or columna >= 39) {
            return 0;
        }
        return puntajes[fila][columna] + sumarTurnosRecursivo(fila, columna + 1);
    }
};
#endif