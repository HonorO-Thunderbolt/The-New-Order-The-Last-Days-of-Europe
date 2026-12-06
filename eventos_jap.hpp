#ifndef EVENTOS_JAP_HPP
#define EVENTOS_JAP_HPP
#include <vector>
#include "backend.hpp"

inline void cargarEventosJAP(std::vector<EventoTurno>& eventos) {
    eventos.clear();
    eventos.resize(39);
    // Turno 0: 1962 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1962, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "El pais del sol naciente",
            "El imperio japones se alza, tras la victoria contundente en 1945 tras el bombardeo atomico a Pearl Harbor, como una nueva superpotencia debera tomar riendas para proteger y expandir su dominio en toda Asia y el Pacifico, por caul medidas empezamos?."
        );
        ev.agregarOpcion(
            "Control del Pacifico atravez de las islas.",
            2,
            "The Nippon Times: El japon refuerza el pacifico para intimidar a los americanos.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "benificiar a los japoneses en toda la Kyoeiken.",
            0,
            "The Nippon Times: El japones promedio cuenta con todas las riendas en toda Asia oriental.",
            "mapa_ger_europa_1962"
        );
        ev.agregarOpcion(
            "Retomar mas recursos y control de China.",
            1,
            "The Nippon Times: El imperio de Tokyo asfixia mas al dragon chino.",
            "mapa_ger_tension"
        );
        eventos[0] = ev;
    }
    // Turno 1: 1962 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1962, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La crisis de Yasuda",
            "El estado experimental de Guangdong de los Zaibatzu cae en una fuerte crisis economica, el alto mando japones tomara medidas para el corporativismo de Hong Kong."
        );
        ev.agregarOpcion(
            "Daremos una segunda oportunidad a las corporaciones de Guangdong.",
            1,
            "The Nippon Times: La reberlion de la OFN es sofocada gracias a la ayuda alemana, Trujillo agradece el apoyo y se compromete a mantener la estabilidad en la region.",
            "mapa_ger_reforma"
        );
        ev.agregarOpcion(
            "Disminuiremos el interes en este experimento economico.",
            0,
            "The Nippon Times: La rebelion vence a Trujillo, la OFN mantendra su posicion en el.",
            "mapa_ger_europa_1962"
        );
        eventos[1] = ev;
    }
    // Turno 2: 1962 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1962, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_este",
            "Alzamiento en la colonia alemana del Madagascar",
            "La inestabilidad de la isla del Madagascar colonizada por el Reich causo que una rebelion estuviese de acuerdo con nostros."
        );
        ev.agregarOpcion(
            "Ayudar a la rebelion a exterminar la influencia alemana en Africa con artilleria y tropas de refuerzo.",
            2,
            "The Nippon Times: La OFN logra expandir la rebelion en Madagascar, la influencia alemana se mantiene en Africa.",
            "mapa_ger_este_control"
        );
        ev.agregarOpcion(
            "Enviar armamento y maquinaria moderna para auxiliar a los rebeldes contra los alemanes",
            0,
            "The Nippon Times: Japon logra expandirse hasta africa con la victoria en Madagascar de la rebelion.",
            "mapa_ger_este"
        );
        ev.agregarOpcion(
            "Limitarse el apoyo por supuesta presencia americana en Madagascar.",
            1,
            "The Nippon Times: El Reich recupera el control de la region de Madagascar.",
            "mapa_ger_tension"
        );
        eventos[2] = ev;
    }
    // Turno 3: 1963 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1963, 1, "GER", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La Revuelta Magalasy",
            "un grupo de insurgente se alza en el norte de la Malasia Continental, y tal parece que tiene mucho apoyo americano."
        );
        ev.agregarOpcion(
            "Enviaremos mucho armamento para contrarestar la revuelta.",
            2,
            "The Nippon Times: La influencia japonesa contrarresta a los americanos.",
            "mapa_ger_alianza"
        );
        ev.agregarOpcion(
            "Intervendremos con las mejores tropas para contrarestar a America.",
            1,
            "The Nippon Times: La revuelta del norte solo se conformo en un Estado que no llego a Singapur.",
            "mapa_ger_europa_1962"
        );
        ev.agregarOpcion(
            "Nos limitaremos a enviar logistica necesaria para cubrir Singapur.",
            0,
            "The Nippon Times: La revuelta gana en toda la peninsula con ayuda de Washington.",
            "mapa_ger_europa_1962"
        );
        eventos[3] = ev;
    }
