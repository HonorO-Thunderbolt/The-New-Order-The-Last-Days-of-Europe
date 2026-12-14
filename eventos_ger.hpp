#ifndef EVENTOS_GER_HPP
#define EVENTOS_GER_HPP
#include <vector>
#include "backend.hpp"

inline void cargarEventosGER(std::vector<EventoTurno>& eventos) {
    eventos.clear();
    eventos.resize(39);
    // Turno 0: 1962 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1962, 1, "GER", "eveger/escudoger.png",
            "eveger/pact1.png",
            "El Reich de las mil semanas",
            "El gran reich aleman se alza, tras la victoria contundente en 1945 tras el bombardeo atomico a Pearl Harbor, sin embargo tras el crack de los 50's la posicion de Alemania se vio afectada contra el enemigo, que medidas tomamos por mientras?."
        );
        ev.agregarOpcion(
            "Una ultima conquista, La luna.",
            2,
            "Volkischer Beobachter: Los alemanes demostraron su supremacia tecnologica y militar al conquistar la luna, el mundo se rinde ante la supremacia alemana.",
            "eveger/luna.png"
        );
        ev.agregarOpcion(
            "Terminar la construccion de Germania.",
            1,
            "Volkischer Beobachter: El ambicioso proyecto de arquitectura nazi termina su construccion, reflejando el orgullo nacional.",
            "eveger/germania.png"
        );
        ev.agregarOpcion(
            "Interes en el lago Congo.",
            0,
            "Volkischer Beobachter: Los alemanes no solo se ocuparon de tomar casi toda Europa, sino tambien de expandirse al continente africano.",
            "eveger/lagoCongo.png"
        );
        eventos[0] = ev;
    }
    // Turno 1: 1962 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1962, 2, "GER", "eveger/escudoger.png",
            "eveger/repdom.png",
            "Negocios con Trujillo en el caribe.",
            "Los alemanes buscan expandir sus intereses en el Caribe, especialmente en la relación con el régimen de Trujillo al contrarestarse con la OFN."
        );
        ev.agregarOpcion(
            "El Reich les ofrecera apoyo militar y logístico.",
            1,
            "Volkischer Beobachter: La reberlion de la OFN es sofocada gracias a la ayuda alemana, Trujillo agradece el apoyo y se compromete a mantener la estabilidad en la region.",
            "eveger/repdomger.png",
            3
        );
        ev.agregarOpcion(
            "Germania solo se interesa en el comercio y la economia.",
            0,
            "Volkischer Beobachter: La rebelion vence a Trujillo, la OFN mantendra su posicion en la isla.",
            "eveger/repdomofn.png",
            1
        );
        eventos[1] = ev;
    }
    // Turno 2: 1962 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1962, 3, "GER", "eveger/escudoger.png",
            "evejap/madcris.png",
            "Inquietud en los Comisariado del Madagascar",
            "La inestabilidad del Reichcommisrat del Madagascar genera preocupacion en Berlin, se deben tomar medidas para asegurar la estabilidad y el control de la region."
        );
        ev.agregarOpcion(
            "Ayudar a las guarniciones locales a mantener el control con divisiones de refuerzo",
            2,
            "Volkischer Beobachter: El Reich recupera el control de la region de Madagascar.",
            "evejap/madger.png",
            2
        );
        ev.agregarOpcion(
            "Enviar el armamento y la maquinaria de guerra para sofocar la rebelion.",
            0,
            "Volkischer Beobachter: Japon logra expandirse hasta africa con la victoria en Madagascar de la rebelion.",
            "evejap/madjap.png",
            4
        );
        ev.agregarOpcion(
            "Limitarse a mantener las posiciones actuales en la colonia",
            1,
            "Volkischer Beobachter: La OFN mantiene una nueva posicion en Africa con la victoria de la rebelion.",
            "evejap/madusa.png",
            3
        );
        eventos[2] = ev;
    }
    // Turno 3: 1963 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1963, 1, "GER", "eveger/escudoger.png",
            "eveger/hitler.png",
            "Una casa Dividia",
            "Un supuesto espia japones ataca al Führer en su residencia, causando conmoción en el Reich y tambien la pregunta del proximo sucesor del Reich de los mil años."
        );
        ev.agregarOpcion(
            "Albert Speer, el arquitecto del Reich, el Reformista.",
            3,
            "Volkischer Beobachter: Hitler escoje a Albert Speer, el reformista, como su sucesor.",
            "eveger/spper.png",
            -2
        );
        ev.agregarOpcion(
            "Martin Bormann, el Organizador del Reich, el Conservador.",
            2,
            "Volkischer Beobachter: Hitler escoje a Martin Bormann, el conservador, como su sucesor.",
            "eveger/borman.png",
            1
        );
        ev.agregarOpcion(
            "Hermann Goring, el Lider de la Luftwaffe, el Militarista.",
            1,
            "Volkischer Beobachter: Hitler escoje a Hermann Göring, el militarista, como su sucesor.",
            "eveger/goring.png",
            2
        );
        ev.agregarOpcion(
            "Reinhard Heydrich, el Jefe de la SS, el Carnicero.",
            0,
            "Volkischer Beobachter: Hitler escoje a Reinhard Heydrich, el carnicero, como su sucesor.",
            "eveger/heydrich.png",
            5
        );
        eventos[3] = ev;
    }
    // Turno 4: 1963 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1963, 2, "GER", "eveger/escudoger.png",
            "eveger/civilwarger.png",
            "La Guerra Civil Alemana",
            "Apesar de que Hitler ya escogiera a su succesor, las otras facciones no aceptan el cambio y buscan influir en la decision mediante las sombras, y tras la muerte del Führer, la tension crecio hasta estallar una guerra entre alemanes fuera de las praderas de Germania."
        );
        ev.agregarOpcion(
            "Debemos usar la blitzkrieg para sofocar la rebelion y mantener el control del Reich",
            3,
            "Volkischer Beobachter: La faccion escogida por Hitler gana terreno en el Reich, aun asi hay un imperio que reconstruir.",
            "eveger/civilwargerres.png",
            -2
        );
        ev.agregarOpcion(
            "Mantengamos un frente hasta desgastar al enemigo y tal vez negociar una salida.",
            2,
            "Volkischer Beobachter: La faccion escogida por Hitler gana terreno en el Reich, la reconstruccion del imperio no costara mucho para el nuevo Führer.",
            "eveger/civilwargerres.png",
            0
        );
        ev.agregarOpcion(
            "Concentremos los ataques con la ayuda de la Luftwaffe y la Kriegsmarine para aplastar a los rebeldes.",
            0,
            "Volkischer Beobachter: La faccion escogida por Hitler gana terreno en el Reich, pero la reconstruccion saldra muy cara para los alemanes.",
            "eveger/civilwargerres.png",
            4
        );
        ev.agregarOpcion(
            "Cada aleman debe decidir su lealtad y actuar en consecuencia, sin esperar a la cumbre.",
            1,
            "Volkischer Beobachter: La faccion escogida por Hitler gana terreno en el Reich, pero la poblacion alemania sufrio severas consecuencias.",
            "eveger/civilwargerres.png",
            3
        );
        eventos[4] = ev;
    }
    // Turno 5: 1963 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1963, 3, "GER", "eveger/escudoger.png",
            "eveger/recger.png",
            "El plan para la reconstruccion del Reich",
            "Hubieron bastantes bajas tanto humanas como materiales en toda la guerra, por lo que debe haber un plan de reconstruccion."
        );
        ev.agregarOpcion(
            "Reconstruccion rapida y centralizada para recuperar el control del Reich.",
            0,
            "Volkischer Beobachter: Los alemanes logran reconstruir el Reich rapidamente, pero la poblacion sufre por la falta de recursos y la escasez de alimentos.",
            "eveger/recger2,png"
        );
        ev.agregarOpcion(
            "Reconstruccion lenta y descentralizada para tomar riendas seguras del Reich.",
            1,
            "Volkischer Beobachter: Los alemanes optan por una reconstruccion gradual que les permite mantener el control sobre las diversas regiones del Reich.",
            "eveger/recger2.png"
        );
        eventos[5] = ev;
    }
    //Turno 6: 1964 - Temp 1 
    {
        EventoTurno ev;
        ev.configurar(
            1964, 1, "GER", "eveger/escudoger.png",
            "eveusa/sudafrica.png",
            "La Guerra de Sudafrica",
            "Mientras la sangre alemana se derramaba en el Gran Reich, en Africa los Reichcommissarios junto a los Boeres rebeldes luchaban contra la influencia Americana en el sur."
        );
        ev.agregarOpcion(
            "El Reich debe centrarse en Europa, aunque servira enviar algunos suministros y armas a Africa con tal de contrarestar a la OFN.",
            0,
            "Volkischer Beobachter: La Republica de Sudafrica gana la guerra, llegando hasta incluso llegar a Leopoldville, la OFN tomará el control de ciertos territorios para establecer la democracia en Africa.",
            "eveusa/sudafricaUSA.png",
            5
        );
        ev.agregarOpcion(
            "Enviemos el mayor logistico posible por el Reichskommissariat de Zentralafrika para ayudar a contrarestar la influencia Americana.",
            1,
            "Volkischer Beobachter: La guerra en Sudafrica a terminado, solo que sin un bando ganador ni perdedor, la República de Sudafrica se mantiene independiente con algunos territorios nuevos.",
            "eveusa/sudafricaUSAGER.png",
            2
        );
        ev.agregarOpcion(
            "Centremonos en el frente del Reichskommissariat de Südwestafrika con tropas y dejemos que los Boeres se encarguen del resto.",
            2,
            "Volkischer Beobachter: La guerra de Sudafrica a terminado, la rebelion boer se mantiene por algunos territorios de Sudafrica, siendo este ultimo pais perjudicado por una derrota a medias.",
            "eveusa/sudafricagerusa.png",
            -3
        );
        ev.agregarOpcion(
            "Todo el poder con Los Boeres rebeldes atraves del Reichskommissariat de Ostwestzafrica, el Reich debe involucrarse en Africa.",
            3,
            "Volkischer Beobachter: El Afrika-Schild gana en la guerra de Sudafrica, los boeres toman el control de Sudafrica, la influencia Alemana perdura en Africa.",
            "eveusa/sudafricager.png",
            -1
        );
        eventos[6] = ev;
    }
    //Turno 7: 1964 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1964, 2, "GER", "eveger/escudoger.png",
            "eveger/uk.png",
            "La guerra Civil Britanica",
            "Tras la guerra civil no solo en territorios lejanos se pierde la influecia, sino tambien en Europa, como en Reino Unido, nuestro gobierno titere sufre de un alzamiento en la isla, debemos idear algo para mantener el control sobre nuestro viejo enemmigo."
        );
        ev.agregarOpcion(
            "Retomaremos el control de la isla con la ayuda de la Luftwaffe y la Kriegsmarine, para sofocar la rebelion",
            0,
            "Volkischer Beobachter: Alemania retoma el control de la isla de Gran Bretaña, Aunque con esfuerzo se lograra reconstruir Londres.",
            "eveger/ukger.png"
        );
        ev.agregarOpcion(
            "Nos involucraremos en la guerra civil con ayuda militar y logistica, para mantener el control sobre la isla",
            1,
            "Volkischer Beobachter: Los alemanes arrasan la isla de Gran Bretaña con en 1944, los britanicos seguiran siendo parte del rebaño del Reich.",
            "eveger/ukger.png"
        );
        eventos[7] = ev;
    }
    //Turno 8: 1964 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1964, 3, "GER", "eveger/escudoger.png",
            "eveger/varsovia.png",
            "Reestablecimiento del Reich en Europa",
            "Tenemos ciertos territorios en Europa cuales estaran a nuestra merced, algunos cooperaran pero otros se obstinaran, como el Gobierno General (de Polonia), donde los polacos se alzaron contra nuestros generales en Varsovia."
        );
        ev.agregarOpcion(
            "Fuerza brutal para acabar con los polacos en Varsovia junto a nuestros generales alemanes.",
            1,
            "Volkischer Beobachter: Los alemanes toman Varsovia y extermina a la resistencia polaca.",
            "eveger/varsovia2.png"
        );
        ev.agregarOpcion(
            "Toda la ayuda posible para sofocar la rebelion polaca en Varsovia, sobre todo militar.",
            0,
            "Volkischer Beobachter: Los alemanes toman Varsovia y sofocan la rebelion polaca.",
            "eveger/varsovia2.png"
        );
        eventos[8] = ev;
    }
    //Turno 9: 1965 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1965, 1, "GER", "eveger/escudoger.png",
            "eveger/ost.png",
            "La reconquista de Ostland",
            "En el Reichskommissariat de Ostland, los grupos rebeldes se mantienen activos, desde lituanos, estonios y letones, incluso judios y hasta burgundianos batallan entre si y contra del gobierno colonial implantado."
        );
        ev.agregarOpcion(
            "Apoyemos a nuestro gobierno colonial en Ostland con ayuda militar y logistica para sofocar todas las rebeliones.",
            0,
            "Volkischer Beobachter: El Reich recupera el Reichskommissariat de Ostland sin mayores perdidas para Germania, tras un intenso conflicto.",
            "eveger/ostger.png"
        );
        ev.agregarOpcion(
            "Establezacamos nuestra propia organizacion en Ostland, usando nuestras fuerzas de manera directa y poderosa.",
            2,
            "Volkischer Beobachter: El Reich recupera el Reichskommissariat de Ostland con el apoyo de nuestras fuerzas y la Blitzkrieg.",
            "eveger/ostger.png"
        );
        ev.agregarOpcion(
            "Ataquemos con todas las fuerzas junto al gobiernno establecio en Ostland para recuperar el orden aleman.",
            1,
            "Volkischer Beobachter: El Reich recupera el Reichskommissariat de Ostland con la ayuda de los alemanes de la colonia.",
            "eveger/ostger.png"
        );
        eventos[9] = ev;
    }
    //Turno 10: 1965 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1965, 2, "GER", "eveger/escudoger.png",
            "eveger/ukr.png",
            "La reconquista del Reichkommissariat de Ucrania",
            "No solo en Ostland hubieron levantamientos, sino tambien en Ucrania en donde tanto nacionalistas, comunistas y otros grupos ucranianos se alzaron contra nuestro gobierno colonial."
        );
        ev.agregarOpcion(
            "Apoyemos a nuestro gobierno colonial en Ucrania con ayuda militar y logistica para sofocar todas las rebeliones.",
            0,
            "Volkischer Beobachter: El Reich recupera el Reichskommissariat de Ucrania sin mayores perdidas para Germania, tras un intenso conflicto.",
            "eveger/ukrger.png"
        );
        ev.agregarOpcion(
            "Establezacamos nuestra propia organizacion en Ucrania, usando nuestras fuerzas de manera directa y poderosa.",
            2,
            "Volkischer Beobachter: El Reich recupera el Reichskommissariat de Ucrania con el apoyo de nuestras fuerzas y la Blitzkrieg.",
            "eveger/ukrger.png"
        );
        ev.agregarOpcion(
            "Ataquemos con todas las fuerzas junto al gobiernno establecio en Ucrania para recuperar el orden aleman.",
            1,
            "Volkischer Beobachter: El Reich recupera el Reichskommissariat de Ucrania con la ayuda de los alemanes de la colonia.",
            "eveger/ukrger.png"
        );
        eventos[10] = ev;
    }
    //Turno 11: 1965 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1965, 3, "GER", "eveger/escudoger.png",
            "eveger/kau.png",
            "La reconquista del Reichkommissariat de Kaukasien",
            "Nuestra influencia del Caucasico no sufrio muchas levantamiento a diferencia de Ostland y Ucrania, pero aun asi hay un gobierno que busca realiniarse con nosotros pero con condiciones."
        );
        ev.agregarOpcion(
            "La seguridad, el bienestar y la influencia de los alemanes no se negocia, ataquemos con todo nuestro poder.",
            0,
            "Volkischer Beobachter: El Reich recupera el Reichskommissariat de Kaukasien con el apoyo de nuestras fuerzas y la Blitzkrieg.",
            "eveger/kau2.png"
        );
        ev.agregarOpcion(
            "Nuestro poderoso ejercito descanzara por mientras, con tal de tomar el control del Reichskommissariat de Kaukasien sin derramar sangre alemana.",
            1,
            "Volkischer Beobachter: El Reich recupera el Reichskommissariat de Kaukasien con total pacifidad y sin daños.",
            "eveger/kau2.png"
        );
        eventos[11] = ev;
    }
    //Turno 12: 1966 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1966, 1, "GER", "eveger/escudoger.png",
            "eveger/moscu.png",
            "La Reconquista del Reichkommissariat de Moskowien",
            "El control de Moscu ni siquiera es negociable, existen tantas facciones que se oponen a nuestro control, incluso alemanes tanto del Volga o de Sankt Petersburgo o Paulusburgo."
        );
        ev.agregarOpcion(
            "Ataquemos con todo nuestro ejercito para recuperar el control del Reichkommissariat de Moskowien.",
            1,
            "Volkischer Beobachter: El Reich recupera el Reichskommissariat de Moskowien con el apoyo de nuestras fuerzas y la Blitzkrieg.",
            "eveger/moscuwen.png"
        );
        ev.agregarOpcion(
            "Ataquemos con todo pero sin dañar a nuestros hermanos civiles leales al reich.",
            0,
            "Volkischer Beobachter: El Reich recupera el Reichskommissariat de Moskowien con el apoyo de nuestras fuerzas y la Blitzkrieg.",
            "eveger/moscuwen.png"
        );
        eventos[12] = ev;
    }
    //Turno 13: 1966 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1966, 2, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "Una nueva cara del Reich para el mundo",
            "Hemos retomado el control de la mayoria de las antiguas regiones del Reich, pero aún queda mucho por hacer, sobre todo siendo un jugador principal en la guerra fria."
        );
        ev.agregarOpcion(
            "Demostremonos mas fuertes y unificados ante el mundo, con una reconstruccion rapida y centralizada del Reich.",
            0,
            "Volkischer Beobachter: Germania se demuestra mas cerrada pero muy peligrosa al globo entero.",
            "eveger/germany.png",
            3
        );
        ev.agregarOpcion(
            "Demostremos un regimen menos pesado que la imagen de Hitler, con una reconstruccion lenta y descentralizada del Reich.",
            1,
            "Volkischer Beobachter: Germania se demuestra menos cerrada pero muy poderosa al mundo entero.",
            "eveger/germany.png",
            1
        );
        eventos[13] = ev;
    }
    //Turno 14: 1966 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1966, 3, "GER", "eveger/escudoger.png",
            "eveger/colombia.png",
            "La violencia",
            "En Colombia las fuerzas rebeldes se alzaron contra el gobierno de Bogota, nuestra influencia con el segundo ejercito patriotico en Cartagena nos hara llegar a Sudamerica."
        );
        ev.agregarOpcion(
            "Enviaremos las mejores tropas del reich para ayudar a nuestro aliado sudamericano.",
            2,
            "Volkischer Beobachter: La violencia acaba con la victoria de la Union Revolucionaria Colombiana de la mano de America.",
            "eveger/colusa.png",
            -1
        );
        ev.agregarOpcion(
            "Usaremos tanques y artilleria pesada para avanzar con horror hasta Bogota.",
            3,
            "Volkischer Beobachter: La violencia acaba con la victoria del Segundo Ejercito Patriotico de la mano de Alemania.",
            "eveger/colger.png",
            4
        );
        ev.agregarOpcion(
            "Nos centraremos en la Luftwaffe para apoyar las operaciones en Colombia.",
            0,
            "Volkischer Beobachter: La violencia acaba con la victoria de Nueva Granada de la mano de Japon.",
            "eveger/coljap.png",
            3
        );
        ev.agregarOpcion(
            "Optaremos con solo enviar ayuda armamentistica y logistica a nuestro amigo cafetero.",
            1,
            "Volkischer Beobachter: La violencia acaba con la victoria de la Republica Colombiana desde Bogota con ayuda de la Union Iberica.",
            "eveger/colneu.png",
            -4
        );
        eventos[14] = ev;
    }
    //Turno 15: 1967 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1967, 1, "GER", "eveger/escudoger.png",
            "eveger/comiteruso.png",
            "Un viejo aliado en el este",
            "Nuestra inteligencia a descubierto que en el este del Reichkommissariat de Moskowien se establecio un nuevo territorio llamado Comite Provisional del Occidente Ruso, gobierno liderado por el antiguo Comite para la Liberacion de los Rusos, colaboracionistas que dejamos en la ciudad de Samara y ahora tienen el control hasta en los urales."
        );
        ev.agregarOpcion(
            "No nos relacionamos con las razas inferiores, sobre todo a un rival muy antiguo del pueblo aleman.",
            0,
            "Volkischer Beobachter: El Reich aleman no reconocera al Comite Provisional del Occidente Ruso bajo ninguna circunstancia.",
            "eveger/samara.png"
        );
        ev.agregarOpcion(
            "Demostraremos relaciones diplomaticas mas cordiales a nuestros antiguos colaboradores anti-sovieticos.",
            1,
            "Volkischer Beobachter: El Reich aleman solo tendra una diplomacia mas pacifica con sus ex-colaboracionistas.",
            "eveger/samara.png"
        );
        ev.agregarOpcion(
            "Nos limitaremos a reconocerlos como otro Estado, al menos para la deportacion de Rusos.",
            2,
            "Volkischer Beobachter: El Reich aleman reconocera al Comite Provisional del Occidente Ruso pero no sera su aliada.",
            "eveger/samara.png"
        );
        ev.agregarOpcion(
            "Nos mantendremos en una conjunta alianza economica y politica.",
            3,
            "Volkischer Beobachter: El Reich aleman tendra una alianza firme con sus antiguos colaboracionistas de Samara.",
            "eveger/samara.png"
        );
        eventos[15] = ev;
    }
    //Turno 16: 1967 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1967, 2, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "Modernizar al ejercito de los alemanes",
            "Pasaron muchos años y conflictos belicos que nos estamos desgastando poco a poco armamentisticamente, debemos enfocarnos en la reformacion de las armas de nuestro imperio."
        );
        ev.agregarOpcion(
            "Enfoque en armamento y toda municion para las tropas",
            2,
            "Volkischer Beobachter: Germania moderniza a sus tropas.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Enfoque en la mecanizacion para seguir con nuestra Blitzkrieg",
            3,
            "Volkischer Beobachter: Germania moderniza sus Tanques y Motorizados.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Enfoque para la mecanizacion moderna para la Luftwaffe",
            1,
            "Volkischer Beobachter: Germania moderniza sus aviones.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Enfoque para la mecanizacion moderna para la Kriegsmarine",
            0,
            "Volkischer Beobachter: Germania moderniza su flota marina.",
            "eveger/germany.png"
        );
        eventos[16] = ev;
    }
    //Turno 17: 1967 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1967, 3, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "Un ejercito que sirva a los alemanes",
            "Tras modernizar nuestras fuerzas poderosas tambien debemos hacer el llamado a los alemanes a defender y servir a su raza."
        );
        ev.agregarOpcion(
            "En foque en tropas valientes y temibles ante el enemigo para la seguridad y servicio de Germania",
            1,
            "Volkischer Beobachter: El Gran Reich presume su ejercito mas avanzado y firme para la orden germanica.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Enfoque en mecanizados rapidos y agiles para alcanzar al enemigo y resguardar Germania",
            2,
            "Volkischer Beobachter: El Gran Reich presume de moderno motorizados para el resguarde aleman.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Enfoque en tanques mas modernos y sorpresivos para rebasar al enemigo y proteger Germania",
            3,
            "Volkischer Beobachter: El Gran Reich presume de tanques modernos para la proteccion teutonica.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Enfoque en tanques mas grandes y destructivos para aplastar al enemigo y proteger con hierro a Germania.",
            0,
            "Volkischer Beobachter: El Gran Reich presume de enormes tanques para ser la espada de hierro de Germania.",
            "eveger/germany.png"
        );
        eventos[17] = ev;
    }
    //Turno 18: 1968 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1968, 1, "GER", "eveger/escudoger.png",
            "eveger/finland.png",
            "La guerra Fino-Rusica",
            "Otro viejo aliado tambien llama la atencion al reich, Finlandia que alguna vez fue un aliado para el frente oriental la seguna guerra mundial se enfrenta contra el propio gobierno del Comite para la Liberacion de los rusos(Comite Provisional del Occidente Ruso)."
        );
        ev.agregarOpcion(
            "Deberiamos ayudar a contrarestar al Comite con ayuda armamentistica a los Finlandeses.",
            0,
            "Volkischer Beobachter: Finlandia retiene al Comite Ruso, al menos hasta el territorio de Onega.",
            "eveger/finlandone.png"
        );
        ev.agregarOpcion(
            "Germania no intervenira ni en lo minimo, que los filandeses se ocupen de lo suyo.",
            1,
            "Volkischer Beobachter: Los rusos recuperan el territorio perpetuado por los finlandeses tras la segunda guerra mundial.",
            "eveger/finlandrus.png"
        );
        eventos[18] = ev;
    }
    //Turno 19: 1968 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1968, 2, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "Refuerzo para la Luftwaffe",
            "Nuestros cielos germanicos deben estar protegidos ante el enemigo, debemos enfocarnos en que se reforzara mejor."
        );
        ev.agregarOpcion(
            "Enfoque en cazas pequeñas y medianas para que con su agilidad recorra el imperio.",
            2,
            "Volkischer Beobachter: Germania presume de cazas pequeñas pero muy agiles para el cielo teuton.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Enfoque en bombarderos medianos y grandes para causar gran daño al enemigo.",
            1,
            "Volkischer Beobachter: Germania presume de bombardeos que hasta podrian causar temblores a sus rivales.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Enfoque en helicopteros para un apoyo mas rapido para las fuerzas terrestres.",
            0,
            "Volkischer Beobachter: germania presume de helicopteros, una invencion mas moderna para las tropas.",
            "eveger/germany.png"
        );
        eventos[19] = ev;
    }
    //Turno 20: 1968 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1968, 3, "GER", "eveger/escudoger.png",
            "eveger/germany.png",
            "Refuerzos para la Kriegsmarine",
            "Nuestros mares deben estar protejidos, sobre todo contra America que tiene bases en Islandia e Islas Faroe."
        );
        ev.agregarOpcion(
            "Enfoque en los submarinos, para atacar oculto al enemigo.",
            0,
            "Volkischer Beobachter: El Reich presume de Submarinos en el mar del norte.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Enfoque en Cruceros y Destructures, debemos expandirnos por mar.",
            2,
            "Volkischer Beobachter: El Reich presume de Cruceros y Destrucores en el mar del norte.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Enfoque en Aerodromos, proteger aire y mar.",
            1,
            "Volkischer Beobachter: El Reich presume de Aerodromos en el mar del norte.",
            "eveger/germany.png"
        );
        eventos[20] = ev;
    }
    //Turno 21: 1969 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1969, 1, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "Produccion y construccion para el Reich",
            "Nuestra industria debe tomar un enfoque para el crecimiento y mejora de la economia del Reich."
        );
        ev.agregarOpcion(
            "Produccion enfocada en las fabricas civiles, invertiremos en obras publicas.",
            2,
            "Volkischer Beobachter: Germania tiene planes para la infraestructura civil.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Produccion enfocada en las fabricas militares, invertiremos en armamento.",
            0,
            "Volkischer Beobachter: Germania tiene planes para la produccion de armas.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Produccion enfocada en bienes de consumo, satisficaremos las demandas de los alemanes.",
            1,
            "Volkischer Beobachter: Germania tiene planes para el bienestar de la poblacion.",
            "eveger/germany.png"
        );
        eventos[21] = ev;
    }
    //Turno 22: 1969 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1969, 2, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "Obras para los alemanes",
            "El poder no solo se muestra por la fuerza, sino por las obras, debemos desarrollar infraestructura para el bien de los alemanes."
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en hospitales, escuelas y prisiones, todo para el bien de la poblacion germanica",
            2,
            "Volkischer Beobachter: El gobierno de Germania hace infraestructura para la calidad de vida de los alemanes.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en Bases armadas, astilleros y oficinas administrativas, todo para el bien del imperio",
            0,
            "Volkischer Beobachter: El Gobierno de Germania hace infraestructura para el bien del control en los alemanes.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en plantas termoelectricas y reactores nucleares, todo por el bien de la economia del Reich",
            1,
            "Volkischer Beobachter: El gobierno de Germania hace infraestructura para el desarrollo economico de su imperio.",
            "eveger/germany.png"
        );
        eventos[22] = ev;
    }
    //Turno 23: 1969 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1969, 3, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "Cuestion de las armas nucleares",
            "El Reich ha sido el primer pais en todo el mundo en dominar el poder nuclear, el problema es como mantener tanto poder junto a nuestros adversarios que de igual forman tienen ese poder."
        );
        ev.agregarOpcion(
            "El Reich debe limitarse en cuanto al poder nuclear para el bien de los alemanes.",
            0,
            "Volkischer Beobachter: El Reich aleman toma medidas para controlar el poder nuclear.",
            "eveger/germany.png",
            -5
        );
        ev.agregarOpcion(
            "El Reich tiene que seguir siendo una gran amenaza nueclear como advertencia mundial.",
            1,
            "Volkischer Beobachter: El Reich no se detendra y se muestra como una amenaza global.",
            "eveger/germany.png",
            5
        );
        eventos[23] = ev;
    }
    //Turno 24: 1970 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1970, 1, "GER", "eveger/escudoger.png",
            "eveger/oil1.png",
            "La crisis el petroleo - Yemen y Oman",
            "En un oriente proximo casi dominado por el Reino de Italia, los paises ricos en petroleo cayeron en guerras civiles, esto causa que el precio del petroleo se dispare en todo el mundo, afectando tanto a America, a Japon y a nosotros mismos, aun asi debemos ganar influencia en esta region, empezando por Yemen y Oman"
        );
        ev.agregarOpcion(
            "Debemos intervenir con todo apoyo militar y logistico a las facciones que esten a nuestro favor.",
            2,
            "Volkischer Beobachter: Yemen se vuelve estar a favor de Alemania, mientras la influencia Japonesa en Oman toma el mismo pais.",
            "eveger/oilgerjap.png",
            2
        );
        ev.agregarOpcion(
            "Debemos intervenir pero con menor medida, con tal de contrarestar las influencias de Japon, America e Italia.",
            3,
            "Volkischer Beobachter: Yemen y Oman pasan de ser monarquias vinculadas con Italia a ser estados populistas vinculadas a Alemania.",
            "eveger/oilger.png",
            4
        );
        ev.agregarOpcion(
            "Enviaremos fuerzas mecanicas para aplastar a las influencias rivales, oriente proximo tiene que estar de nuestro lado.",
            1,
            "Volkischer Beobachter: Oman toma un rumbo con Alemania, pero Yemen se queda como una monarquia con vinculos italianos.",
            "eveger/oilitager.png",
            -2
        );
        ev.agregarOpcion(
            "Limitaremos el apoyo armamentisitco, el Reich debe pensar en nuevas estrategias para el petroleo.",
            0,
            "Volkischer Beobachter: Italia mantiene la influencia en ambos territorios, alejando a Japon y alemania.",
            "eveger/oilita.png",
            -4
        );
        eventos[24] = ev;
    }
    //Turno 25: 1970 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1970, 2, "GER", "eveger/escudoger.png",
            "eveger/irq.png",
            "La crisis del petroleo - Irak",
            "ya una vez visto al sur de la peninsula arabica, ahora enfoquemonos un poco mas al norte, en Irak."
        );
        ev.agregarOpcion(
            "Debemos intervenir con todo apoyo militar y logistico a las faccion que este a nuestro favor.",
            2,
            "Volkischer Beobachter: Irak pasa a ser un estado teocratico con un gran respaldo japones.",
            "eveger/irqjap.png",
            3
        );
        ev.agregarOpcion(
            "Debemos intervenir pero con menor medida, con tal de contrarestar las influencias de Japon, America e Italia.",
            3,
            "Volkischer Beobachter: Irak ahora es una republica populista con una gran influencia germanica.",
            "eveger/irqger.png",
            4
        );
        ev.agregarOpcion(
            "Enviaremos fuerzas mecanicas para aplastar a las influencias rivales, oriente proximo tiene que estar de nuestro lado.",
            0,
            "Volkischer Beobachter: El gobierno con la influencia italiana mantiene el control en Irak.",
            "eveger/irqita.png",
            -2
        );
        ev.agregarOpcion(
            "Limitaremos el apoyo armamentisitco, el Reich debe pensar en nuevas estrategias para el petroleo.",
            1,
            "Volkischer Beobachter: Irak ahora se ha vuelto en una republica mas democratica con favor a America.",
            "eveger/irqusa.png",
            2
        );
        eventos[25] = ev;
    }
    //Turno 26: 1970 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1970, 3, "GER", "eveger/escudoger.png",
            "eveger/eji1.png",
            "La crisis el petroleo - Ejipto",
            "Pasando a un terreno mas cercano a Europa, Ejipto se divide en dos conflictos, uno desde El Cairo y otro en el sur con los sudanes enfrentandose entre si"
        );
        ev.agregarOpcion(
            "Debemos intervenir con todo apoyo militar y logistico a las facciones que esten a nuestro favor.",
            2,
            "Volkischer Beobachter: Ejipto toma un rumbo populista con ayuda alemana, mientras America toma influencia en Sudan.",
            "eveger/ejigerusa.png",
            2
        );
        ev.agregarOpcion(
            "Debemos intervenir pero con menor medida, con tal de contrarestar las influencias de Japon, America e Italia.",
            3,
            "Volkischer Beobachter: Ejipto y Sudan pasan a una influencia alemana, preocupando mucho a Italia.",
            "eveger/ejiger.png",
            4
        );
        ev.agregarOpcion(
            "Enviaremos fuerzas mecanicas para aplastar a las influencias rivales, oriente proximo tiene que estar de nuestro lado.",
            1,
            "Volkischer Beobachter: Alemania pierde la influencia en Ejipto retomada por influencia italiana, pero al menos retoma en sudan .",
            "eveger/ejiitager.png",
            -2
        );
        ev.agregarOpcion(
            "Limitaremos el apoyo armamentisitco, el Reich debe pensar en nuevas estrategias para el petroleo.",
            0,
            "Volkischer Beobachter: Alemania pierda la influencia en ambos territorios, Siendo tomados por la influencia japonesa.",
            "eveger/ejijap.png",
            3
        );
        eventos[26] = ev;
    }
    //Turno 27: 1971 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1971, 1, "GER", "eveger/escudoger.png",
            "eveger/bur.png",
            "FALL SCHWARZ",
            "El estado SS de borgoña es el estado mas peligroso en todo el mundo, buscaba cumplir el Globalplanen, que era la aniquilacion mundial con una guerra termonuclear para expandir la raza aria en todo el mundo, durante años estuvieron buscando alterar las relaciones internacionales para tal cometido, pero cayeron junto a su fantasia, y este es el momento de actuar."
        );
        ev.agregarOpcion(
            "Ataquemos rapido con toda la fuerza armamentistica hasta llegar a Paris",
            0,
            "Volkischer Beobachter: Alemania termina con el estado burgundiano tras una barrida en Paris, estableciendo un gobierno de reconstruccion.",
            "eveger/burger.png",
            -5
        );
        ev.agregarOpcion(
            "Colaboremos con los franceses para acabar con este enfermizo estado sombra",
            1,
            "Volkischer Beobachter: Alemania termina con la sombra burgundiana con cordinacion de los franceses, repartiendo los territorios y estableciendo una alianza abierta.",
            "eveger/burfra.png",
            -4
        );
        eventos[27] = ev;
    }
    //Turno 28: 1971 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1971, 2, "GER", "eveger/escudoger.png",
            "eveger/transi.png",
            "Cuestion de Trasnistria",
            "Nuestro aliados rumanos nos proponen ofrecer el gobierno de Transnistria como una coolonia del este mas, debido a que no tuvieron mejor administracion en dicha region."
        );
        ev.agregarOpcion(
            "Tomaremos este territorio con tal de expandir la raza germanica.",
            1,
            "Volkischer Beobachter: El Reich suma un nuevo titere en el este, la colonizacion presigue.",
            "eveger/transi.png"
        );
        ev.agregarOpcion(
            "Tenemos asuntos mejores que los fracasos de Rumania",
            0,
            "Volkischer Beobachter: El Reich rechaza tal propuesta, la colonizacion tiene mejores lugares.",
            "eveger/transi.png"
        );
        eventos[28] = ev;
    }
    //Turno 29: 1971 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1971, 3, "GER", "eveger/escudoger.png",
            "eveger/slave.png",
            "La Revuelta Eslava",
            "En las colonias del este los eslavos cuales tratados como esclavos se levantaron, tomando el control desde Varsovia hasta Moskowien, pidiendo ser libres ante el yugo teuton."
        );
        ev.agregarOpcion(
            "Escucharemos sus demandas, evitaremos el derrame de sangre.",
            0,
            "Volkischer Beobachter: Alemania cede antes los esclavos en Europa del este, haciendo que las Reichkommissarriat pasen ser un estado titere moderado.",
            "eveger/slavepact.png",
            -4
        );
        ev.agregarOpcion(
            "Aceptaremos algunas condiciones, no nos dejaremos domar por los eslavos",
            2,
            "Volkischer Beobachter: Germania solo tomara en cuenta una parte de las demandas de los esclavos, el status de los Reichkommissarriat cambia muy leve.",
            "eveger/slavepact.png",
            -2
        );
        ev.agregarOpcion(
            "No negociaremos con los esclavos, ataquemos con la brutalidad que es nuestra caracteristica.",
            1,
            "Volkischer Beobachter: El Reich rechaza toda negociacion con los esclavos, llegando a usar la fuerza belica, exterminando asi este levantamiento.",
            "eveger/slavepact.png",
            1
        );
        eventos[29] = ev;
    }
    //Turno 30: 1972 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1972, 1, "GER", "eveger/escudoger.png",
            "eveger/persia.png",
            "Guerra Civil Persica",
            "La monarquia persica a decaido bastante en Beirut, lo que causo que estallara una guerra civil en el reino, aumentando mas la situacion del petroleo, pero debemos contrarestar la influencia enemiga en el pais."
        );
        ev.agregarOpcion(
            "Defendamos Beirut hasta que las facciones se terminen de enfrentarse entre si.",
            3,
            "Volkischer Beobachter: El Estado Imperial de Persia se mantiene firme y victoriosa frente a la rebeliones con bastante ayuda alemana.",
            "eveger/perger.png",
            -2
        );
        ev.agregarOpcion(
            "Avanzemos con nuestra Bliezkrieg contra la influencia enemiga al resto del reino.",
            0,
            "Volkischer Beobachter: Sale victorioso de la guerra una faccion teocratica islamica, cuales son alineados con el pasis del sol naciente.",
            "eveger/perjap.png",
            2
        );
        ev.agregarOpcion(
            "Usemos sobre todo aviones para dominar cielos persicos para dominar japoneses y Americanos",
            1,
            "Volkischer Beobachter: La Republica de Persia se establece como una nueva democracia en oriente proximo, alineados con la OFN.",
            "eveger/perusa.png",
            4
        );
        ev.agregarOpcion(
            "Bastemos con solo enviar apoyo logistico, lo bastante para que la monarquia se defienda y contraataque.",
            2,
            "Volkischer Beobachter: Se reestablece victorioso un Estado democratico en Persia, aunque no va con los intereses de la OFN, sino con los rusos.",
            "eveger/perrus.png",
            -4
        );
        eventos[30] = ev;
    }
    //Turno 31: 1972 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1972, 2, "GER", "eveger/escudoger.png",
            "eveger/turk.png",
            "Un llamado desde el Turkestan",
            "En asia cental, donde alguna vez dominaron los sovieticos, La Legion Turkestani busca ayuda acambio de dejarse influir por Germania."
        );
        ev.agregarOpcion(
            "El Reich no se interesara en una region muy remota.",
            0,
            "Volkischer Beobachter: Alemania rechaza ayudar a un estado casi aislado en asi central, dejandolo a su suerte.",
            "eveger/turk3.png"
        );
        ev.agregarOpcion(
            "Les ayudaremos con tal de expandir nuestra influencia.",
            1,
            "Volkischer Beobachter: Alemania ayuda a la expansion de la legion turkestani, expandiendo mas en asia la influencia germanica.",
            "eveger/turk2.png"
        );
        eventos[31] = ev;
    }
    //Turno 32: 1972 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1972, 3, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "Nueva infraestructura para el reich",
            "El Reich apunta a seguir con mas obras que benefiecie al pueblo aleman."
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en hospitales, escuelas y prisiones, todo para el bien de la poblacion germanica",
            2,
            "Volkischer Beobachter: El gobierno de Germania hace infraestructura para la calidad de vida de los alemanes.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en Bases armadas, astilleros y oficinas administrativas, todo para el bien del imperio",
            0,
            "Volkischer Beobachter: El Gobierno de Germania hace infraestructura para el bien del control en los alemanes.",
            "eveger/germany.png"
        );
        ev.agregarOpcion(
            "Inversion publica enfocada en plantas termoelectricas y reactores nucleares, todo por el bien de la economia del Reich",
            1,
            "Volkischer Beobachter: El gobierno de Germania hace infraestructura para el desarrollo economico de su imperio.",
            "eveger/germany.png"
        );
        eventos[32] = ev;
    }
    //Turno 33: 1973 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1973, 1, "GER", "eveger/escudoger.png",
            "eveger/antartica.png",
            "El escenario antartico",
            "Durante mucho tiempo la antartida fue un escenario muy aislado de la guerra fria, aunque de igual debemos hacer algun movimiento final con tal de enfretar a la influencia rival."
        );
        ev.agregarOpcion(
            "Deberiamos dejar de concentrarnos en esta region aislada, concetremonos en Europa.",
            0,
            "Volkischer Beobachter: El Reich pierde cada vez interes en la Antartida.",
            "eveger/antar.png",
            -2
        );
        ev.agregarOpcion(
            "Tomemos medidas necesarias para establecerse en lo minimo en esta region del mundo.",
            1,
            "Volkischer Beobachter: El Recih refuerza obras para seguir en la Antartida.",
            "eveger/antar.png",
            1
        );
        ev.agregarOpcion(
            "Reforzemos bases e investigaciones en este lugar con tal de sontrarestar a America y Japon.",
            2,
            "Volkischer Beobachter: El Reich invierte en la Antartida para no desvinelarse de sus rivales.",
            "eveger/antar.png",
            3
        );
        eventos[33] = ev;
    }
    //Turno 34: 1973 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1973, 2, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "Una nueva imagen germanica para los 70's",
            "Tras mas de 10 años de conflictos indirectos contra japon y America, Germania decide verse mas abierto al mundo."
        );
        ev.agregarOpcion(
            "Estableceremos relaciones diplomaticas mas abiertas incluso con las otras facciones rivales.",
            2,
            "Volkischer Beobachter: El Reich se muestra menos docil frente a la OFN y la Kyoeiken.",
            "eveger/germany.png",
            -2
        );
        ev.agregarOpcion(
            "Participaremos en eventos internacionales sin buscar algun tipo de conspiracion en las sombras.",
            0,
            "Volkischer Beobachter: Alemania se muestra como una nacion en la que busca no verse amenazadora.",
            "eveger/germany.png",
            -3
        );
        ev.agregarOpcion(
            "Formaremos de acuerdos en lugares neutros como Suiza donde se calmara las tensiones con America y Japon.",
            1,
            "Volkischer Beobachter: El Reich no buscara elevar la amenaza nuclear, sobre todo en contra de America.",
            "eveger/germany.png",
            -4
        );
        eventos[34] = ev;
    }
    //Turno 35: 1973 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1973, 3, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "Un nuevo Fuhrer para Germania",
            "El actual Fuhrer al igual como Hitler esta llegando a sus ultimos años, pero antes se debe escoger que tipo e gobierno heredara sin que la sangre alemana recorra al rededor de Gemrania de nuevo."
        );
        ev.agregarOpcion(
            "Un Reich mas reformista nos servira para ajustarnos en las proximas decadas.",
            1,
            "Volkischer Beobachter: Los alemanes logran reconstruir el Reich rapidamente, pero la poblacion sufre por la falta de recursos y la escasez de alimentos.",
            "eveger/germany.png",
            3
        );
        ev.agregarOpcion(
            "Un Reich mas reaccionario nos servira para mantener los valores del nacionalsocialismo.",
            0,
            "Volkischer Beobachter: Los alemanes optan por una reconstruccion gradual que les permite mantener el control sobre las diversas regiones del Reich.",
            "eveger/germany.png",
            -3
        );
        eventos[35] = ev;
    }
    //Turno 36: 1974 - Temp 1
    {
        EventoTurno ev;
        ev.configurar(
            1974, 1, "GER", "eveger/escudoger.png",
            "eveger/second.png",
            "La Segunda Guerra Ruso Occidental",
            "Desde el este de Moscowien se dan informes de que hay ataques a gran escalas, desde motorizados hasta aviones, la federacion Rusa que reunificada desde hace unos años busca hacerse con el control de Moscu, pero el Reich no se intimidara."
        );
        ev.agregarOpcion(
            "Planes de defensa en el norte en Sankt Petersburgo.",
            0,
            "Volkischer Beobachter: Alemania repele la guerra, casi estancada, con mayor avance de los rusos.",
            "eveger/second2.png",
            4
        );
        ev.agregarOpcion(
            "Planes de defensa en el centro en Moscu.",
            3,
            "Volkischer Beobachter: Alemania repele la guerra, casi estancada, con mayor avance de los rusos.",
            "eveger/second2.png",
            1
        );
        ev.agregarOpcion(
            "Planes de defensa en el sureste en el Volga.",
            2,
            "Volkischer Beobachter: Alemania repele la guerra, casi estancada, pero con mayor avance de los rusos.",
            "eveger/second2.png",
            2
        );
        ev.agregarOpcion(
            "Planes de defensa en el sur en Paulusburgo",
            1,
            "Volkischer Beobachter: Alemania repele la guerra, casi estancada, pero con mayor avance de los rusos.",
            "eveger/second2.png",
            3
        );
        eventos[36] = ev;
    }
    //Turno 37: 1974 - Temp 2
    {
        EventoTurno ev;
        ev.configurar(
            1974, 2, "GER", "eveger/escudoger.png",
            "eveger/second2.png",
            "Problemas en el frente",
            "Los rusos tomaron Moscowien tras un frente de guerra muy sangriento, ahora estan en direccion tanto por Ostland, Kaucasia y Ucrania, no queda de otra que negociar on Novosibirsk."
        );
        ev.agregarOpcion(
            "Les ofreceremos Moscowien, no hay de otra, esta guerra nos dejara en la ruina.",
            1,
            "Volkischer Beobachter: La segunda guerra occidental acaba tras un acuerdo de paz en donde la federacion Rusa recupera Moscu.",
            "eveger/second4.png",
            -5
        );
        ev.agregarOpcion(
            "Seguiremos en la lucha, no perderemos lo alguna vez conquistado en 1942.",
            0,
            "Volkischer Beobachter: la segunda guerra occidental acaba con una victoria contundente de la federacion Rusa, llegando hasta Varsovia.",
            "eveger/second3.png",
            5
        );
        eventos[37] = ev;
    }
    //Turno 38: 1974 - Temp 3
    {
        EventoTurno ev;
        ev.configurar(
            1974, 3, "GER", "eveger/escudoger.png",
            "eveger/german.png",
            "El Destino final del Reich",
            "Tras una mala derrota el regimen nacionalsocialista se decliva rapidamenete, debemos tomar la ultima medida por el bien de los alemanes."
        );
        ev.agregarOpcion(
            "El Reich de los mil años seguira siendolo.",
            0,
            "Volkischer Beobachter: Alemania cae por segunda vez en un conflicto entre si, esta vez de facciones mas diferentes, comunistas, militares, reaccionarios y hasta liberales buscan llegar a Germania.",
            "eveger/civilwarsec.png",
            4
        );
        ev.agregarOpcion(
            "Germania tomara medidas aun mas reformistas.",
            2,
            "Volkischer Beobachter: El Reich ya dejara la imagen de la potencia que busca intimidar a todo el mundo, ahora tendra relaciones diplomaticas mas abiertas al mundo y abrirse al mismo.",
            "eveger/nazmod.png",
            -2
        );
        ev.agregarOpcion(
            "El Fuhrer deja el poder en una ley marcial.",
            1,
            "Volkischer Beobachter: Ahora Germania lidera con un puño de hierro mas duro hacia los alemanes, algo nunca antes visto.",
            "eveger/milger.png",
            2
        );
        ev.agregarOpcion(
            "Se convocara a un gobierno provisorio.",
            3,
            "Volkischer Beobachter: El sistema unipartidista y autoritario acaba finalmente su orden en los alemanes, ahora se llegara a una transcicion democratica y pacifica a la libertad.",
            "eveger/free.png",
            -5
        );
        eventos[38] = ev;
    }
}
#endif