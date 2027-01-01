SandgemTown_RivalHouse_F1_sinnoh_MapScripts::
	.byte 0


SandgemTown_RivalHouse_F1_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SYS_NATIONAL_DEX, SandgemTown_RivalHouse_F1_EventScript_SNNational
	msgbox SandgemTown_RivalHouse_F1_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

SandgemTown_RivalHouse_F1_Text_PtNpc1::
	.string "Ah, ¿así que ese tal Serbal ha\n"
	.string "vuelto? Es un hombre extraordinario.\p"
	.string "Lleva estudiando a los Pokémon\n"
	.string "desde hace muchísimo tiempo.\p"
	.string "Mi hijo y mi nieta ayudan ahora\n"
	.string "a Serbal con sus estudios.$"

SandgemTown_RivalHouse_F1_EventScript_SNNational::
	msgbox SandgemTown_RivalHouse_F1_Text_SNNational, MSGBOX_DEFAULT
	release
	end

SandgemTown_RivalHouse_F1_Text_SNNational::
	.string "¡Vaya! ¿Una Pokédex Nacional?\p"
	.string "¡Qué maravilla!\p"
	.string "Serbal estará encantado. Le será\n"
	.string "de gran ayuda para investigar.\p"
	.string "Pero, joven Entrenador… debes\n"
	.string "saber una cosa.\p"
	.string "En este mundo hay 300… No, 400…\p"
	.string "¡Qué va, qué va! ¡Hay muchas\n"
	.string "más especies de Pokémon que esas!$"

SandgemTown_RivalHouse_F1_Text_SNSwarm1::
	.string "¡Hola, {PLAYER}!\p"
	.string "¡En las noticias de la tele han\n"
	.string "dicho que hay una manada de Pokémon!\p"
	.string "¡Te vendrá genial para completar\n"
	.string "tu Pokédex!$"

SE_S_SandgemTown_RivalHouse_F1_SandgemTown_RivalHouse_F1_EventScript_PtNpc2::
	msgbox SandgemTown_RivalHouse_F1_Text_SNSwarm1, MSGBOX_NPC
	end
