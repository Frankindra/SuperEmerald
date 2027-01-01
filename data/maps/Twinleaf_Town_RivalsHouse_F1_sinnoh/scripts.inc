Twinleaf_Town_RivalsHouse_F1_sinnoh_MapScripts::
	.byte 0


Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_lt VAR_SN_SINNOH_STORY, 2, Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S0
	goto_if_lt VAR_SN_SINNOH_STORY, 4, Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S1
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_eq VAR_RESULT, 0, Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S2
	msgbox Twinleaf_Town_RivalsHouse_F1_Text_SNTookOff, MSGBOX_DEFAULT
	release
	end

Twinleaf_Town_RivalsHouse_F1_Text_SNTookOff::
	.string "Madre de {RIVAL}: Mi {RIVAL} salió\n"
	.string "disparado como un cohete, ya ves.\p"
	.string "Iba gritando algo sobre ser el\n"
	.string "mejor Entrenador de la historia…\p"
	.string "No sabe estarse quieto ese chico.\n"
	.string "¿A quién habrá salido?$"

Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S2::
	msgbox Twinleaf_Town_RivalsHouse_F1_Text_SNFriends, MSGBOX_DEFAULT
	release
	end

Twinleaf_Town_RivalsHouse_F1_Text_SNFriends::
	.string "Madre de {RIVAL}: Oh, tú también\n"
	.string "te has hecho amigo de un Pokémon.$"

Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S1::
	msgbox Twinleaf_Town_RivalsHouse_F1_Text_SNRocketed, MSGBOX_DEFAULT
	release
	end

Twinleaf_Town_RivalsHouse_F1_Text_SNRocketed::
	.string "Madre de {RIVAL}: Ese chico salió\n"
	.string "disparado otra vez, como siempre.\p"
	.string "¿Supongo que ya estará por la\n"
	.string "Ruta 201?\p"
	.string "No sabe estarse quieto ese chico.\n"
	.string "¿A quién habrá salido?$"

Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S0::
	msgbox Twinleaf_Town_RivalsHouse_F1_Text_SNLooking, MSGBOX_DEFAULT
	release
	end

Twinleaf_Town_RivalsHouse_F1_Text_SNLooking::
	.string "Madre de {RIVAL}: ¡Hola! Tú eres el\n"
	.string "Entrenador de Hoenn, ¿verdad?\p"
	.string "¿Buscas a {RIVAL}?\p"
	.string "Salió un momento, pero enseguida\n"
	.string "volvió corriendo a casa.\p"
	.string "No sabe estarse quieto ese chico.\n"
	.string "¿A quién habrá salido?$"
