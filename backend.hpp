#ifndef BACKEND_HPP
#define BACKEND_HPP
#include <random>
#include <string>
using namespace std;

class GeneradorPuntaje{
private:
    mt19937 rd;
    int tirarNumero(int minimo, int maximo) {
        uniform_int_distribution<int> distribucion(minimo, maximo);
        return distribucion(rd);
    }
public:
    GeneradorPuntaje(){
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
class OpcionDecision{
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
    OpcionDecision(string textoOp, int nivelOp, string textoRes, string mapaRes = "") {
        texto = textoOp;
        resultadoTexto = textoRes;
        idMapaResultado = mapaRes;
        if (nivelOp >= 0) {
            nivel = nivelOp;
        } else {
            nivel = 0;
        }
    }
    string getTexto() const {
        return texto;
    }
    int getNivel() const {
        return nivel;
    }
    string getResultadoTexto() const {
        return resultadoTexto;
    }
    string getIdMapaResultado() const {
        return idMapaResultado;
    }
    void setTexto(string nuevoTexto) {
        texto = nuevoTexto;
    }
    void setNivel(int nuevoNivel) {
        if (nuevoNivel >= 0) {
            nivel = nuevoNivel;
        }
    }
    void setResultadoTexto(string nuevoRes) {
        resultadoTexto = nuevoRes;
    }
    void setIdMapaResultado(string nuevoMapaRes) {
        idMapaResultado = nuevoMapaRes;
    }
};
class EventoTurno {
private:
    int anio;
    int temporada;
    string potencia;
    string tipoGobierno;
    string idMapa;
    string titulo;
    string descripcion;
    OpcionDecision opciones[4];
    int cantidadOpciones;
public:
    EventoTurno(){
        anio = 1962;
        temporada = 1;
        potencia = "";
        tipoGobierno = "";
        idMapa = "";
        titulo = "";
        descripcion = "";
        cantidadOpciones = 0;
    }
    void configurar(
        int anioEvento,
        int tempEvento,
        string codPotencia,
        string gobiernoEvento,
        string mapaEvento,
        string titEvento,
        string descEvento
    ){
        anio = anioEvento;
        temporada = tempEvento;
        potencia = codPotencia;
        tipoGobierno = gobiernoEvento;
        idMapa = mapaEvento;
        titulo = titEvento;
        descripcion = descEvento;
        cantidadOpciones = 0;
    }
    bool agregarOpcion(string textoOp, int nivelOp, string textoRes, string mapaRes = "") {
        if (cantidadOpciones >= 4) {
            return false;
        }
        opciones[cantidadOpciones] = OpcionDecision(textoOp, nivelOp, textoRes, mapaRes);
        cantidadOpciones = cantidadOpciones + 1;
        return true;
    }
    int getAnio() const {
        return anio;
    }
    int getTemporada() const {
        return temporada;
    }
    string getPotencia() const {
        return potencia;
    }
    string getTipoGobierno() const {
        return tipoGobierno;
    }
    string getIdMapa() const {
        return idMapa;
    }
    string getTitulo() const {
        return titulo;
    }
    string getDescripcion() const {
        return descripcion;
    }
    int getCantidadOpciones() const {
        return cantidadOpciones;
    }
    OpcionDecision getOpcion(int indice) const {
        if (indice >= 0 and indice < cantidadOpciones) {
            return opciones[indice];
        }
        return OpcionDecision();
    }
};
class GestorPartida{
private:
    int puntajes[3][39];
    int turnoActual;
    int indicePotencia(string codPotencia) const {
        if (codPotencia == "GER") return 0;
        else if (codPotencia == "USA") return 1;
        else if (codPotencia == "JAP") return 2;
        else return 0;
    }
public:
    GestorPartida(){
        turnoActual = 0;
        for (int f = 0; f < 3; f++){
            for (int c = 0; c < 39; c++){
                puntajes[f][c] = 0;
            }
        }
    }
    bool registrarPuntaje(string codPotencia, int turno, int puntaje) {
        int fila = indicePotencia(codPotencia);
        if (turno >= 0 and turno < 39) {
            puntajes[fila][turno] = puntaje;
            if (turno + 1 > turnoActual) turnoActual = turno + 1;
            return true;
        }
        return false;
    }
    int getPuntaje(string codPotencia, int turno) const {
        int fila = indicePotencia(codPotencia);
        if (turno >= 0 and turno < 39) return puntajes[fila][turno];
        return 0;
    }
    int sumarTurnosRecursivo(int fila, int turno) const {
        if (turno >= 39) return 0;
        return puntajes[fila][turno] + sumarTurnosRecursivo(fila, turno + 1);
    }
    double calcularPromedioFinal(string codPotencia) const {
        int fila = indicePotencia(codPotencia);
        int sumaTotal = sumarTurnosRecursivo(fila, 0);
        return static_cast<double>(sumaTotal) / 39.0;
    }
    double obtenerPromedioJugador(string codPotenciaJugador) const {
        if (codPotenciaJugador == "GER") {
            return calcularPromedioFinal("GER");
        } else if (codPotenciaJugador == "USA") {
            return calcularPromedioFinal("USA");
        } else if (codPotenciaJugador == "JAP") {
            return calcularPromedioFinal("JAP");
        }
        return 0.0;
    }
    int potenciaLider() const {
        double promGER = calcularPromedioFinal("GER");
        double promUSA = calcularPromedioFinal("USA");
        double promJAP = calcularPromedioFinal("JAP");
        if (promGER > promUSA and promGER > promJAP) {
            return 0;
        } else if (promUSA > promGER and promUSA > promJAP) {
            return 1;
        } else if (promJAP > promGER and promJAP > promUSA) {
            return 2;
        }
        return -1;
    }
};
#endif