// Turno 4: 1963 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1963, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_berlin",
            "La Revuelta en Filipinas",
            "El territorio filipense se niega a contenerse a favor de la esfera, habiendo una revuelta comunista y otra a favor de America."
        );
        ev.agregarOpcion(
            "Concentremonos en eliminar la revuelta comunista en el norte.",
            1,
            "The Nippon Times: La influencia japonesa y Comunista aun queda en el territorio filipense.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Aplastemos contra el sur contra la influencia de America.",
            2,
            "The Nippon Times: La Segunda Republica de Filipinas solo queda la revuelta comunista.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enviemos la logistica necesaria para repeler ambos frentes.",
            0,
            "The Nippon Times: Japon pierde poder en las Filipinas al verse rodaeda y subestimar a los americanos y comunistas.",
            "mapa_ger_reforma"
        );
        eventos[4] = ev;
    }
    // Turno 5: 1963 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1963, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Un pacto con los fascistas rusos",
            "Durante la segunda guerra mundial tuvimos el exito en tomar el territorio de Vladivostok, aunque despues la Republica Popular del Lejano Este ha causado problemas, pero una faccion de ultranacionalistas rusos nos direron una mano."
        );
        ev.agregarOpcion(
            "Contaremos con Amur para la expansion de nuestra esfera.",
            0,
            "The Nippon Times: El pais del sol naciente accede a ayudar al Estado Fascista de Amur.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Asia para los asiaticos, no seran nuestra prioridad.",
            1,
            "The Nippon Times: El pais del sol nacienete deja a suerte a su antiguo aliado como Alemania con el Comite Ruso.",
            "mapa_ger_linea_dura"
        );
        eventos[5] = ev;
    }
    //Turno 6: 1964 - temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1964, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La segunda revuelta de Filipinas",
            "Nuestra influencia por las islas latinas aun no acaba, debemos combatir de una vez por todas a los que se atreven a arrebatar nuestro lugar en el pacifico."
        );
        ev.agregarOpcion(
            "Toda la armada contra las influencias invasoras.",
            0,
            "The Nippon Times: El imperio del japon pierde el control de las Fillipinas.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Apoyo logistico y cordinatorio para nuestro poder en Filipinas.",
            1,
            "The Nippon Times: El imperio del japon logra retomar las Islas Filipenses.",
            "mapa_ger_linea_dura"
        );
        eventos[6] = ev;
    }
    //Turno 7: 1964 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1964, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Un viejo aliado del norte",
            "Desde el norte de Manchuria se estable la Republica Nacional de Lejano Oriente, dirigido desde Magadan, por parte de un consejo anti-sovietico, mismo consejo que nos ayudo a repeler a los comunistas en 1973."
        );
        ev.agregarOpcion(
            "No nos relacionamos con las rusos, sobre todo a un rival muy antiguo del pueblo aleman.",
            0,
            "Volkischer Beobachter: El imperio del sol naciente no reconocera a la republica Nacional de Lejano Oriente bajo ninguna circunstancia.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Demostraremos relaciones diplomaticas mas cordiales a nuestros antiguos colaboradores anti-sovieticos.",
            1,
            "Volkischer Beobachter: El imperio del sol naciente solo tendra una diplomacia mas pacifica con sus ex-colaboracionistas.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Nos limitaremos a reconocerlos como otro Estado, al menos para la deportacion de Rusos.",
            2,
            "Volkischer Beobachter: El imperio del sol naciente reconocera a la republica Nacional de Lejano oriente pero no sera su aliada.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Nos mantendremos en una conjunta alianza economica y politica.",
            3,
            "Volkischer Beobachter: El imperio del sol naciente tendra una alianza firme con sus antiguos colaboracionistas de Magadan.",
            "mapa_ger_linea_dura"
        );
        eventos[7] = ev;
    }
    //Turno 8: 1964 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1964, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "un nuevo socio en Siberia",
            "Siguiendo en el norte siberiano, una oligrquia anti-comunista y anti-germanica se establece como una federacion libre, La federacion de Siberia Central, y tal parece busca tener negocios con nosotros."
        );
        ev.agregarOpcion(
            "Seremos todo oidos para los siberianos.",
            2,
            "The Nippon Times: Los japoneses establecen acuerdos con la federecion.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Tendremos relaciones diplomaticas mas pacificas.",
            1,
            "The Nippon Times: Los japoneses se conforman con relaciones leves con Siberia central.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "De ninguna manera tendremos a los rusos como socios.",
            0,
            "The Nippon Times: Los japoneses rechazan Novosibirsk.",
            "mapa_ger_linea_dura"
        );
        eventos[8] = ev;
    }
    //Turno 9: 1965 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1965, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La Guerra Civil Indonesa",
            "El territorio de Indonesia ha sufrido de muchas rupturas de facciones, cuales varias estan alienadas con America."
        );
        ev.agregarOpcion(
            "Nos aliaremos con le mismo gobierno de nuestra esfera con hombres para el frente.",
            1,
            "The Nippon Times: La faccion pro americana toma el pais pero no buscaran la alianza pleana ni con Japon ni con America.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Juntaremos las facciones con un apoyo hacia nosotros con negociaciones.",
            3,
            "The Nippon Times: La Republica Indonesa aplasta con cada faccion rebelde con ayuda del Japon.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enviaremos todo apoyo armamentistico con tal de contrarestar a America.",
            2,
            "The Nippon Times: La influencia niponesa perdura aunque no tan obediente a Tokyo.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Apoyo de la fuerza naval y de la area desde el este para bombardear a los rivales.",
            0,
            "The Nippon Times: japon pierde las islas de Indonesia por la influencia del tio Sam.",
            "mapa_ger_linea_dura"
        );
        eventos[9] = ev;
    }
    //Turno 10: 1965 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1965, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Modernizar al ejercito de los japoneses",
            "Pasaron muchos años y conflictos belicos que nos estamos desgastando poco a poco armamentisticamente, debemos enfocarnos en la reformacion de las armas de nuestro imperio."
        );
        ev.agregarOpcion(
            "Enfoque en armamento y toda municion para las tropas.",
            2,
            "The Nippon Times: Tokyo moderniza a sus tropas.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Enfoque en la mecanizacion para seguir con nuestra brutalidad caracteristica.",
            3,
            "The Nippon Times: Tokyo moderniza sus Tanques y Motorizados.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enfoque para la mecanizacion moderna para la fuerza aerea",
            1,
            "The Nippon Times: Tokyo moderniza sus aviones.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enfoque para la mecanizacion moderna para la fuerza naval",
            0,
            "The Nippon Times: Tokyo moderniza su flota marina.",
            "mapa_ger_linea_dura"
        );
        eventos[10] = ev;
    }
    //Turno 11: 1965 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1965, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Un ejercito que sirva al emperador",
            "Tras modernizar nuestras fuerzas poderosas tambien debemos hacer el llamado a los japoneses a defender y servir a su emperador."
        );
        ev.agregarOpcion(
            "En foque en tropas valientes y temibles ante el enemigo para la seguridad y servicio de Tokyo",
            1,
            "The Nippon Times: El imperio del sol naciente presume su ejercito mas avanzado y firme para la orden japonesa.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Enfoque en mecanizados rapidos y agiles para alcanzar al enemigo y resguardar Tokyo",
            2,
            "The Nippon Times: El imperio del sol naciente presume de moderno motorizados para el resguarde japones.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enfoque en tanques mas modernos y sorpresivos para rebasar al enemigo y proteger Tokyo",
            3,
            "The Nippon Times: El imperio de sol naciente presume de tanques modernos para la proteccion niponesa.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enfoque en tanques mas grandes y destructivos para aplastar al enemigo y proteger con hierro a Tokyo.",
            0,
            "The Nippon Times: El imperio del sol naciente presume de enormes tanques para ser la espada de hierro de Tokyo.",
            "mapa_ger_linea_dura"
        );
        eventos[11] = ev;
    }
    //Turno 12: 1966 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1966, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Refuerzo para la fuerza aerea",
            "Nuestros cielos deben estar protegidos ante el enemigo, debemos enfocarnos en que se reforzara mejor."
        );
        ev.agregarOpcion(
            "Enfoque en cazas pequeñas y medianas para que con su agilidad recorra el imperio.",
            2,
            "The Nippon Times: Tokyo presume de cazas pequeñas pero muy agiles para el cielo rojizo.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Enfoque en bombarderos medianos y grandes para causar gran daño al enemigo.",
            1,
            "The Nippon Times: Tokyo presume de bombardeos que hasta podrian causar temblores a sus rivales.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enfoque en helicopteros para un apoyo mas rapido para las fuerzas terrestres.",
            0,
            "The Nippon Times: Tokyo presume de helicopteros, una invencion mas moderna para las tropas.",
            "mapa_ger_linea_dura"
        );
        eventos[12] = ev;
    }
    //Turno 13: 1966 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1966, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Refuerzos para la fuerza naval",
            "Nuestros mares deben estar protejidos, sobre todo contra America que tiene bases en Australia y Nueva Zelanda."
        );
        ev.agregarOpcion(
            "Enfoque en los submarinos, para atacar oculto al enemigo.",
            0,
            "The Nippon Times: El imperio japones presume de Submarinos en el Pacifico.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Enfoque en Cruceros y Destructures, debemos expandirnos por mar.",
            2,
            "The Nippon Times: El imperio japones presume de Cruceros y Destrucores en el Pacifico.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enfoque en Aerodromos, proteger aire y mar.",
            1,
            "The Nippon Times: El imperio japones presume de Aerodromos en el Pacifico.",
            "mapa_ger_linea_dura"
        );
        eventos[13] = ev;
    }
    //Turno 14: 1966 - Temp 3
        {
        EventoTurno ev;
        ev.configurar(
            1966, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La violencia",
            "En Colombia las fuerzas rebeldes se alzaron contra el gobierno de Bogota, nuestra influencia con Nueva Granada nos hara llegar a Sudamerica."
        );
        ev.agregarOpcion(
            "Enviaremos las mejores tropas del imperio para ayudar a nuestro aliado sudamericano.",
            0,
            "The Nippon Times: La violencia acaba con la victoria de la Union Revolucionaria Colombiana de la mano de America.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Usaremos tanques y artilleria pesada para avanzar con horror hasta Bogota.",
            2,
            "The Nippon Times: La violencia acaba con la victoria del Segundo Ejercito Patriotico de la mano de Alemania.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Nos centraremos en la fuerza aerea imperial para apoyar las operaciones en Colombia.",
            3,
            "The Nippon Times: La violencia acaba con la victoria de Nueva Granada de la mano de Japon.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Optaremos con solo enviar ayuda armamentistica y logistica a nuestro amigo cafetero.",
            1,
            "The Nippon Times: La violencia acaba con la victoria de la Republica Colombiana desde Bogota con ayuda de la Union Iberica.",
            "mapa_ger_linea_dura"
        );
        eventos[14] = ev;
    }
    //Turno 15: 1967 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1967, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La Gran Guerra Asiatica",
            "Un grupo de ultrnacionalistas chinos tomaron las provincia de Yuhan, y teniendo aliados desde el recondito oeste chino, invaden de manera brutal a nuestro Regimen en Nanjing, asi amenazando de manera directa al imperio Japones."
        );
        ev.agregarOpcion(
            "Avanzemos por el sur desde Indochina.",
            2,
            "The Nippon Times: La Kyoeiken logra contraatacar al enemigo chino, pero aun asi este mismo se contrapone.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Usemos nuestra flota poderosa para retomar el centro chino.",
            3,
            "The Nippon Times: La Kyoeiken retoma contraresta la fuerza de la chia revanchista en mayor medida.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enfoquemos en proteger el norte Chino.",
            1,
            "The Nippon Times: La Kyoeiken pierde mucho territorio, sin embargo la postura niponesa perdura aun.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Contrataquemos contas las fuerzas en el gran frente chino.",
            0,
            "The Nippon Times: La Kyoeiken no logra dominar al dragon revanchista, aun asi su valor de la perseverancia los matiene de pie.",
            "mapa_ger_linea_dura"
        );
        eventos[15] = ev;
    }
    //Turno 16: 1967 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1967, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Una astilla vietnamita en el pie",
            "Un grupo de comunistas liderados por Ho Chi Min causaba estragos en nuestra influencia en Vietnam, y ahora con este conflicto esta unido junto a la revuelta china para tomar Indochina."
        );
        ev.agregarOpcion(
            "Exterminemos a esos parasitos del sur.",
            0,
            "The Nippon Times: El ejercito japones se desgasta en Vietnam causando perdidas severas para el imperio.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Dejemos esto mas en manos de Vietnam.",
            1,
            "The Nippon Times: Vietnam cae en manos de este ejercito comunista, pero se conformara con una paz en la region.",
            "mapa_ger_linea_dura"
        );
        eventos[16] = ev;
    }
    //Turno 17: 1967 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1967, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Movimiento final en la gran guerra asiatica",
            "Este conflicto a causado mucho desgaste en todo el imperio, debemos tomar una descicion final."
        );
        ev.agregarOpcion(
            "Les ortogaremos las provinicas y la republica China de Nanjing al ejercito ultranacionalsita.",
            0,
            "The Nippon Times: El ejercito de Proteccion Nacional Chino se conforma con llegar ahasta Nanjing.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Ofereceremos las provincias, la influencia China y hasta Guangdong",
            3,
            "The Nippon Times: El ejercito de Proteccion Nacional Chino toma las provincial y Nanjing junto al Estado de los Zaibatzu.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Otorgaremos hasta Mengjiang junto a las provincias y nuestra influencia China en si.",
            2,
            "The Nippon Times: El ejercito de Proteccion Nacional Chino toma las provincias y Nanjing junto al pueblo Mongol.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Los retendremos lo mas posible hasta la lejana Xinjiang",
            1,
            "The Nippon Times: El ejercito de Proteccion Nacional Chino cede con el gran contraataque nipones, aunque pueden regresar.",
            "mapa_ger_linea_dura"
        );
        eventos[17] = ev;
    }
    //Turno 18: 1968 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1968, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La guerra del Occidente Aricano",
            "En Africa vuelve al belicismo con un conflito entre el bando Frances con ayuda de la OFN y entre el bando de la Socialista con ayuda del imperio del sol naciente y un bando que busca entrponerse entre este choque de esferas."
        );
        ev.agregarOpcion(
            "Apoyaremos a nuestro bando con ayuda armamentistica y tropas para contrarestar a los americanos.",
            2,
            "The Nippon Times: El frente de Liberacion Pan-Africano gana la guerra con la ayuda del Japon.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Ayudaremos con un apoyo limitado, solo servira para expulsar a los restos de Francia.",
            0,
            "The Nippon Times: La Alianza occidental Africana gana la guerra, expulsando todas las influencias extranjeras de la region.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Ofreceremos armamentos modernos para progresarlos en el avanze, incluso a la faccion del medio.",
            1,
            "The Nippon Times: La Alianza MIlitar Francesa gana la guerra, con la clara ayuda de America.",
            "mapa_ger_linea_dura"
        );
        eventos[18] = ev;
    }
    //Turno 19: 1968 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1968, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Produccion y construccion para el imperio",
            "Nuestra industria debe tomar un enfoque para el crecimiento y mejora de la economia del Imperio."
        );
        ev.agregarOpcion(
            "Produccion enfocada en las fabricas civiles, invertiremos en obras publicas.",
            2,
            "The Nippon Times: Tokyo tiene planes para la infraestructura civil.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Produccion enfocada en las fabricas militares, invertiremos en armamento.",
            0,
            "The Nippon Times: Tokyo tiene planes para la produccion de armas.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Produccion enfocada en bienes de consumo, satisficaremos las demandas de los alemanes.",
            1,
            "The Nippon Times: Tokyo tiene planes para el bienestar de la poblacion.",
            "mapa_ger_linea_dura"
        );
        eventos[19] = ev;
    }
