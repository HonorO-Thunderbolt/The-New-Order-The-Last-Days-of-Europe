#ifndef EVENTOS_USA_HPP
#define EVENTOS_USA_HPP
#include <vector>
#include "backend.hpp"

inline void cargarEventosUSA(std::vector<EventoTurno>& eventos) {
    eventos.clear();
    eventos.resize(39);
    // Turno 0: 1962 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1962, 1, "USA", "eveusa/escudousa.png",
            "eveusa/ofnmap.png",
            "El ultimo bastion de libertad",
            "El tio Sam aun resiste, tras la derrota contundente en 1945 tras el bombardeo atomico a Pearl Harbor, sin embargo Washintong DC lidera el bloque la OFN (Organization of Free Nations/Organizacion de la Naciones Libres)para contrarestar a Alemania y al Japon, debemos empezar con algun movimiento."
        );
        ev.agregarOpcion(
            "La proteccion de Australia y Nueva Zelanda en Oceania.",
            0,
            "The New York Times: America refuerza a sus aliados en Asia.",
            "eveusa/asia.png"
        );
        ev.agregarOpcion(
            "El interes en la remota India y Sudafrica.",
            2,
            "The New York Times: America busca nuevos aliados para la OFN.",
            "eveusa/sudainida.png"
        );
        ev.agregarOpcion(
            "Proteger el resto de America de las influencias rivales.",
            1,
            "The New York Times: America refuerza la influencia en su propio contienente.",
            "eveusa/latam.png"
        );
        eventos[0] = ev;
    }
    // Turno 1: 1962 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1962, 2, "USA", "eveusa/escudousa.png",
            "eveger/repdom.png",
            "Negocios con Trujillo en el caribe",
            "Los alemanes buscan expandir sus intereses en el Caribe, especialmente en la relación con el régimen de Trujillo al contrarestarse con la OFN."
        );
        ev.agregarOpcion(
            "America sofocara a los colaboracionistas nazis.",
            1,
            "The New York Times: La rebelion de la OFN logra a destituir a Trujillo en la isla y la influencia Alemana tambien.",
            "eveger/repdomofn.png",
            1
        );
        ev.agregarOpcion(
            "Causaremos menos caos en el Caribe.",
            0,
            "The New York Times: Trujillo sale victorioso en la isla dominicana incluso llegando a retomar Haiti con ayuda alemana.",
            "eveger/repdomger.png",
            3
        );
        eventos[1] = ev;
    }
    // Turno 2: 1962 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1962, 3, "USA", "eveusa/escudousa.png",
            "evejap/madcris.png",
            "Alzamiento en la colonia alemana del Madagascar",
            "La inestabilidad de la isla del Madagascar colonizada por el Reich causo que una rebelion estuviese de acuerdo con nostros."
        );
        ev.agregarOpcion(
            "Ayudar a la rebelion a xterminar la influencia alemana en Africa con artilleria y tropas de refuerzo.",
            2,
            "The New York Times: La OFN logra expandir la rebelion en Madagascar, la influencia alemana se extinge en Africa.",
            "evejap/madusa.png",
            3
        );
        ev.agregarOpcion(
            "Enviar armamento y maquinaria moderna para auxiliar a los rebeldes contra los nazis",
            0,
            "The New York Times: Japon logra expandirse hasta africa con la victoria en Madagascar de la rebelion.",
            "evejap/madjap.png",
            4
        );
        ev.agregarOpcion(
            "Limitarse el apoyo por supuesta presencia japonesa en Madagascar.",
            1,
            "The New York Times: El Reich recupera el control de la region de Madagascar.",
            "evejap/madger.png",
            2
        );
        eventos[2] = ev;
    }
    // Turno 3: 1963 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1963, 1, "USA", "eveusa/escudousa.png",
            "eveusa/singapur.png",
            "La Revuelta Magalasy",
            "Un grupo de insurgentes se alza en el norte de la peninsula de Malasia, y Washington tiene la oportunidad de respaldarlos para frenar la influencia rival en la region."
        );
        ev.agregarOpcion(
            "Enviaremos mucho armamento para respaldar la revuelta y contrarrestar a los japoneses.",
            2,
            "The New York Times: La influencia estadounidense contrarresta a los poder japones en la peninsula.",
            "eveusa/singusa.png",
            3
        );
        ev.agregarOpcion(
            "Intervendremos con nuestras mejores tropas para apoyar el avance en la region.",
            1,
            "The New York Times: La revuelta del norte solo se conformo en un Estado que no llego a Singapur.",
            "eveusa/singneu.png",
            -2
        );
        ev.agregarOpcion(
            "Nos limitaremos a enviar logistica necesaria para cubrir las rutas cercanas a Singapur.",
            0,
            "The New York Times: La influencia japonesa gana en toda la peninsula.",
            "eveusa/singjap.png",
            0
        );
        eventos[3] = ev;
    }
    // Turno 4: 1963 - Temp 2
{
        EventoTurno ev;
        ev.configurar(
            1963, 2, "USA", "eveusa/escudousa.png",
            "eveusa/filipinas.png",
            "La Revuelta en Filipinas",
            "El territorio filipino se resiste al control de la esfera rival, mientras se enfrentan una insurgencia comunista y las fuerzas favorables a America."
        );
        ev.agregarOpcion(
            "Concentremonos en contener la revuelta comunista en el norte y apoyar a nuestros aliados.",
            1,
            "The New York Times: La influencia japonesa aun queda en parte del territorio filipino, pero America mantiene un pie firme.",
            "eveusa/filipinasUSAJap.png",
            3
        );
        ev.agregarOpcion(
            "Respaldemos un empuje decisivo en el sur para desplazar la influencia rival.",
            2,
            "The New York Times: Se consolida el frente pro-estadounidense en Filipinas mientras persiste la revuelta comunista.",
            "eveusa/filipinasUSACom.png",
            2
        );
        ev.agregarOpcion(
            "Enviemos la logistica necesaria para sostener nuestras posiciones en ambos frentes.",
            0,
            "The New York Times: Nuestro avance se pierde en Filipinas al verse rodeada y subestimar a los japoneses y comunistas.",
            "eveusa/filipinasJapCom.png",
            1
        );
        eventos[4] = ev;
    }
    // Turno 5: 1963 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1963, 3, "USA", "eveusa/escudousa.png",
            "evejap/LejanoOriente.png",
            "Un pacto con los esatdos blancos rusos",
            "En el Lejano Este, el Estado Libre de Magadan alteran el equilibrio cerca de Vladivostok, mientras Tokio evalua respaldar a Amur."
        );
        ev.agregarOpcion(
            "Acerquemonos de cerca con Magadan y reforcemos nuestras posiciones en el Pacifico.",
            0,
            "The New York Times: America accede a ayudar al Estado nacionalista de Magadan, aumentando la tension regional para America.",
            "evejap/magadan.png",
            3
        );
        ev.agregarOpcion(
            "Evitemos involucrarnos a fondo en el Lejano Este y concentremos recursos en nuestros aliados.",
            1,
            "The New York Times: Washigton limita su apuesta en el Lejano Este y deja a su suerte a movimientos rusos vinculados a sus rivales.",
            "evejap/magadan.png",
            -3
        );
        eventos[5] = ev;
    }
    //Turno 6: 1964 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1964, 1, "USA", "eveusa/escudousa.png",
            "eveusa/sudafrica.png",
            "La Guerra de Sudafrica",
            "Mientras los nazis se enfrentaban entre si, las colonias alemanas en Africa ayudan a los Boeres insurgentes a aurrinar la estabilidad en la unica democracia en Africa."
        );
        ev.agregarOpcion(
            "Defendamos a nuestro aliado sudafricano atricherando en el sur de Africa y enviando ayuda militar y logistica",
            3,
            "The New York Times: La Republica de Sudafrica gana la guerra, llegando hasta incluso llegar a Leopoldville, la OFN tomará el control de ciertos territorios para establecer la democracia en Africa.",
            "eveusa/sudafricaUSA.png",
            5
        );
        ev.agregarOpcion(
            "Colaboremos entre todos los paises de la OFN para contrarestar la rabia alemana en Africa y expandir la democracia en el sur del continente.",
            2,
            "The New York Times: La guerra en Sudafrica a terminado, solo que sin un bando ganador ni perdedor, la República de Sudafrica se mantiene independiente con algunos territorios nuevos.",
            "eveusa/sudafricaUSAGER.png",
            2
        );
        ev.agregarOpcion(
            "Mantengamos un contraatque expansivo y diverso para llegar hasta el lago Congo y sofocar la rebelion de los Boeres.",
            0,
            "The New York Times: La guerra de Sudafrica a terminado, la rebelion boer se mantiene por algunos territorios de Sudafrica, siendo este ultimo pais perjudicado por una derrota a medias.",
            "eveusa/sudafricagerusa.png",
            -3
        );
        ev.agregarOpcion(
            "Promovamos la lucha anti-nacionalsocialista en nuestro hogar y enviemos el mayor apoyo militar y economico posible para la lucha.",
            1,
            "The New York Times: El Afrika-Schild gana en la guerra de Sudafrica, los boeres toman el control de Sudafrica, la influencia Alemana perdura en Africa.",
            "eveusa/sudafricager.png",
            -1
        );
        eventos[6] = ev;
    }
    //Turno 7: 1964 - Temp 2
{
        EventoTurno ev;
        ev.configurar(
            1964, 2, "USA", "eveusa/escudousa.png",
            "evejap/filp.png",
            "La segunda revuelta de Filipinas",
            "Un nuevo levantamiento sacude Filipinas y abre una oportunidad clave para frenar el dominio rival y disputar el equilibrio en el Pacifico."
        );
        ev.agregarOpcion(
            "Desplegar toda nuestra fuerza naval y de apoyo para respaldar el avance en las islas.",
            1,
            "The New York Times: El Imperio de Japon pierde el control de Filipinas ante la presion y el empuje en la region.",
            "evejap/filpusa.png",
            3
        );
        ev.agregarOpcion(
            "Brindar apoyo logistico y coordinacion discreta a los grupos locales favorables a America.",
            0,
            "The New York Times: El Imperio de Japon logra retomar las Islas Filipinas, aunque con un costo mayor en el Pacifico.",
            "evejap/filpjap.png",
            -3
        );
        eventos[7] = ev;
    }
    //Turno 8: 1964 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1964, 3, "USA", "eveusa/escudousa.png",
            "eveusa/elecciones.png",
            "Elecciones de 1964",
            "Los Estados Unidos deben escoger sabiamente a uno de los 4 candidatos de 2 facciones muy poderosas, entre el partido republicano-democrata y el partido nacionalista-progresista."
        );
        ev.agregarOpcion(
            "El candidato democrata: Impulsar reformas internas y fortalecer la cooperacion de la OFN.",
            2,
            "The New York Times: El Candidato democrata gana las elecciones de 1964 y promete reformas y estabilidad para la OFN.",
            "eveusa/DemRep.png",
            -4
        );
        ev.agregarOpcion(
            "El candidato republicano: Mantener el orden institucional, el equilibrio economico y la cautela.",
            1,
            "The New York Times: El Candidato republicano se impone en las urnas con una plataforma centrada en el orden y la prudencia.",
            "eveusa/DemRep.png",
            -2
        );
        ev.agregarOpcion(
            "El candidato progresista: Exigir firmeza frente a los imperios rivales y un estado decidido.",
            3,
            "The New York Times: El Candidato progresista gana la presidencia de 1964 con un mensaje de firmeza nacional.",
            "eveusa/NacPro.png",
            2
        );
        ev.agregarOpcion(
            "El candidato nacionalista: Apostar por una linea dura y confrontativa sin concesiones.",
            0,
            "The New York Times: La victoria nacionalista marca un giro duro en Washington que despierta divisiones y alertas.",
            "eveusa/NacPro.png",
            4
        );
        eventos[8] = ev;
    }
    //Turno 9: 1965 - Temp 1
{
        EventoTurno ev;
        ev.configurar(
            1965, 1, "USA", "eveusa/escudousa.png",
            "eveusa/indo.png",
            "La Guerra Civil Indonesa",
            "El territorio de Indonesia ha sufrido multiples fracturas entre facciones, y varias de ellas ven con buenos ojos el respaldo de America."
        );
        ev.agregarOpcion(
            "Respaldaremos a los grupos locales favorables a America sin imponer un compromiso militar total.",
            1,
            "The New York Times: La faccion pro-japonesa toma el pais, aunque sin buscar una alianza plena ni con Japon ni con America.",
            "eveusa/indojap.png",
            -5
        );
        ev.agregarOpcion(
            "Promoveremos negociaciones entre las facciones afines para consolidar un gobierno estable y abierto.",
            3,
            "The New York Times: La coordinacion diplomatica y el respaldo de America fortalecen una salida estable en Indonesia.",
            "eveusa/indousa.png",
            5
        );
        ev.agregarOpcion(
            "Enviaremos abundante ayuda armamentistica y logistica para contrarrestar la influencia nipona.",
            2,
            "The New York Times: La influencia rival pierde terreno en Indonesia frente al suministro y respaldo estadounidense.",
            "eveusa/indousa.png",
            2
        );
        ev.agregarOpcion(
            "Apoyaremos desde el mar y el aire en el flanco oriental para frenar a las fuerzas rivales.",
            0,
            "The New York Times: Japon retoma las islas de Indonesia ante el empuje y la influencia del tio Sam.",
            "eveusa/indojap.png",
            -2
        );
        eventos[9] = ev;
    }
    //Turno 10: 1965 - Temp 2
{
        EventoTurno ev;
        ev.configurar(
            1965, 2, "USA", "eveusa/escudousa.png",
            "evejap/mag.png",
            "Una oportunidad en Oriente lejano",
            "Desde el Oeste de Alaska se establece la Republica Nacional del Lejano Oriente, dirigida desde Magadan por un consejo antisovietico que representa una oportunidad para contrarrestar la presion rival en Asia."
        );
        ev.agregarOpcion(
            "Evitaremos acercamientos formales con el consejo de Magadan y mantendremos distancia.",
            0,
            "The New York Times: Washington evita comprometerse con la Republica Nacional del Lejano Oriente bajo ninguna circunstancia.",
            "evejap/magad.png"
        );
        ev.agregarOpcion(
            "Mantendremos contactos diplomaticos cordiales para observar sus movimientos en el Lejano Oriente.",
            1,
            "The New York Times: Estados Unidos sostiene una diplomacia prudente y pacifica con las autoridades de Magadan.",
            "evejap/magad.png"
        );
        ev.agregarOpcion(
            "Reconoceremos su gobierno de facto como contrapeso regional sin atarnos a una alianza formal.",
            2,
            "The New York Times: Washington reconoce a la Republica Nacional del Lejano Oriente pero evita una alianza plena.",
            "evejap/magad.png"
        );
        ev.agregarOpcion(
            "Impulsaremos una alianza economica y politica conjunta para ampliar nuestra influencia en el norte.",
            3,
            "The New York Times: Estados Unidos consolida una alianza firme con Magadan para frenar a sus rivales en la region.",
            "evejap/magad.png"
        );
        eventos[10] = ev;
    }
    //Turno 11: 1965 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1965, 3, "USA", "eveusa/escudousa.png",
            "evejap/novo.png",
            "Un nuevo socio en Siberia",
            "En el centro siberiano, una oligarquia anticomunista y antigermanica se consolida como la Federacion de Siberia Central, mostrando interes en abrir negocios y vinculos con America."
        );
        ev.agregarOpcion(
            "Escucharemos sus propuestas comerciales y cerraremos acuerdos favorables para America.",
            2,
            "The New York Times: Estados Unidos establece acuerdos comerciales y estrategicos con la Federacion de Siberia Central.",
            "evejap/novo2.png"
        );
        ev.agregarOpcion(
            "Mantendremos relaciones diplomaticas moderadas mientras evaluamos su estabilidad.",
            1,
            "The New York Times: Washington se conforma con lazos diplomaticos leves con Siberia Central.",
            "evejap/novo2.png"
        );
        ev.agregarOpcion(
            "Rechazaremos cualquier acuerdo o acercamiento en Siberia por considerarlo riesgoso.",
            0,
            "The New York Times: Estados Unidos rechaza abrir negociaciones con Siberia Central y prioriza otros frentes.",
            "evejap/novo2.png"
        );
        eventos[11] = ev;
    }
    //Turno 12: 1966 - Temp 1
{
        EventoTurno ev;
        ev.configurar(
            1966, 1, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "Modernizar las fuerzas de America",
            "Tras años de tensiones y conflictos indirectos, las fuerzas armadas requieren una renovacion profunda de equipo y doctrina para mantener la ventaja de America y la OFN."
        );
        ev.agregarOpcion(
            "Enfoque en armamento y municion moderna para la infanteria y fuerzas terrestres.",
            2,
            "The New York Times: Washington moderniza el armamento y la municion de sus tropas.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Enfoque en mecanizacion rapida para sostener maniobras agiles en el frente.",
            3,
            "The New York Times: Estados Unidos moderniza sus unidades blindadas y motorizadas.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Enfoque en aviacion moderna y superioridad aerea para respaldar a los aliados.",
            1,
            "The New York Times: Washington moderniza sus escuadrones aereos y de transporte.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Enfoque en modernizacion naval y grupos de portaaviones para dominar los oceanos.",
            0,
            "The New York Times: Estados Unidos moderniza su flota naval y rutas maritimas.",
            "eveusa/wdc2.png"
        );
        eventos[12] = ev;
    }
    //Turno 13: 1966 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1966, 2, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "Un ejercito al servicio de la democracia",
            "Tras modernizar las fuerzas armadas, Washington busca consolidar la moral, la preparacion y el compromiso de sus tropas para defender la republica y sus aliados."
        );
        ev.agregarOpcion(
            "Enfoque en tropas disciplinadas y firmes ante cualquier amenaza en el exterior.",
            1,
            "The New York Times: Estados Unidos presume un ejercito disciplinado y firme al servicio de la republica.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Enfoque en unidades mecanizadas rapidas y agiles para responder con prontitud.",
            2,
            "The New York Times: Washington destaca sus fuerzas motorizadas agiles para despliegue rapido.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Enfoque en blindados modernos y versatilies para superar a las fuerzas rivales.",
            3,
            "The New York Times: Estados Unidos presume tanques modernos y versatiles para su defensa.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Enfoque en blindados pesados y contundentes para aplastar la resistencia enemiga.",
            0,
            "The New York Times: Washington exhibe blindados pesados para imponer su fuerza en el campo.",
            "eveusa/wdc2.png"
        );
        eventos[13] = ev;
    }
    //Turno 14: 1966 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1966, 3, "USA", "eveusa/escudousa.png",
            "eveger/colombia.png",
            "La violencia",
            "En Colombia las fuerzas rebeldes se alzaron contra el gobierno de Bogota, nuestra influencia con la Union Revolucionara Colombiana nos reforzara nuestra influencia en Sudamerica."
        );
        ev.agregarOpcion(
            "Enviaremos las mejores tropas para reestablecer la democracia en Colombia.",
            3,
            "The New York Times: La violencia acaba con la victoria de la Union Revolucionaria Colombiana de la mano de America.",
            "eveger/colusa.png",
            -1
        );
        ev.agregarOpcion(
            "Usaremos armamento pesado para avanzar con todo hasta Bogota.",
            0,
            "The New York Times: La violencia acaba con la victoria del Segundo Ejercito Patriotico de la mano de Alemania.",
            "eveger/colger.png",
            4
        );
        ev.agregarOpcion(
            "Nos centraremos en la fuerza aerea para apoyar las operaciones en Colombia.",
            2,
            "The New York Times: La violencia acaba con la victoria de Nueva Granada de la mano de Japon.",
            "eveger/coljap.png",
            3
        );
        ev.agregarOpcion(
            "Optaremos con solo enviar ayuda armamentistica y logistica a nuestro amigo cafetero.",
            1,
            "The New York Times: La violencia acaba con la victoria de la Republica Colombiana desde Bogota con ayuda de la Union Iberica.",
            "eveger/colneu.png",
            -4
        );
        eventos[14] = ev;
    }
    //Turno 15: 1967 - Temp 1
{
        EventoTurno ev;
        ev.configurar(
            1967, 1, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "Refuerzo para la Fuerza Aerea",
            "Nuestros cielos y rutas estrategicas deben estar protegidos ante las potencias rivales, y Washington debe decidir que rama aerea reforzar primero."
        );
        ev.agregarOpcion(
            "Enfoque en cazas ligeros y medianos para interceptaciones agiles y defensa de espacio aereo.",
            2,
            "The New York Times: Estados Unidos presume de cazas agiles para defender sus rutas y cielos.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Enfoque en bombarderos medianos y de largo alcance para disuadir y golpear objetivos lejanos.",
            1,
            "The New York Times: Washington destaca sus bombarderos de largo alcance como disuasion frente a sus rivales.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Enfoque en helicopteros para transporte rapido, evacuacion y apoyo directo a tierra.",
            0,
            "The New York Times: Estados Unidos incorpora mas helicopteros para dar movilidad rapida a sus fuerzas.",
            "eveusa/wdc2.png"
        );
        eventos[15] = ev;
    }
    //Turno 16: 1967 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1967, 2, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "Refuerzos para la Armada",
            "Nuestros mares y bases en el Atlantico y el Pacifico, incluyendo puntos clave en el norte, exigen asegurar el dominio naval."
        );
        ev.agregarOpcion(
            "Enfoque en submarinos para patrulla encubierta y vigilancia contra flotas rivales.",
            0,
            "The New York Times: La Armada de Estados Unidos refuerza su flota submarina en aguas estrategicas.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Enfoque en cruceros y destructores para escoltar convoyes y proyectar presencia maritima.",
            2,
            "The New York Times: Washington despliega cruceros y destructores para asegurar rutas maritimas clave.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Enfoque en bases aeronavales y portaaviones para cubrir tanto el aire como el mar.",
            1,
            "The New York Times: Estados Unidos amplia su cobertura aeronaval para proteger el mar y el cielo.",
            "eveusa/wdc2.png"
        );
        eventos[16] = ev;
    }
    //Turno 17: 1967 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1967, 3, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "Produccion y construccion para America",
            "Nuestra industria debe definir su prioridad economica para sostener la prosperidad interna y la capacidad de apoyo de la OFN."
        );
        ev.agregarOpcion(
            "Produccion enfocada en plantas civiles e infraestructura publica para el crecimiento interno.",
            2,
            "The New York Times: Washington impulsa planes de construccion e infraestructura civil en todo el pais.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Produccion enfocada en fabricas de defensa y suministros militares para mantener la ventaja.",
            0,
            "The New York Times: Estados Unidos prioriza la produccion de defensa y equipo militar.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Produccion enfocada en bienes de consumo para atender la demanda de los hogares estadounidenses.",
            1,
            "The New York Times: Washington orienta la industria hacia bienes de consumo y bienestar cotidiano.",
            "eveusa/wdc2.png"
        );
        eventos[17] = ev;
    }
    //Turno 18: 1968 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1968, 1, "USA", "eveusa/escudousa.png",
            "evejap/wesafrica.png",
            "La guerra del Occidente Africano",
            "En Africa occidental vuelve el conflicto con un choque entre el bando vinculado a Francia y la OFN, las fuerzas socialistas respaldadas por el Imperio del Sol Naciente y un tercer bando que busca abrirse paso entre ambas esferas."
        );
        ev.agregarOpcion(
            "Apoyaremos a nuestros aliados con armamento y asesores para contrarrestar la influencia rival.",
            0,
            "The New York Times: El Frente de Liberacion Pan-Africano gana la guerra con ayuda rival, complicando el panorama de America.",
            "evejap/wesafricajap.png",
            3
        );
        ev.agregarOpcion(
            "Brindaremos un apoyo limitado, enfocado solo en contener el avance rival sin comprometer demasiados recursos.",
            1,
            "The New York Times: La Alianza Occidental Africana gana la guerra, expulsando todas las influencias extranjeras de la region.",
            "evejap/wesafricaneu.png",
            -5
        );
        ev.agregarOpcion(
            "Ofreceremos armamento moderno y logistica para acelerar el avance aliado, e incluso dialogar con la faccion intermedia.",
            2,
            "The New York Times: La Alianza Militar Francesa gana la guerra, con la clara ayuda de America.",
            "evejap/wesafricausa.png",
            3
        );
        eventos[18] = ev;
    }
    //Turno 19: 1968 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1968, 2, "USA", "eveusa/escudousa.png",
            "eveusa/antilla.png",
            "El destino de la federacion de las Antillas",
            "Existe un fuerte movimiento en las islas que proclama la libertad de las Antillas, separandose en varias islas y alejandose de la OFN, lo que representa un riesgo para la faccion."
        );
        ev.agregarOpcion(
            "Intervenir con firmeza naval y diplomatica para frenar la fragmentacion y sostener la influencia de la OFN.",
            0,
            "The New York Times: Washington actua con firmeza en el Caribe para frenar el alejamiento de las islas respecto a la OFN.",
            "eveusa/antilla2.png"
        );
        ev.agregarOpcion(
            "Negociar acuerdos moderados y proteger solo las rutas y bases clave sin forzar la union de las islas.",
            1,
            "The New York Times: Estados Unidos opta por una salida gradual y cauta mientras las islas se fragmentan lejos de la OFN.",
            "eveusa/antilla2.png"
        );
        eventos[19] = ev;
    }
    //Turno 20: 1968 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1968, 3, "USA", "eveusa/escudousa.png",
            "eveusa/elecciones.png",
            "Elecciones de 1968",
            "Los Estados Unidos deben escoger sabiamente a uno de los 4 candidatos de 2 facciones muy poderosas, entre el partido republicano-democrata y el partido nacionalista-progresista."
        );
        ev.agregarOpcion(
            "El candidato democrata: Impulsar reformas internas y fortalecer la cooperacion de la OFN.",
            2,
            "The New York Times: El Candidato democrata gana las elecciones de 1964 y promete reformas y estabilidad para la OFN.",
            "eveusa/DemRep.png",
            2
        );
        ev.agregarOpcion(
            "El candidato republicano: Mantener el orden institucional, el equilibrio economico y la cautela.",
            3,
            "The New York Times: El Candidato republicano se impone en las urnas con una plataforma centrada en el orden y la prudencia.",
            "eveusa/DemRep.png",
            1
        );
        ev.agregarOpcion(
            "El candidato progresista: Exigir firmeza frente a los imperios rivales y un estado decidido.",
            1,
            "The New York Times: El Candidato progresista gana la presidencia de 1964 con un mensaje de firmeza nacional.",
            "eveusa/NacPro.png",
            3
        );
        ev.agregarOpcion(
            "El candidato nacionalista: Apostar por una linea dura y confrontativa sin concesiones.",
            0,
            "The New York Times: La victoria nacionalista marca un giro duro en Washington que despierta divisiones y alertas.",
            "eveusa/NacPro.png",
            4
        );
        eventos[20] = ev;
    }
    //Turno 21: 1969 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1969, 1, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "Obras para los americanos",
            "El poder no solo se muestra por la fuerza, sino por las obras."
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en hospitales, escuelas y centros civicos para el bienestar de los americanos.",
            2,
            "The New York Times: Washington impulsa infraestructura social y civil para mejorar la calidad de vida en America.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en bases militares, astilleros y sedes administrativas para fortalecer el estado.",
            0,
            "The New York Times: El gobierno estadounidense levanta bases, astilleros y oficinas para reforzar la defensa y el control estatal.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en plantas termoelectricas y reactores nucleares para impulsar la economia.",
            1,
            "The New York Times: Estados Unidos apuesta por plantas termoelectricas y reactores nucleares para sostener su crecimiento economico.",
            "eveusa/wdc2.png"
        );
        eventos[21] = ev;
    }
    //Turno 22: 1969 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1969, 2, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "Cuestion de las armas nucleares",
            "A pesar de la derrota hemos desarrollado el poder nuclear, y ahora el dilema gira en torno a como administrar ese arsenal junto a potencias adversarias que tambien poseen armas atomicas."
        );
        ev.agregarOpcion(
            "Impulsar contencion diplomatica y vigilancia para que Japon limite su escalada nuclear.",
            0,
            "The New York Times: El tio Sam toma medidas para moderar y controlar su postura nuclear ante las presiones y equilibrios globales.",
            "eveusa/wdc2.png",
            -5
        );
        ev.agregarOpcion(
            "Mantener una disuasion firme y alerta estrategica ante la postura nuclear de Tokio y Germania.",
            1,
            "The New York Times: Alemania y Japon sostiene su amenaza nuclear y se proyecta como un factor de tension global frente a America y sus rivales.",
            "eveusa/wdc2.png",
            5
        );
        eventos[22] = ev;
    }
    //Turno 23: 1969 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1969, 3, "USA", "eveusa/escudousa.png",
            "eveusa/bolivia.png",
            "La guerra Cruceño-Boliviana",
            "Tras la guerra del chaco una faccion radicalista se alza en el oriente boliviano, Santa Cruz llevaba siendo un titere paraguayo, hasta que este ultimo es debilitado, y Santa Cruz buscara llegar hasta La Paz."
        );
        ev.agregarOpcion(
            "Brindar suministros y respaldo diplomatico a la fuerza boliviana para encauzar el conflicto hacia Santa Cruz.",
            1,
            "The New York Times: Bolivia recupera Santa Cruz, con la ayuda norteamericana.",
            "eveusa/bol.png"
        );
        ev.agregarOpcion(
            "Limitar nuestra intervencion a la contencion regional, con tal de que Italia e iberia no ganen influencia.",
            0,
            "The New York Times: Santa Cruz domina Bolivia desde el Oriente, con ayuda de Italia e Iberia.",
            "eveusa/sc.png"
        );
        eventos[23] = ev;
    }
    //Turno 24: 1970 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1970, 1, "USA", "eveusa/escudousa.png",
            "eveger/oil1.png",
            "La crisis el petroleo - Yemen y Oman",
            "En un oriente proximo casi dominado por el Reino de Italia, los paises ricos en petroleo cayeron en guerras civiles, esto causa que el precio del petroleo se dispare en todo el mundo, afectando tanto a Japon, a Alemania y a nosotros mismos, aun asi debemos ganar influencia en esta region, empezando por Yemen y Oman"
        );
        ev.agregarOpcion(
            "Debemos intervenir con todo apoyo militar y logistico a las facciones que esten a nuestro favor.",
            2,
            "The New York Times: Yemen se vuelve a favor de America, mientras la influencia japonesa en Oman toma el mismo pais.",
            "eveger/oilusajap.png",
            2
        );
        ev.agregarOpcion(
            "Debemos intervenir pero con menor medida, con tal de contrarestar las influencias de Japon, Alemania e Italia.",
            3,
            "The New York Times: Yemen y Oman pasan de ser monarquias vinculadas con Italia a ser estados vinculados a la influencia de la OFN.",
            "eveger/oilusa.png",
            4
        );
        ev.agregarOpcion(
            "Enviaremos fuerzas mecanicas para aplastar a las influencias rivales, oriente proximo tiene que estar de nuestro lado.",
            1,
            "The New York Times: Oman toma un rumbo con America, pero Yemen se queda como una monarquia con vinculos italianos.",
            "eveger/oilitausa.png",
            -2
        );
        ev.agregarOpcion(
            "Limitaremos el apoyo armamentistico, Washington debe pensar en nuevas estrategias para el petroleo.",
            0,
            "The New York Times: Italia mantiene la influencia en ambos territorios, alejando a Japon, Alemania y Estados Unidos.",
            "eveger/oilita.png",
            -4
        );
        eventos[24] = ev;
    }
    //Turno 25: 1970 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1970, 2, "USA", "eveusa/escudousa.png",
            "eveger/irq.png",
            "La crisis del petroleo - Irak",
            "ya una vez visto al sur de la peninsula arabica, ahora enfoquemonos un poco mas al norte, en Irak."
        );
        ev.agregarOpcion(
            "Debemos intervenir con todo apoyo militar y logistico a las faccion que este a nuestro favor.",
            2,
            "The New York Times: Irak pasa a ser un estado teocratico con un gran respaldo japones.",
            "eveger/irqjap.png",
            3
        );
        ev.agregarOpcion(
            "Debemos intervenir pero con menor medida, con tal de contrarestar las influencias de Japon, Alemania e Italia.",
            3,
            "The New York Times: Irak ahora es una republica mas cercana a la influencia estadounidense.",
            "eveger/irqusa.png",
            4
        );
        ev.agregarOpcion(
            "Enviaremos fuerzas mecanicas para aplastar a las influencias rivales, oriente proximo tiene que estar de nuestro lado.",
            0,
            "The New York Times: El gobierno con la influencia italiana mantiene el control en Irak.",
            "eveger/irqita.png",
            -2
        );
        ev.agregarOpcion(
            "Limitaremos el apoyo armamentisitco, Washington debe pensar en nuevas estrategias para el petroleo.",
            1,
            "The New York Times: Irak ahora se ha vuelto en una republica mas populista con favor del Reich germanico.",
            "eveger/irqger.png",
            2
        );
        eventos[25] = ev;
    }
    //Turno 26: 1970 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1970, 3, "USA", "eveusa/escudousa.png",
            "eveger/eji1.png",
            "La crisis el petroleo - Ejipto",
            "Pasando a un terreno mas cercano a Europa, Ejipto se divide en dos conflictos, uno desde El Cairo y otro en el sur con los sudanes enfrentandose entre si"
        );
        ev.agregarOpcion(
            "Debemos intervenir con todo apoyo militar y logistico a las facciones que esten a nuestro favor.",
            2,
            "The New York Times: Egipto toma un rumbo populista con ayuda alemana, mientras America toma influencia en Sudan.",
            "eveger/ejigerusa.png",
            3
        );
        ev.agregarOpcion(
            "Debemos intervenir pero con menor medida, con tal de contrarestar las influencias de Japon, Alemania e Italia.",
            3,
            "The New York Times: Egipto y Sudan pasan a una fuerte influencia de la OFN, preocupando mucho a Italia.",
            "eveger/ejiusa.png",
            2
        );
        ev.agregarOpcion(
            "Enviaremos fuerzas mecanicas para aplastar a las influencias rivales, oriente proximo tiene que estar de nuestro lado.",
            1,
            "The New York Times: Estados Unidos pierde la influencia en Egipto retomada por influencia italiana, pero al menos retoma en Sudan.",
            "eveger/ejiitausa.png",
            -2
        );
        ev.agregarOpcion(
            "Limitaremos el apoyo armamentisitco, Washington debe pensar en nuevas estrategias para el petroleo.",
            0,
            "The New York Times: Estados Unidos pierde la influencia en ambos territorios, siendo tomados por la influencia japonesa.",
            "eveger/ejijap.png",
            4
        );
        eventos[26] = ev;
    }
    //Turno 27: 1971 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1971, 1, "USA", "eveusa/escudousa.png",
            "eveusa/siberia.png",
            "Negocios con la Federacion siberiana",
            "Siberia se une bajo un mando democratico en Novosibirsk, y esta nacion busca vincularse o cerrar negocios con America."
        );
        ev.agregarOpcion(
            "Daremos una oportunidad a los siberianos y abriremos puertas al comercio.",
            2,
            "The New York Times: Estados Unidos abre sus puertas a Siberia para el comercio y la cooperacion.",
            "eveusa/siberia2.png"
        );
        ev.agregarOpcion(
            "Washington limitara sus vinculos con las autoridades de Novosibirsk.",
            1,
            "The New York Times: Estados Unidos moderara y limitara sus relaciones con Novosibirsk.",
            "eveusa/siberia2.png"
        );
        ev.agregarOpcion(
            "No nos interesa tener relaciones comerciales con Novosibirsk.",
            0,
            "The New York Times: Washington descarta por ahora estrechar lazos comerciales con Novosibirsk.",
            "eveusa/siberia2.png"
        );
        eventos[27] = ev;
    }
    //Turno 28: 1971 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1971, 2, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "Nueva infraestructura para America",
            "Washington apunta a seguir con mas obras que beneficien al pueblo estadounidense."
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en hospitales, escuelas y centros civicos para el bienestar de los estadounidenses",
            2,
            "The New York Times: El gobierno de Estados Unidos impulsa infraestructura para la calidad de vida de su poblacion.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en bases armadas, astilleros y oficinas administrativas para la defensa nacional",
            0,
            "The New York Times: Washington levanta infraestructura para reforzar el control y la defensa de America.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en plantas termoelectricas y reactores nucleares para la economia nacional",
            1,
            "The New York Times: El gobierno estadounidense impulsa infraestructura energetica para el desarrollo economico.",
            "eveusa/wdc2.png"
        );
        eventos[28] = ev;
    }
    //Turno 29: 1971 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1971, 3, "USA", "eveusa/escudousa.png",
            "eveger/antartica.png",
            "El escenario antartico",
            "Durante mucho tiempo la Antartida fue un escenario aislado de la guerra fria, aunque debemos evaluar algun movimiento para responder a la influencia rival."
        );
        ev.agregarOpcion(
            "Deberiamos dejar de concentrarnos en esta region aislada y enfocar prioridades en otras rutas clave.",
            0,
            "The New York Times: Estados Unidos reduce su interes estrategico en la Antartida.",
            "eveger/antar.png",
            -2
        );
        ev.agregarOpcion(
            "Tomemos medidas necesarias para mantener una presencia minima en esta region del mundo.",
            1,
            "The New York Times: Washington refuerza obras basicas para sostener su presencia en la Antartida.",
            "eveger/antar.png",
            1
        );
        ev.agregarOpcion(
            "Reforzemos bases e investigaciones en este lugar para contrarrestar la influencia rival.",
            2,
            "The New York Times: Estados Unidos invierte en la Antartida para frenar el avance de sus rivales.",
            "eveger/antar.png",
            3
        );
        eventos[29] = ev;
    }
    //Turno 30: 1972 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1972, 1, "USA", "eveusa/escudousa.png",
            "eveger/persia.png",
            "Guerra Civil Persica",
            "La monarquia persica a decaido bastante en Beirut, lo que causo que estallara una guerra civil en el reino, aumentando mas la situacion del petroleo, pero debemos contrarestar la influencia enemiga en el pais."
        );
        ev.agregarOpcion(
            "Defendamos Beirut hasta que las facciones se terminen de enfrentarse entre si.",
            3,
            "The New York Times: La Republica de Persia se mantiene victoriosa frente a la rebeliones con bastante ayuda estadounidense.",
            "eveger/perusa.png",
            4
        );
        ev.agregarOpcion(
            "Avancemos con un ataque relampago contra la influencia enemiga al resto del reino.",
            1,
            "The New York Times: Sale victorioso de la guerra una faccion teocratica islamica, cuales son alineados con el pais del sol naciente.",
            "eveger/perjap.png",
            2
        );
        ev.agregarOpcion(
            "Usemos sobre todo aviones para dominar cielos persicos para dominar alemanes y japoneses",
            0,
            "The New York Times: El Reich logra resguardar ante los alzamientos de Persia ente la monarquia local.",
            "eveger/perger.png",
            -2
        );
        ev.agregarOpcion(
            "Bastemos con solo enviar apoyo logistico, lo bastante para que la monarquia se defienda y contraataque.",
            2,
            "The New York Times: Se reestablece victorioso un Estado democratico en Persia, aunque no va con los intereses de la OFN, sino con los rusos.",
            "eveger/perrus.png",
            -4
        );
        eventos[30] = ev;
    }
    //Turno 31: 1972 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1972, 2, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "Made in USA",
            "Tras años de tensiones y desgaste en distintos frentes, Washington busca impulsar su sello industrial y productivo para fortalecer la economia y el liderazgo de America."
        );
        ev.agregarOpcion(
            "Impulsar una produccion acelerada y centralizada para recuperar ventaja industrial a costa de mayor presion sobre los recursos.",
            0,
            "The New York Times: Estados Unidos acelera su produccion industrial con rapidez, aunque enfrenta tensiones de abastecimiento y costos elevados.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Promover una expansion gradual y descentralizada en los estados para consolidar una industria firme y sostenible.",
            1,
            "The New York Times: Washington opta por un crecimiento industrial gradual que fortalece las regiones y mantiene la estabilidad economica.",
            "eveusa/wdc2.png"
        );
        ev.agregarOpcion(
            "Fomentar la innovacion tecnologica y la calidad manufacturera para competir en los mercados de la OFN.",
            2,
            "The New York Times: El sello Made in USA gana prestigio por su modernizacion tecnologica y calidad de fabricacion.",
            "eveusa/wdc2.png"
        );
        eventos[31] = ev;
    }
    //Turno 32: 1972 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1972, 3, "USA", "eveusa/escudousa.png",
            "eveusa/elecciones.png",
            "Elecciones de 1972",
            "Los Estados Unidos deben escoger sabiamente a uno de los 4 candidatos de 2 facciones muy poderosas, entre el partido republicano-democrata y el partido nacionalista-progresista."
        );
        ev.agregarOpcion(
            "El candidato democrata: Impulsar reformas internas y fortalecer la cooperacion de la OFN.",
            3,
            "The New York Times: El Candidato democrata gana las elecciones de 1964 y promete reformas y estabilidad para la OFN.",
            "eveusa/DemRep.png",
            -4
        );
        ev.agregarOpcion(
            "El candidato republicano: Mantener el orden institucional, el equilibrio economico y la cautela.",
            2,
            "The New York Times: El Candidato republicano se impone en las urnas con una plataforma centrada en el orden y la prudencia.",
            "eveusa/DemRep.png",
            -2
        );
        ev.agregarOpcion(
            "El candidato progresista: Exigir firmeza frente a los imperios rivales y un estado decidido.",
            1,
            "The New York Times: El Candidato progresista gana la presidencia de 1964 con un mensaje de firmeza nacional.",
            "eveusa/NacPro.png",
            2
        );
        ev.agregarOpcion(
            "El candidato nacionalista: Apostar por una linea dura y confrontativa sin concesiones.",
            0,
            "The New York Times: La victoria nacionalista marca un giro duro en Washington que despierta divisiones y alertas.",
            "eveusa/NacPro.png",
            4
        );
        eventos[32] = ev;
    }
    //Turno 33: 1973 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1973, 1, "USA", "eveusa/escudousa.png",
            "eveusa/russia.png",
            "Un trato con la federacion Rusa",
            "Tras la reunificacion rusa, Novosibirsk busca establecer vinculos diplomaticos y acuerdos economicos con America."
        );
        ev.agregarOpcion(
            "Abrir canales comerciales limitados y contactos diplomaticos cautelosos con Novosibirsk.",
            0,
            "The New York Times: Washington inicia intercambios comerciales y diplomaticos moderados con la Federacion Rusa.",
            "eveusa/russia2.png"
        );
        ev.agregarOpcion(
            "Impulsar un acuerdo economico amplio que favorezca el intercambio de bienes y capital con America.",
            2,
            "The New York Times: Estados Unidos firma acuerdos economicos significativos con Novosibirsk.",
            "eveusa/russia2.png"
        );
        ev.agregarOpcion(
            "Consolidar una cooperacion diplomatica y comercial estrecha para ampliar la influencia economica en la region.",
            3,
            "The New York Times: Washington y Novosibirsk estrechan lazos diplomaticos y de negocios con mutuo beneficio.",
            "eveusa/russia2.png"
        );
        ev.agregarOpcion(
            "Mantener distancia diplomatica y evitar compromisos economicos formales por ahora.",
            1,
            "The New York Times: Estados Unidos opta por no profundizar lazos diplomaticos ni economicos con los rusos.",
            "eveusa/russia2.png"
        );
        eventos[33] = ev;
    }
    //Turno 34: 1973 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1973, 2, "USA", "eveusa/escudousa.png",
            "eveusa/italia.png",
            "Todos los caminos llevan hacia con Roma",
            "El Reino de Italia ha cambiado con el paso del tiempo, de una dictadura fascista hasta una democracia viva y con establecimiento en la Atlantropa, podriamos llevar a cabo grandes negocios."
        );
        ev.agregarOpcion(
            "Impulsar acuerdos comerciales y de inversion directos con Roma para aprovechar su apertura democratica.",
            2,
            "The New York Times: Estados Unidos y el Reino de Italia estrechan vinculos comerciales en el Mediterraneo y la Atlantropa.",
            "eveusa/italia2.png",
            -3
        );
        ev.agregarOpcion(
            "Mantener un acercamiento diplomatico gradual mientras evaluamos el peso italiano frente a otros aliados.",
            1,
            "The New York Times: Washington adopta una cooperacion cauta y progresiva con el gobierno democratico de Roma.",
            "eveusa/italia2.png",
            -1
        );
        ev.agregarOpcion(
            "Priorizar nuestras rutas tradicionales en la OFN antes de asumir compromisos amplios con Roma.",
            0,
            "The New York Times: Estados Unidos modera su apuesta en Italia y concentra recursos en sus alianzas habituales.",
            "eveusa/italia2.png",
            3
        );
        eventos[34] = ev;
    }
    //Turno 35: 1973 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1973, 3, "USA", "eveusa/escudousa.png",
            "eveusa/turquia.png",
            "Un te en Estambul",
            "Turquia ha demostrado un interes en comercializar mas alla que en la Atlantropa, quizas sea un buen socio diplomatico."
        );
        ev.agregarOpcion(
            "Abrir negociaciones diplomaticas y comerciales con Estambul para ampliar nuestra influencia en el estrecho.",
            2,
            "The New York Times: Washington acerca posiciones con Turquia y abre nuevas rutas de comercio y diplomacia.",
            "eveusa/turquia2.png",
            -3
        );
        ev.agregarOpcion(
            "Establecer contactos moderados y acuerdos puntuales sin comprometer la estrategia regional de America.",
            1,
            "The New York Times: Estados Unidos mantiene una relacion diplomatica medida con Ankara tras los dialogos en Estambul.",
            "eveusa/turquia2.png",
            -1
        );
        ev.agregarOpcion(
            "Postergar un acercamiento formal con Turquia y observar como evolucionan sus vinculos regionales.",
            0,
            "The New York Times: Washington evita comprometerse a fondo con Estambul y mantiene la cautela en la region.",
            "eveusa/turquia2.png",
            1
        );
        eventos[35] = ev;
    }
    //Turno 36: 1974 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1974, 1, "USA", "eveusa/escudousa.png",
            "eveusa/iberia.png",
            "La democracia Iberica",
            "A pesar de los choques en Republica Dominicana, Colombia y Bolivia, Washington buscara una oportunidad para una Madrid/Lisboa democratica."
        );
        ev.agregarOpcion(
            "Respaldar politicamente y con cooperacion economica una transicion democratica en Madrid y Lisboa.",
            2,
            "The New York Times: Estados Unidos apoya la apertura democratica en la peninsula iberica pese a las tensiones en America.",
            "eveusa/iberia2.png",
            -3
        );
        ev.agregarOpcion(
            "Mantener una diplomacia prudente en Iberia mientras contenemos los focos de crisis en el continente.",
            1,
            "The New York Times: Washington equilibra su cautela en Madrid y Lisboa con la atencion a Republica Dominicana, Colombia y Bolivia.",
            "eveusa/iberia2.png",
            -1
        );
        ev.agregarOpcion(
            "Concentrar nuestros esfuerzos en estabilizar el hemisferio antes de impulsar cambios en Europa occidental.",
            0,
            "The New York Times: Estados Unidos prioriza la contencion regional en America frente a los planes en la peninsula iberica.",
            "eveusa/iberia2.png",
            2
        );
        eventos[36] = ev;
    }
    //Turno 37: 1974 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1974, 2, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "El plan de consolidacion para America",
            "Tras años de crisis, conflictos indirectos y tensiones globales, Washington debe definir un plan para consolidar su economia, defensa y alianzas."
        );
        ev.agregarOpcion(
            "Impulsar un plan rapido y centralizado para asegurar la capacidad de respuesta y el control estrategico.",
            0,
            "The New York Times: Estados Unidos acelera su plan de consolidacion con rapidez, aunque enfrenta presiones de costos y recursos.",
            "eveusa/wdc2.png",
            1
        );
        ev.agregarOpcion(
            "Aplicar un plan gradual y coordinado con los estados y la OFN para sostener la estabilidad a largo plazo.",
            1,
            "The New York Times: Washington opta por un plan gradual que fortalece la estabilidad interna y el respaldo de la OFN.",
            "eveusa/wdc2.png",
            -2
        );
        ev.agregarOpcion(
            "Combinar inversion productiva, modernizacion tecnologica y apoyo a aliados clave en la recta final.",
            2,
            "The New York Times: Estados Unidos impulsa un programa de modernizacion y respaldo aliado para cerrar la etapa con fortaleza.",
            "eveusa/wdc2.png",
            -3
        );
        eventos[37] = ev;
    }
    //Turno 38: 1974 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1974, 3, "USA", "eveusa/escudousa.png",
            "eveusa/wdc1.png",
            "El Destino final de America",
            "La etapa llega a su desenlace tras años de crisis, alianzas y tensiones globales, y Washington define el rumbo final de America y la OFN."
        );
        ev.agregarOpcion(
            "Imponer una linea dura y centralizada para asegurar el predominio estrategico de America ante cualquier rival.",
            0,
            "The New York Times: Estados Unidos cierra la etapa con una postura firme y centralizada, aunque con fuertes costos y tensiones.",
            "eveusa/wdc2.png",
            4
        );
        ev.agregarOpcion(
            "Consolidar la estabilidad institucional, las libertades internas y la cooperacion de la OFN a largo plazo.",
            1,
            "The New York Times: Washington apuesta por la estabilidad y la cohesion de la OFN para definir el legado de America.",
            "eveusa/wdc2.png",
            1
        );
        ev.agregarOpcion(
            "Apostar por el liderazgo tecnologico, economico y diplomatico para proyectar a America hacia el futuro.",
            2,
            "The New York Times: Estados Unidos proyecta su influencia economica y tecnologica como eje del desenlace global.",
            "eveusa/wdc2.png",
            -3
        );
        ev.agregarOpcion(
            "Combinar disuasion firme con alianzas flexibles para sostener el equilibrio mundial sin perder la iniciativa.",
            3,
            "The New York Times: Washington equilibra disuasion y diplomacia para cerrar la Guerra Fria en posicion de fuerza.",
            "eveusa/wdc2.png",
            -5
        );
        eventos[38] = ev;
    }
}
#endif