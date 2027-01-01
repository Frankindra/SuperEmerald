DewfordTown_House1_MapScripts::
	.byte 0

DewfordTown_House1_EventScript_Man::
	msgbox DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Woman::
	msgbox DewfordTown_House1_Text_LifeGoesSlowlyOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox DewfordTown_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland:
	.string "Vivir en una islita así, en armonía\n"
	.string "con los Pokémon y la familia, tiene\l"
	.string "muchas cosas buenas.$"

DewfordTown_House1_Text_LifeGoesSlowlyOnIsland:
	.string "Dejé el gran puerto de CIUDAD\n"
	.string "PORTUAL al casarme con mi marido.\p"
	.string "La vida pasa despacio en esta islita,\n"
	.string "pero vivir rodeada de este mar tan\l"
	.string "bonito también da la felicidad.$"

DewfordTown_House1_Text_Zigzagoon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zigzagoon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Guguu!$"

