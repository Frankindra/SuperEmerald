HearthomeCity_sinnoh_MapScripts::
	.byte 0

HearthomeCity_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_Text_PtNpc1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, HearthomeCity_EventScript_PtNpc1_No
	msgbox HearthomeCity_Text_PtNpc1_Yes, MSGBOX_DEFAULT
	closemessage
	sn_walkto LOCALID_HEARTHOME_FISHERMAN, 30, 13, SN_SPEED_NORMAL, DIR_WEST, 0, 0
	sn_walkto OBJ_EVENT_ID_PLAYER, 29, 13, SN_SPEED_NORMAL, DIR_NORTH, 0, 1
	waitmovement LOCALID_HEARTHOME_FISHERMAN
	waitmovement OBJ_EVENT_ID_PLAYER
	msgbox HearthomeCity_Text_SNContestHall, MSGBOX_DEFAULT
	msgbox HearthomeCity_Text_SNHappy, MSGBOX_DEFAULT
	closemessage
	sn_walkto LOCALID_HEARTHOME_FISHERMAN, 37, 34, SN_SPEED_NORMAL, DIR_SOUTH, 0, 0
	waitmovement LOCALID_HEARTHOME_FISHERMAN
	release
	end

HearthomeCity_Text_SNHappy::
	.string "Me hace feliz saber que he podido\n"
	.string "ayudar a otra persona.$"

HearthomeCity_Text_SNContestHall::
	.string "Este es el Auditorio de Concursos.\n"
	.string "Por favor, pasa dentro.$"

HearthomeCity_Text_PtNpc1_Yes::
	.string "Ah. Sígueme, por favor.$"

HearthomeCity_EventScript_PtNpc1_No::
	msgbox HearthomeCity_Text_PtNpc1_No, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Text_PtNpc1_No::
	.string "Oh, discúlpame. No debería meterme\n"
	.string "donde no me llaman.$"

HearthomeCity_Text_PtNpc1::
	.string "Estoy de visita desde la lejana\n"
	.string "región de Hoenn.\p"
	.string "Quería encontrar el Auditorio de\n"
	.string "Concursos, pero como soy nuevo,\l"
	.string "me perdí.\p"
	.string "Por suerte, los lugareños me\n"
	.string "indicaron el camino con amabilidad.\p"
	.string "Me impresionó su generosidad y\n"
	.string "cercanía con un desconocido.\p"
	.string "Ahora, ¿me permites la cortesía de\n"
	.string "acompañarte hasta el Auditorio?$"

HearthomeCity_EventScript_PtNpc2::
	msgbox HearthomeCity_Text_PtNpc2, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc2::
	.string "Eres entrenador, ¿verdad?\p"
	.string "Tienes dos retos donde elegir:\n"
	.string "el gimnasio o un concurso, ¿no?$"

HearthomeCity_EventScript_PtNpc3::
	msgbox HearthomeCity_Text_PtNpc3, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc3::
	.string "Cuando saco al bebé en su carrito,\n"
	.string "veo la ciudad de otra manera.\p"
	.string "Me fijo en cosas como escalones y\n"
	.string "baches en la acera.$"

HearthomeCity_EventScript_PtNpc4::
	msgbox HearthomeCity_Text_PtNpc4, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc4::
	.string "En la Torre Perdida, la gente se\n"
	.string "desahoga de penas insoportables…\p"
	.string "Lo entenderás si visitas la Torre\n"
	.string "Perdida en la Ruta 209.$"

HearthomeCity_EventScript_PtNpc5::
	msgbox HearthomeCity_Text_PtNpc5, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc5::
	.string "Veo Pokémon todo el día, pero hay\n"
	.string "muchísimas especies distintas.\p"
	.string "¿Cuántos habrá ya?$"

HearthomeCity_EventScript_SNMrGoods::
	lock
	faceplayer
	goto_if_set FLAG_SN_MRGOODS_GIFT, HearthomeCity_EventScript_SNMrGoods_Done
	msgbox HearthomeCity_EventScript_SNMrGoods_Hello, MSGBOX_DEFAULT
	goto_if_unset FLAG_SINNOH_BADGE5_GET, HearthomeCity_EventScript_SNMrGoods_Later
	givedecoration DECOR_PIKACHU_DOLL
	goto_if_eq VAR_RESULT, FALSE, HearthomeCity_EventScript_SNMrGoods_Full
	setflag FLAG_SN_MRGOODS_GIFT
	msgbox HearthomeCity_EventScript_SNMrGoods_Sent, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EventScript_SNMrGoods_Sent::
	.string "¡Un gran entrenador como tú merece un\n"
	.string "buen adorno! ¡DECORA tu BASE\l"
	.string "SECRETA de Hoenn con él!$"

HearthomeCity_EventScript_SNMrGoods_Full::
	msgbox HearthomeCity_EventScript_SNMrGoods_FullT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EventScript_SNMrGoods_FullT::
	.string "¡Tienes el espacio de adornos lleno!\n"
	.string "Haz un poco de sitio y vuelve.$"

HearthomeCity_EventScript_SNMrGoods_Later::
	msgbox HearthomeCity_EventScript_SNMrGoods_LaterT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EventScript_SNMrGoods_LaterT::
	.string "Enséñame una medalla del Gimnasio\n"
	.string "de Ciudad Corazón y quizá tenga\l"
	.string "algo raro para ti.$"

HearthomeCity_EventScript_SNMrGoods_Hello::
	.string "Me llaman Sr. Objetos. Nadie sabe mi\n"
	.string "nombre real. No, ni siquiera yo…\p"
	.string "Me dedico a buscar rarezas.$"

