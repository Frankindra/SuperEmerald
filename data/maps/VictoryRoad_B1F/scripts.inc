VictoryRoad_B1F_MapScripts::
	.byte 0

VictoryRoad_B1F_EventScript_Samuel::
	trainerbattle_single TRAINER_SAMUEL, VictoryRoad_B1F_Text_SamuelIntro, VictoryRoad_B1F_Text_SamuelDefeat
	msgbox VictoryRoad_B1F_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Shannon::
	trainerbattle_single TRAINER_SHANNON, VictoryRoad_B1F_Text_ShannonIntro, VictoryRoad_B1F_Text_ShannonDefeat
	msgbox VictoryRoad_B1F_Text_ShannonPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Michelle::
	trainerbattle_single TRAINER_MICHELLE, VictoryRoad_B1F_Text_MichelleIntro, VictoryRoad_B1F_Text_MichelleDefeat
	msgbox VictoryRoad_B1F_Text_MichellePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Mitchell::
	trainerbattle_single TRAINER_MITCHELL, VictoryRoad_B1F_Text_MitchellIntro, VictoryRoad_B1F_Text_MitchellDefeat
	msgbox VictoryRoad_B1F_Text_MitchellPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Halle::
	trainerbattle_single TRAINER_HALLE, VictoryRoad_B1F_Text_HalleIntro, VictoryRoad_B1F_Text_HalleDefeat
	msgbox VictoryRoad_B1F_Text_HallePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_Text_SamuelIntro:
	.string "Pensar que me estoy acercando a\n"
	.string "la Liga Pokémon…\p"
	.string "Me está entrando pánico escénico…$"

VictoryRoad_B1F_Text_SamuelDefeat:
	.string "No he podido hacer nada…$"

VictoryRoad_B1F_Text_SamuelPostBattle:
	.string "La Liga Pokémon vuelve a quedar\n"
	.string "lejos… Qué decepción…$"

VictoryRoad_B1F_Text_ShannonIntro:
	.string "Para triunfar en la LIGA POKÉMON,\n"
	.string "necesitas contar con la confianza\l"
	.string "de tus Pokémon.$"

VictoryRoad_B1F_Text_ShannonDefeat:
	.string "Vuestra relación se basa en una\n"
	.string "sólida confianza.$"

VictoryRoad_B1F_Text_ShannonPostBattle:
	.string "Al pasar todo el tiempo juntos,\n"
	.string "crece la confianza entre Pokémon\l"
	.string "y Entrenadores.$"

VictoryRoad_B1F_Text_MichelleIntro:
	.string "Esta no es la meta, sino un lugar\n"
	.string "de paso hacia la Liga Pokémon.$"

VictoryRoad_B1F_Text_MichelleDefeat:
	.string "¡Así se hace!$"

VictoryRoad_B1F_Text_MichellePostBattle:
	.string "¡Lo harás genial, seguro!\n"
	.string "¡Tus Pokémon tienen muchas ganas!$"

VictoryRoad_B1F_Text_MitchellIntro:
	.string "¡Mis Pokémon son cósmicamente\n"
	.string "impresionantes!$"

VictoryRoad_B1F_Text_MitchellDefeat:
	.string "Nunca había conocido a nadie\n"
	.string "como tú.$"

VictoryRoad_B1F_Text_MitchellPostBattle:
	.string "Incluso fuera de combate, noto un\n"
	.string "poder increíble que emana de ti\l"
	.string "y de tus Pokémon.$"

VictoryRoad_B1F_Text_HalleIntro:
	.string "¡Vale, no hace falta ponerse así!\n"
	.string "Relájate, ¡tómatelo con calma!$"

VictoryRoad_B1F_Text_HalleDefeat:
	.string "¡Vaya!\n"
	.string "¡Maravilloso!$"

VictoryRoad_B1F_Text_HallePostBattle:
	.string "Sí, esto es la Calle Victoria.\p"
	.string "Pero no es tan distinta del camino\n"
	.string "que has recorrido hasta ahora.\p"
	.string "¡Intenta disfrutar del resto\n"
	.string "del trayecto!$"

