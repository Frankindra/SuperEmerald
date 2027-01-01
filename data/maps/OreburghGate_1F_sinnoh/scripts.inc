OreburghGate_1F_sinnoh_MapScripts::
	.byte 0


OreburghGate_1F_EventScript_Diana::
	trainerbattle_single TRAINER_AUTUMN_SINNOH, OreburghGate_1F_Text_DianaIntro, OreburghGate_1F_Text_DianaDefeat
	msgbox OreburghGate_1F_Text_DianaPost, MSGBOX_AUTOCLOSE
	end

OreburghGate_1F_Text_DianaPost::
	.string "Atravesar esa cueva parece toda\n"
	.string "una aventura.$"

OreburghGate_1F_Text_DianaDefeat::
	.string "Bueno, supongo que perder también\n"
	.string "se puede conmemorar…$"

OreburghGate_1F_Text_DianaIntro::
	.string "¡Para celebrar que he cruzado la\n"
	.string "cueva, voy a combatir contigo!$"

OreburghGate_1F_EventScript_Curtis::
	trainerbattle_single TRAINER_TED_SINNOH, OreburghGate_1F_Text_CurtisIntro, OreburghGate_1F_Text_CurtisDefeat
	msgbox OreburghGate_1F_Text_CurtisPost, MSGBOX_AUTOCLOSE
	end

OreburghGate_1F_Text_CurtisPost::
	.string "En una cueva salen Pokémon por\n"
	.string "todas partes, no como en la\l"
	.string "hierba alta de los caminos.$"

OreburghGate_1F_Text_CurtisDefeat::
	.string "Mmm… ¿No los habré entrenado\n"
	.string "bastante?$"

OreburghGate_1F_Text_CurtisIntro::
	.string "¡Los Entrenadores aceptamos retos\n"
	.string "en cualquier parte! Es lo nuestro.$"

@ Super Emerald: the two hikers had the same job (ROCK SMASH and the COAL BADGE). This one now
@ points to the basement; the other one keeps the HM gift.
OreburghGate_1F_EventScript_PtNpc1::
	msgbox OreburghGate_1F_Text_PtNpc1, MSGBOX_NPC
	end

OreburghGate_1F_Text_PtNpc1::
	.string "Las escaleras del norte bajan al\n"
	.string "sótano del paso.\p"
	.string "Hay tesoros ahí abajo, ¡pero te\n"
	.string "harán falta GOLPE ROCA y FUERZA\l"
	.string "para llegar a todos!$"

OreburghGate_1F_EventScript_HikerHM::
	@ Super Emerald: HMs are only found in Hoenn, so the hiker no longer gives ROCK SMASH
	msgbox OreburghGate_1F_Text_Hiker, MSGBOX_NPC
	end

OreburghGate_1F_Text_Hiker::
	.string "¡Ese PokéNav! ¡Esa cara!\n"
	.string "Eres nuevo por aquí, ¿verdad?\p"
	.string "¡Pero no pasa nada! ¡Eres un nuevo\n"
	.string "amigo de los Pokémon!\p"
	.string "Si tus Pokémon saben GOLPE ROCA, las\n"
	.string "rocas de este paso no serán nada.\p"
	.string "¡Con tus medallas de Hoenn ya\n"
	.string "pueden usarlo fuera de combate!$"