//Turno 20: 1968 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1968, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La Guerra de la India",
            "Nuestro escenario tambien extienede a la India cuando nuestra faccion India por fin da enfrentamiento a la India resguardad por la OFN."
        );
        ev.agregarOpcion(
            "Enviemos apoyo logistico suficiente para que continuen su avance.",
            1,
            "The Nippon Times: La Republica libre de la India es victoriosa junto a la influencia del imperio del sol naciente.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Enviemos las mejores divisiones para llegar hasta Nueva Dehli.",
            0,
            "The Nippon Times: La Republica de la India vence a la influencia del Imperio Japones, quedando del lado del tio Sam.",
            "mapa_ger_linea_dura"
        );
        eventos[20] = ev;
    }
    //Turno 21: 1969 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1969, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Obras para los japoneses",
            "El poder no solo se muestra por la fuerza, sino por las obras, debemos desarrollar infraestructura para el bien de los japoneses."
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en hospitales, escuelas y prisiones, todo para el bien de la poblacion japonesa",
            2,
            "The Nippon Times: El gobierno de Tokyo hace infraestructura para la calidad de vida de los japones.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en Bases armadas, astilleros y oficinas administrativas, todo para el bien del imperio",
            0,
            "The Nippon Times: El Gobierno de Tokyo hace infraestructura para el bien del control en los japones.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en plantas termoelectricas y reactores nucleares, todo por el bien de la economia del Japon",
            1,
            "The Nippon Times: El gobierno de Tokyo hace infraestructura para el desarrollo economico de su imperio.",
            "mapa_ger_linea_dura"
        );
        eventos[21] = ev;
    }
    //Turno 22: 1969 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1969, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Cuestion de las armas nucleares",
            "El Imperio ha sido el primer pais en todo el mundo en usar el poder nuclear, el problema es como mantener tanto poder junto a nuestros adversarios que de igual forman tienen ese poder."
        );
        ev.agregarOpcion(
            "El Japon debe limitarse en cuanto al poder nuclear para el bien de los alemanes.",
            0,
            "The Nippon Times: El Japon aleman toma medidas para controlar el poder nuclear.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "El Japon tiene que seguir siendo una gran amenaza nueclear como advertencia mundial.",
            1,
            "The Nippon Times: El Japon no se detendra y se muestra como una amenaza global.",
            "mapa_ger_linea_dura"
        );
        eventos[22] = ev;
    }
    //Turno 23: 1969 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1969, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Grietas en la Esfera de Coprosperidad",
            "A finales de los años 60, las protestas autonomistas y la presion economica en Asia y el Pacifico amenazan la estabilidad del bloque japones."
        );
        ev.agregarOpcion(
            "Desplegar tropas para sofocar cualquier levantamiento con mano firme.",
            0,
            "The Nippon Times: Tokio impone el orden por la fuerza, aunque crecen los resentimientos en los territorios ocupados.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Ofrecer concesiones comerciales y mayor autonomia local a los gobiernos aliados.",
            2,
            "The Nippon Times: Las reformas calman parte del descontento y fortalecen los lazos economicos con el Imperio.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Reforzar la vigilancia naval y la diplomacia sin comprometer demasiados recursos.",
            1,
            "The Nippon Times: Japon mantiene bajo control las rutas principales mientras vigila de cerca a los movimientos rebeldes.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Invertir en puertos, ferrocarriles y suministro para integrar mejor el bloque.",
            3,
            "The Nippon Times: Las nuevas obras de conexion mejoran el abastecimiento y afianzan la influencia nipona en la region.",
            "mapa_ger_linea_dura"
        );
        eventos[23] = ev;
    }
    //Turno 24: 1970 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1970, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La crisis el petroleo - Yemen y Oman",
            "En un oriente proximo casi dominado por el Reino de Italia, los paises ricos en petroleo cayeron en guerras civiles, esto causa que el precio del petroleo se dispare en todo el mundo, afectando tanto a America, a Alemania y a nosotros mismos, aun asi debemos ganar influencia en esta region, empezando por Yemen y Oman"
        );
        ev.agregarOpcion(
            "Debemos intervenir con todo apoyo militar y logistico a las facciones que esten a nuestro favor.",
            2,
            "The Nippon Times: Yemen se vuelve a favor de Japon, mientras la influencia alemana en Oman toma el mismo pais.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Debemos intervenir pero con menor medida, con tal de contrarestar las influencias de Alemania, America e Italia.",
            3,
            "The Nippon Times: Yemen y Oman pasan de ser monarquias vinculadas con Italia a ser estados teocraticos vinculadas a Japon.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enviaremos fuerzas mecanicas para aplastar a las influencias rivales, oriente proximo tiene que estar de nuestro lado.",
            1,
            "The Nippon Times: Oman toma un rumbo con Japon, pero Yemen se queda como una monarquia con vinculos italianos.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Limitaremos el apoyo armamentistico, el Imperio debe pensar en nuevas estrategias para el petroleo.",
            0,
            "The Nippon Times: Italia mantiene la influencia en ambos territorios, alejando a Alemania y Japon.",
            "mapa_ger_linea_dura"
        );
        eventos[24] = ev;
    }
    //Turno 25: 1970 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1970, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La crisis del petroleo - Irak",
            "ya una vez visto al sur de la peninsula arabica, ahora enfoquemonos un poco mas al norte, en Irak."
        );
        ev.agregarOpcion(
            "Debemos intervenir con todo apoyo militar y logistico a las faccion que este a nuestro favor.",
            3,
            "The Nippon Times: Irak pasa a ser un estado teocratico con un gran respaldo japones.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Debemos intervenir pero con menor medida, con tal de contrarestar las influencias de Alemania, America e Italia.",
            2,
            "The Nippon Times: Irak ahora es una republica populista con una gran influencia alemana.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enviaremos fuerzas mecanicas para aplastar a las influencias rivales, oriente proximo tiene que estar de nuestro lado.",
            0,
            "The Nippon Times: El gobierno con la influencia italiana mantiene el control en Irak.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Limitaremos el apoyo armamentisitco, el Imperio debe pensar en nuevas estrategias para el petroleo.",
            1,
            "The Nippon Times: Irak ahora se ha vuelto en una republica mas democratica con favor a America.",
            "mapa_ger_linea_dura"
        );
        eventos[25] = ev;
    }
    //Turno 26: 1970 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1970, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La crisis el petroleo - Ejipto",
            "Pasando a un terreno mas cercano a Europa, Ejipto se divide en dos conflictos, uno desde El Cairo y otro en el sur con los sudanes enfrentandose entre si"
        );
        ev.agregarOpcion(
            "Debemos intervenir con todo apoyo militar y logistico a las facciones que esten a nuestro favor.",
            2,
            "The Nippon Times: Ejipto toma un rumbo teocratico con ayuda japonesa, mientras America toma influencia en Sudan.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Debemos intervenir pero con menor medida, con tal de contrarestar las influencias de Alemania, America e Italia.",
            3,
            "The Nippon Times: Ejipto y Sudan pasan a una influencia japonesa, preocupando mucho a Italia.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Enviaremos fuerzas mecanicas para aplastar a las influencias rivales, oriente proximo tiene que estar de nuestro lado.",
            1,
            "The Nippon Times: Japon pierde la influencia en Ejipto retomada por influencia italiana, pero al menos retoma en Sudan.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Limitaremos el apoyo armamentisitco, el Imperio debe pensar en nuevas estrategias para el petroleo.",
            0,
            "The Nippon Times: Japon pierde la influencia en ambos territorios, siendo tomados por la influencia alemana.",
            "mapa_ger_linea_dura"
        );
        eventos[26] = ev;
    }
    //Turno 27: 1971 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1971, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Negocios con la Federacion siberiana",
            "Siberia se une bajo el un mando democratico de Novosibirsk, este misma nacion buscara vincularse o cerrar negocios con nosotros."
        );
        ev.agregarOpcion(
            "Daremos una oportunidad a los siberianos.",
            2,
            "The Nippon Times: Los japoneses abren sus puertas a Siberia para el comercio.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "El imperio se limitara mas con los rusos.",
            1,
            "The Nippon Times: Los japoneses minimizaran las relaciones con Novosibirsk.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "No nos interesa tener relaciones comerciales con Novosibirsk.",
            0,
            "The Nippon Times: Los japoneses no estan interesados en darles la mano a los rusos.",
            "mapa_ger_linea_dura"
        );
        eventos[27] = ev;
    }
    //Turno 28: 1971 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1971, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Nueva infraestructura para el Imperio",
            "El Imperio apunta a seguir con mas obras que beneficien al pueblo japones."
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en hospitales, escuelas y prisiones, todo para el bien de la poblacion japonesa",
            2,
            "The Nippon Times: El gobierno de Japon hace infraestructura para la calidad de vida de los japoneses.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en Bases armadas, astilleros y oficinas administrativas, todo para el bien del imperio",
            0,
            "The Nippon Times: El Gobierno de Japon hace infraestructura para el bien del control en el Imperio.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en plantas termoelectricas y reactores nucleares, todo por el bien de la economia del Imperio",
            1,
            "The Nippon Times: El gobierno de Japon hace infraestructura para el desarrollo economico de su imperio.",
            "mapa_ger_linea_dura"
        );
        eventos[28] = ev;
    }
    //Turno 29: 1971 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1971, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "El escenario antartico",
            "Durante mucho tiempo la antartida fue un escenario muy aislado de la guerra fria, aunque de igual debemos hacer algun movimiento final con tal de enfretar a la influencia rival."
        );
        ev.agregarOpcion(
            "Deberiamos dejar de concentrarnos en esta region aislada, concentremonos en el Pacifico y Asia.",
            0,
            "The Nippon Times: Japon pierde cada vez interes en la Antartida.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Tomemos medidas necesarias para establecerse en lo minimo en esta region del mundo.",
            1,
            "The Nippon Times: Japon refuerza obras para seguir en la Antartida.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Reforzemos bases e investigaciones en este lugar con tal de contrarrestar a America y Alemania.",
            2,
            "The Nippon Times: Japon invierte en la Antartida para no desvincularse de sus rivales.",
            "mapa_ger_linea_dura"
        );
        eventos[29] = ev;
    }
    //Turno 30: 1972- Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1972, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Guerra Civil Persica",
            "La monarquia persica a decaido bastante en Beirut, lo que causo que estallara una guerra civil en el reino, aumentando mas la situacion del petroleo, pero debemos contrarestar la influencia enemiga en el pais."
        );
        ev.agregarOpcion(
            "Defendamos Beirut hasta que las facciones se terminen de enfrentarse entre si.",
            3,
            "The Nippon Times: La Republic Islamica de Persia se mantiene victoriosa frente a la rebeliones con bastante ayuda japonesa.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Avancemos con nuestra ofensiva relampago contra la influencia enemiga al resto del reino.",
            0,
            "The Nippon Times: Sale victorioso de la guerra una faccion Comunista, cuales no tienen alineacion pero aun asi tomaran rumbo en Persia.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Usemos sobre todo aviones para dominar cielos persicos para dominar alemanes y americanos",
            1,
            "The Nippon Times: La Republica de Persia se establece como una nueva democracia en oriente proximo, alineados con la OFN.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Bastemos con solo enviar apoyo logistico, lo bastante para que la monarquia se defienda y contraataque.",
            2,
            "The Nippon Times: Se reestablece victorioso un Estado democratico en Persia, aunque no va con los intereses de la OFN, sino con los rusos.",
            "mapa_ger_linea_dura"
        );
        eventos[30] = ev;
    }
    //Turno 31: 1972 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1972, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Una nueva imagen nipona para los 70's",
            "Tras mas de 10 años de conflictos indirectos contra Alemania y America, Japon decide verse mas abierto al mundo."
        );
        ev.agregarOpcion(
            "Estableceremos relaciones diplomaticas mas abiertas incluso con las otras facciones rivales.",
            2,
            "The Nippon Times: Japon se muestra menos docil frente a la OFN y el Pacto.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Participaremos en eventos internacionales sin buscar algun tipo de conspiracion en las sombras.",
            0,
            "The Nippon Times: Japon se muestra como una nacion en la que busca no verse amenazadora.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Formaremos de acuerdos en lugares neutros como Suiza donde se calmara las tensiones con America y Alemania.",
            1,
            "The Nippon Times: Japon no buscara elevar la amenaza nuclear, sobre todo en contra de America.",
            "mapa_ger_linea_dura"
        );
        eventos[34] = ev;
    }
    //Turno 32: 1972 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1972, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Un nuevo rumbo para el liderazgo en Tokio",
            "El liderazgo actual esta llegando a sus ultimos años, pero antes se debe escoger que tipo de gobierno heredara sin que la inestabilidad sacuda al Imperio de nuevo."
        );
        ev.agregarOpcion(
            "Un Imperio mas reformista nos servira para ajustarnos en las proximas decadas.",
            1,
            "The Nippon Times: Los japoneses logran reorganizar el sistema rapidamente, pero la poblacion sufre por la falta de recursos y la escasez de alimentos.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Un Imperio mas reaccionario nos servira para mantener los valores tradicionales del estado.",
            0,
            "The Nippon Times: Los japoneses optan por una reorganizacion gradual que les permite mantener el control sobre las diversas regiones del Imperio.",
            "mapa_ger_linea_dura"
        );
        eventos[32] = ev;
    }
    //Turno 33: 1973 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1973, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Un trato con la federacion Rusa",
            "Tras la reunificacion rusa, Novosibirsk busca el control de hasta Vladivostok en manchuria, acambio de ciertos beneficios."
        );
        ev.agregarOpcion(
            "Les entregaremos el norte, a cambio de inversiones en Manchuria.",
            0,
            "The Nippon Times: Los japoneses devuelven Parte de Manchuria a acambio de beneficios economicos.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Les entregaremos hasta el sur de manchuria, por beneficios economicos.",
            2,
            "The Nippon Times: Los japoneses devuelven Parte de Manchuria a acambio de beneficios economicos.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Les daremos hasta Vladivostok para asi confomarlos a cambios de recursos en Siberia.",
            3,
            "The Nippon Times: Los japoneses devuelven el territorio de Vladivostok, a cambio de acceso a recursos en Siberia.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "No negociaremos nuestros territorios conquistados",
            1,
            "The Nippon Times: Los japoneses se abstienen a cualquier negociacion con los rusos.",
            "mapa_ger_linea_dura"
        );
        eventos[33] = ev;
    }
    //Turno 34: 1973 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1973, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Made in Japan",
            "A principios de los años 70, la industria manufacturera, electronica y automotriz japonesa gana prestigio mundial, planteando como aprovechar este auge."
        );
        ev.agregarOpcion(
            "Orientar las fabricas hacia armamento, barcos y suministros militares del Imperio.",
            0,
            "The Nippon Times: Tokio prioriza la produccion belica y frena parte del empuje comercial civil.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Impulsar la exportacion de electronica, motores y bienes de consumo en mercados externos.",
            2,
            "The Nippon Times: Los productos japoneses ganan terreno en el comercio exterior y fortalecen las divisas del pais.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Consolidar primero el mercado interno y proteger la industria nacional ante la volatilidad global.",
            1,
            "The Nippon Times: Japon asegura el abastecimiento interno y mantiene un crecimiento estable pero cauteloso.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Invertir en investigacion, precision industrial y nuevas tecnologias para liderar el mercado.",
            3,
            "The Nippon Times: El sello Made in Japan se consolida como sinonimo de innovacion y competitividad global.",
            "mapa_ger_linea_dura"
        );
        eventos[34] = ev;
    }
