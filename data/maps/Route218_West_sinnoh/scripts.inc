Route218_West_sinnoh_MapScripts::
	.byte 0


Route218_West_EventScript_PtNpc1::
	msgbox Route218_West_Text_PtNpc1, MSGBOX_NPC
	end

Route218_West_Text_PtNpc1::
	.string "La Ruta 218 de ahí delante es un\n"
	.string "buen sitio de pesca casi secreto.$"

Route218_West_EventScript_Scientist::
	msgbox Route218_West_Text_Scientist, MSGBOX_NPC
	end

Route218_West_EventScript_ScientistCounter::
	goto_if_set FLAG_SN_R218_SCIENTIST_DONE, Route218_West_EventScript_End
	lockall
	msgbox Route218_West_Text_Scientist, MSGBOX_DEFAULT
	releaseall
	end

Route218_West_EventScript_End::
	end

Route218_West_Text_Scientist::
	.string "Estudio los Pokémon que viven en\n"
	.string "las aguas de la Ruta 218.\p"
	.string "Las especies que encuentres\n"
	.string "dependen de cómo pesques.$"
