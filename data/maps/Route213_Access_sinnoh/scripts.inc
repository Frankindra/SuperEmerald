Route213_Access_sinnoh_MapScripts::
	.byte 0


Route213_Access_EventScript_PtNpc1::
	msgbox Route213_Access_Text_PtNpc1, MSGBOX_NPC
	end

Route213_Access_Text_PtNpc1::
	.string "Al caminar por la playa se quedan\n"
	.string "huellas en la arena.\p"
	.string "Parece que a los Pokémon les gusta\n"
	.string "dejar huellas tanto como a la gente.$"

Route213_Access_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox Route213_Access_Text_PtNpc2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route213_Access_EventScript_PtNpc2_No
	msgbox Route213_Access_Text_PtNpc2_Yes, MSGBOX_DEFAULT
	release
	end

Route213_Access_Text_PtNpc2_Yes::
	.string "Veo que estás bien informado.\p"
	.string "Dicen que es un sitio divertido con\n"
	.string "edificios para combatir bajo reglas\l"
	.string "distintas.$"

Route213_Access_EventScript_PtNpc2_No::
	msgbox Route213_Access_Text_PtNpc2_No, MSGBOX_DEFAULT
	release
	end

Route213_Access_Text_PtNpc2_No::
	.string "Veo que estás un poco desconectado.\p"
	.string "Dicen que es un sitio divertido con\n"
	.string "edificios para combatir seguido bajo\l"
	.string "distintas reglas.$"

Route213_Access_Text_PtNpc2::
	.string "Oye, ¿conoces el FRENTE DE BATALLA?$"
