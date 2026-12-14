#ifndef BACKEND_HPP
#define BACKEND_HPP
#include <random>
#include <vector>
#include <string>
#include <algorithm>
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
    int cambioTension;
public:
    OpcionDecision() {
        texto = "";
        nivel = 0;
        resultadoTexto = "";
        idMapaResultado = "";
        cambioTension = 0;
    }
    OpcionDecision(
        string textoOp,
        int nivelOp, 
        string textoRes, 
        string mapaRes = "", 
        int deltaTension = 0
    ) {
        texto = textoOp;
        resultadoTexto = textoRes;
        idMapaResultado = mapaRes;
        cambioTension = deltaTension;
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
    int getCambioTension() const {
        return cambioTension;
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
    void setCambioTension(int nuevoCambio) {
        cambioTension = nuevoCambio;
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
    bool agregarOpcion(
        string textoOp, 
        int nivelOp, string textoRes, 
        string mapaRes = "", 
        int deltaTension = 0
    ) {
        if (cantidadOpciones >= 4) {
            return false;
        }
        opciones[cantidadOpciones] = OpcionDecision(textoOp, nivelOp, textoRes, mapaRes, deltaTension);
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
class PuntosTension {
private:
    int tension;
    int limiteGuerra;
public:
PuntosTension(int limite = 30) {
        tension = 0;
        limiteGuerra = 30;
        if (limite > 0) {
            limiteGuerra = limite;
        }
    }
    void reiniciar() {
        tension = 0;
    }
    int agregarTension(int delta) {
        tension = tension + delta;
        if (tension < 0) {
            tension = 0;
        }
        return tension;
    }
    int getTension() const {
        return tension;
    }
    int getLimiteGuerra() const {
        return limiteGuerra;
    }
    int getIndicador5a1() const {
        if (tension >= limiteGuerra) return 1;
        int tramo = limiteGuerra / 5;
        if (tramo < 1) tramo = 1;
        int escalonesSubidos = tension / tramo;
        int indicador = 5 - escalonesSubidos;
        if (indicador < 1) indicador = 1;
        if (indicador > 5) indicador = 5;
        return indicador;
    }
    bool esGuerraTermonuclear() const {
        return tension >= limiteGuerra;
    }
};
class Musica{
private:
    std::vector<std::string> listaPistas;
    int indiceActual;
    int volumen;
    bool silenciado;
    bool pausada = false;
public:
    Musica(int volumenInicial = 70) {
        indiceActual = -1;
        silenciado = false;
        setVolumen(volumenInicial);
    }
    void agregarPista(const std::string& ruta) {
        if (ruta.empty()) return;
        listaPistas.push_back(ruta);
        if (indiceActual == -1) {
            indiceActual = 0;
        }
    }
    bool eliminarPista(size_t indice) {
        if (indice >= listaPistas.size()) return false;
        listaPistas.erase(listaPistas.begin() + static_cast<long>(indice));
        if (listaPistas.empty()) {
            indiceActual = -1;
        } else if (indiceActual >= static_cast<int>(listaPistas.size())) {
            indiceActual = static_cast<int>(listaPistas.size()) - 1;
        }
        return true;
    }
    bool moverPista(size_t origen, size_t destino) {
        if (origen >= listaPistas.size() or destino >= listaPistas.size() or origen == destino) {
            return false;
        }
        std::string pista = listaPistas[origen];
        listaPistas.erase(listaPistas.begin() + static_cast<long>(origen));
        listaPistas.insert(listaPistas.begin() + static_cast<long>(destino), pista);

        if (indiceActual == static_cast<int>(origen)) {
            indiceActual = static_cast<int>(destino);
        } else if (origen < static_cast<size_t>(indiceActual) and destino >= static_cast<size_t>(indiceActual)) {
            indiceActual--;
        } else if (origen > static_cast<size_t>(indiceActual) and destino <= static_cast<size_t>(indiceActual)) {
            indiceActual++;
        }
        return true;
    }
    bool intercambiarPistas(size_t i, size_t j) {
        if (i >= listaPistas.size() or j >= listaPistas.size() or i == j) {
            return false;
        }
        std::swap(listaPistas[i], listaPistas[j]);
        if (indiceActual == static_cast<int>(i)) {
            indiceActual = static_cast<int>(j);
        } else if (indiceActual == static_cast<int>(j)) {
            indiceActual = static_cast<int>(i);
        }
        return true;
    }
    bool seleccionarPista(size_t indice) {
        if (indice >= listaPistas.size()) return false;
        indiceActual = static_cast<int>(indice);
        return true;
    }
    std::string siguientePista() {
        if (listaPistas.empty()) return "";
        indiceActual = (indiceActual + 1) % static_cast<int>(listaPistas.size());
        return listaPistas[indiceActual];
    }
    std::string anteriorPista() {
        if (listaPistas.empty()) return "";
        int tam = static_cast<int>(listaPistas.size());
        indiceActual = (indiceActual - 1 + tam) % tam;
        return listaPistas[indiceActual];
    }
    std::string getPistaActual() const {
        if (indiceActual < 0 or indiceActual >= static_cast<int>(listaPistas.size())) {
            return "";
        }
        return listaPistas[indiceActual];
    }
    int getIndiceActual() const {
        return indiceActual;
    }
    size_t getCantidadPistas() const {
        return listaPistas.size();
    }
    const std::vector<std::string>& getListaPistas() const {
        return listaPistas;
    }
    void setVolumen(int nuevoVolumen) {
        if (nuevoVolumen < 0) volumen = 0;
        else if (nuevoVolumen > 100) volumen = 100;
        else volumen = nuevoVolumen;
    }
    void subirVolumen(int delta = 10) {
        setVolumen(volumen + delta);
    }
    void bajarVolumen(int delta = 10) {
        setVolumen(volumen - delta);
    }
    int getVolumen() const {
        return volumen;
    }
    int getVolumenEfectivo() const {
        if (silenciado) {
            return 0;
        }
        return volumen;
    }
    void setSilenciado(bool estado) {
        silenciado = estado;
    }
    bool estaSilenciado() const {
        return silenciado;
    }
    void pausar() {
        pausada = true;
    }

    void reanudar() {
        pausada = false;
    }

    void alternarPausa() {
        pausada = !pausada;
    }

    bool estaPausada() const {
        return pausada;
    }
};
#endif