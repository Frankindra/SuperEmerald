FallarborTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FallarborTown_OnTransition
	.byte 0

FallarborTown_OnTransition:
	setflag FLAG_VISITED_FALLARBOR_TOWN
	setvar VAR_CONTEST_HALL_STATE, 0
	clearflag FLAG_CONTEST_SKETCH_CREATED
	end

FallarborTown_EventScript_ExpertM::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, FallarborTown_EventScript_ExpertMNormal
	msgbox FallarborTown_Text_ShadyCharactersCozmosHome, MSGBOX_DEFAULT
	release
	end

FallarborTown_EventScript_ExpertMNormal::
	msgbox FallarborTown_Text_RegionKnownForMeteors, MSGBOX_DEFAULT
	release
	end

FallarborTown_EventScript_Girl::
	msgbox FallarborTown_Text_MyPreciousAzurill, MSGBOX_NPC
	end

FallarborTown_EventScript_Gentleman::
	msgbox FallarborTown_Text_HaveYouChallengedFlannery, MSGBOX_NPC
	end

FallarborTown_EventScript_Azurill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZURILL, CRY_MODE_NORMAL
	msgbox FallarborTown_Text_Azurill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FallarborTown_EventScript_BattleTentSign::
	msgbox FallarborTown_Text_BattleTentSign, MSGBOX_SIGN
	end

FallarborTown_EventScript_TownSign::
	msgbox FallarborTown_Text_TownSign, MSGBOX_SIGN
	end

FallarborTown_EventScript_MoveTutorSign::
	msgbox FallarborTown_Text_MoveTutorSign, MSGBOX_SIGN
	end

FallarborTown_Text_ShadyCharactersCozmosHome:
	.string "¡Algo está pasando y no me gusta\n"
	.string "un pelo!\p"
	.string "He visto a tipos sospechosos entrar\n"
	.string "y salir de casa del Prof. Cozmo…$"

FallarborTown_Text_RegionKnownForMeteors:
	.string "Esta zona es famosa por los meteoros\n"
	.string "desde tiempos antiguos.\p"
	.string "Dicen que la Cascada Meteoro se\n"
	.string "formó por la caída de un meteorito.$"

FallarborTown_Text_MyPreciousAzurill:
	.string "¡Mira! ¡Échale un vistazo!\n"
	.string "¡Es mi preciado Azurill!\p"
	.string "¡Es suave, brillante y achuchable!$"

FallarborTown_Text_Azurill:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azurill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ruriluu.$"

FallarborTown_Text_HaveYouChallengedFlannery:
	.string "¿Ya has desafiado a Candela,\n"
	.string "la Líder del Gimnasio de Lavacalda?\p"
	.string "El abuelo de esa chica era famoso.\n"
	.string "Llegó a formar parte del Alto Mando\l"
	.string "de la Liga Pokémon.\p"
	.string "No me extrañaría ver a Candela\n"
	.string "convertirse en una gran Entrenadora\l"
	.string "por mérito propio.$"

FallarborTown_Text_BattleTentSign:
	.string "Tienda Batalla DE Pueblo Pardal\n"
	.string "“¡Que se reúnan los mejores equipos!”$"

FallarborTown_Text_TownSign:
	.string "Pueblo Pardal\n"
	.string "“Un pueblo agrícola con huertos.”$"

FallarborTown_Text_MoveTutorSign:
	.string "CASA DEL TUTOR DE MOVIMIENTOS\n"
	.string "“Se enseñan movimientos a POKéMON.”$"