HearthomeCity_EventScript_SNMrGoods_Done::
	msgbox HearthomeCity_EventScript_SNMrGoods_DoneT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EventScript_SNMrGoods_DoneT::
	.string "Sigo buscando rarezas. Algún día\n"
	.string "encontraré algo todavía mejor.$"

HearthomeCity_EventScript_PtNpc7::
	msgbox HearthomeCity_Text_PtNpc7, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc7::
	.string "No sé con qué Accesorios debería\n"
	.string "adornar a los Pokémon.\p"
	.string "Hay tantísimos tipos distintos.$"

HearthomeCity_EventScript_PtNpc8::
	msgbox HearthomeCity_Text_PtNpc8, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc8::
	.string "¡Usé una PIEDRA FUEGO en mi Pokémon\n"
	.string "y evolucionó!$"

HearthomeCity_EventScript_PtNpc9::
	msgbox HearthomeCity_Text_PtNpc9, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc9::
	.string "Hoy salí a pasear por la Plaza\n"
	.string "Amistad con mi Pachirisu.\p"
	.string "Nos encontramos una pluma Pokémon\n"
	.string "mientras dábamos una vuelta.\p"
	.string "¿Crees que mi Pachirisu estaría\n"
	.string "aún más mono con ella?$"

HearthomeCity_EventScript_PtNpc10::
	msgbox HearthomeCity_Text_PtNpc10, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc10::
	.string "Me gustaría vivir en Ciudad Corazón\n"
	.string "cuando me case.\p"
	.string "Pero mi novio quiere vivir en Ciudad\n"
	.string "Rocavelo por su Casino…$"

HearthomeCity_EventScript_PtNpc11::
	msgbox HearthomeCity_Text_PtNpc11, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc11::
	.string "¡Viví totalmente aislado en las\n"
	.string "montañas durante treinta años!\p"
	.string "¡Voy a arrasar en los concursos con\n"
	.string "un paso de baile que me inventé!$"

HearthomeCity_EventScript_PtNpc12::
	msgbox HearthomeCity_Text_PtNpc12, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc12::
	.string "Noto que el carrito del bebé pesa\n"
	.string "cada día un poco más.\p"
	.string "¿De qué clase de Pokémon se hará\n"
	.string "amigo primero mi pequeño?$"

HearthomeCity_EventScript_PtNpc13::
	msgbox HearthomeCity_Text_PtNpc13, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc13::
	.string "Este lugar es precioso. Quizá\n"
	.string "demasiado incluso.\p"
	.string "Aquí los Pokémon, la gente y la\n"
	.string "naturaleza viven en plena armonía.$"

HearthomeCity_EventScript_PtNpc14::
	msgbox HearthomeCity_Text_PtNpc14, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc14::
	.string "Le doy muchísimo uso a mi\n"
	.string "BUSCAPELEAS.\p"
	.string "Lo usé para combatir una y otra vez\n"
	.string "contra una entrenadora muy curiosa.\p"
	.string "Me preguntó: “¿Te gusto?”. ¡Menudo\n"
	.string "apuro! ¡Ja, ja, ja, ja!$"

HearthomeCity_EventScript_PtNpc15::
	lock
	faceplayer
	msgbox HearthomeCity_Text_PtNpc15_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Text_PtNpc15_0::
	.string "¡Apapapú!$"

HearthomeCity_EventScript_PtNpc16::
	lock
	faceplayer
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox HearthomeCity_Text_PtNpc16_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Text_PtNpc16_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Quiuquiuu!$"

HearthomeCity_EventScript_PtNpc17::
	lock
	faceplayer
	msgbox HearthomeCity_Text_PtNpc17_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Text_PtNpc17_0::
	.string "¡Papá! ¡Mamá!$"

HearthomeCity_EventScript_PtSign1::
	msgbox HearthomeCity_Text_PtSign1, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign1::
	.string "Ruta 208  Ruta 212$"

HearthomeCity_EventScript_PtSign2::
	msgbox HearthomeCity_Text_PtSign2, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign2::
	.string "Ruta 209  Pueblo Sosiego$"

HearthomeCity_EventScript_PtSign3::
	msgbox HearthomeCity_Text_PtSign3, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign3::
	.string "Plaza Amistad (Acceso Oeste)\n"
	.string "¡Pasea con tus POKéMON!$"

HearthomeCity_EventScript_PtSign4::
	msgbox HearthomeCity_Text_PtSign4, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign4::
	.string "Auditorio de CONCURSOS POKéMON\n"
	.string "¡Llamando a los aficionados!$"

HearthomeCity_EventScript_PtSign5::
	msgbox HearthomeCity_Text_PtSign5, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign5::
	.string "Plaza Amistad (Acceso Este)\n"
	.string "¡Pasea con tus POKéMON!$"

HearthomeCity_EventScript_PtSign6::
	msgbox HearthomeCity_Text_PtSign6, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign6::
	.string "Club de Fans de POKéMON\n"
	.string "¡Bienvenidos todos los ENTRENADORES!$"

HearthomeCity_EventScript_PtSign7::
	msgbox HearthomeCity_Text_PtSign7, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign7::
	.string "GIMNASIO POKéMON Ciudad Corazón\n"
	.string "Líder: Fantina\n"
	.string "¡La Bailarina Fascinante y con Alma!$"

HearthomeCity_EventScript_PtSign8::
	msgbox HearthomeCity_Text_PtSign8, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign8::
	.string "Ciudad Corazón: Cálida y amable$"

HearthomeCity_EventScript_PtSign9::
	msgbox HearthomeCity_Text_PtSign9, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign9::
	.string "La CASA POKéCUBOS\n"
	.string "¡POKéCUBOS ricos, sonrisas a todos!$"