//Turno 35: 1973 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1973, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "El status de los Zaibatsu",
            "Los grandes conglomerados industriales y financieros concentran un enorme poder en Japon, y Tokio debe decidir que rol tendran en el estado."
        );
        ev.agregarOpcion(
            "Subordinar por completo a los zaibatsu a las directivas militares y estatales.",
            0,
            "The Nippon Times: El gobierno impone el control directo sobre los conglomerados, aunque reduce la agilidad comercial.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Permitir una competencia regulada y mayor apertura en los negocios.",
            2,
            "The Nippon Times: La flexibilizacion dinamiza la economia y atrae mayor inversion hacia el pais.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Mantener el equilibrio tradicional entre los grandes grupos y la burocracia imperial.",
            1,
            "The Nippon Times: Los zaibatsu conservan influencia clave bajo la supervision del gabinete de Tokio.",
            "mapa_ger_linea_dura"
        );
        eventos[35] = ev;
    }
    //Turno 36: 1974 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1974, 1, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "La Orden 33",
            "Ante las tensiones economicas y los movimientos opositores en el bloque, se emite la Orden 33 para fijar prioridades urgentes."
        );
        ev.agregarOpcion(
            "Aplicar la Orden 33 con medidas de seguridad estrictas y censura reforzada.",
            0,
            "The Nippon Times: La Orden 33 contiene los disturbios de inmediato a costa de endurecer el clima politico.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Limitar la Orden 33 a proteger infraestructura critica, puertos y suministro energetico.",
            1,
            "The Nippon Times: Tokio asegura las redes esenciales sin paralizar por completo la vida cotidiana.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Usar la Orden 33 para impulsar reformas administrativas y aliviar el malestar social.",
            2,
            "The Nippon Times: Las medidas moderadas de la Orden 33 reducen la presion interna y estabilizan el frente.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Reorganizar la cadena de mando y la industria bajo una planificacion de largo alcance.",
            3,
            "The Nippon Times: La Orden 33 reordena las prioridades nacionales y da mayor solidez al estado.",
            "mapa_ger_linea_dura"
        );
        eventos[36] = ev;
    }
    //Turno 37: 1974 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1974, 2, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "Cuestion coreana",
            "La inestabilidad y las demandas autonomistas en la peninsula de Corea exigen una respuesta clara de Tokio."
        );
        ev.agregarOpcion(
            "Reprimir cualquier foco rebelde en Corea con un despliegue militar contundente.",
            0,
            "The Nippon Times: El despliegue militar sofoca las protestas, pero deja un clima hostil prolongado en la peninsula.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Combinar vigilancia fronteriza con concesiones economicas y gestion local.",
            2,
            "The Nippon Times: Los acuerdos economicos y el control medido calman parte de la tension en Corea.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Mantener guarniciones en puntos clave sin comprometer reservas mayores.",
            1,
            "The Nippon Times: Japon sostiene posiciones estrategicas en Corea mientras evita una escalada mayor.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Impulsar un plan de desarrollo e integracion controlada para la region.",
            3,
            "The Nippon Times: Las nuevas inversiones buscan afianzar la estabilidad y el vinculo de Corea con Tokio.",
            "mapa_ger_linea_dura"
        );
        eventos[37] = ev;
    }
    //Turno 38: 1974 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1974, 3, "JAP", "Reich_Sucesion",
            "mapa_ger_europa_1962",
            "El Destino definitivo del pais del sol naciente",
            "En 1974 llega el momento decisivo que define el rumbo futuro de Japon tras una decada de tensiones globales."
        );
        ev.agregarOpcion(
            "Consolidar un estado autoritario y militarizado que preserve el orden imperial.",
            0,
            "The Nippon Times: Japon cierra la etapa aferrado a la autoridad central y al control estatal.",
            "mapa_ger_berlin"
        );
        ev.agregarOpcion(
            "Avanzar hacia una reforma politica y economica que abra el sistema a nuevos tiempos.",
            2,
            "The Nippon Times: El pais inicia una transformacion reformista para adaptarse al escenario internacional.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Sostener una linea pragmatica centrada en la estabilidad y el comercio.",
            1,
            "The Nippon Times: Japon apuesta por la cautela y el equilibrio para atravesar los años siguientes.",
            "mapa_ger_linea_dura"
        );
        ev.agregarOpcion(
            "Encabezar una modernizacion profunda que proyecte a Japon como potencia tecnologica y regional.",
            3,
            "The Nippon Times: Con una apuesta decidida por la modernizacion, Japon define un nuevo horizonte para su futuro.",
            "mapa_ger_linea_dura"
        );
        eventos[38] = ev;
    }
}
#endif