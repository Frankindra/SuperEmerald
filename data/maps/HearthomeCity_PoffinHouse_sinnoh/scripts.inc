HearthomeCity_PoffinHouse_sinnoh_MapScripts::
	.byte 0


HearthomeCity_PoffinHouse_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_unset FLAG_SN_RECEIVED_POKEBLOCK_CASE, HearthomeCity_PoffinHouse_EventScript_SNCase
	msgbox HearthomeCity_PoffinHouse_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_Text_PtNpc1_0::
	.string "¡Hola! ¡Vamos a mezclar bayas!\p"
	.string "¡Aquí va mi consejo para hacer\n"
	.string "ricos POKéCUBOS para tus Pokémon!\p"
	.string "Pulsa el Botón A justo cuando\n"
	.string "la flecha del LICUABAYAS llegue\l"
	.string "a tu marca.\p"
	.string "¡Cuanto más rápido gire, mejores\n"
	.string "saldrán los POKéCUBOS!$"

HearthomeCity_PoffinHouse_EventScript_SNCase::
	checkitem ITEM_POKEBLOCK_CASE
	goto_if_eq VAR_RESULT, TRUE, HearthomeCity_PoffinHouse_EventScript_SNHasCase
	msgbox HearthomeCity_PoffinHouse_Text_SNCase, MSGBOX_DEFAULT
	giveitem ITEM_POKEBLOCK_CASE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_POKEBLOCK_CASE
	msgbox HearthomeCity_PoffinHouse_Text_SNCase2, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_EventScript_SNHasCase::
	setflag FLAG_SN_RECEIVED_POKEBLOCK_CASE
	msgbox HearthomeCity_PoffinHouse_Text_SNHasCase, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_Text_SNHasCase::
	.string "¡Oh, ya tienes un TUBO POKéCUBOS\n"
	.string "de Hoenn! Entonces ya estás listo.\p"
	.string "¡Dale POKéCUBOS a tus Pokémon y\n"
	.string "brillarán en los concursos!$"

HearthomeCity_PoffinHouse_Text_SNCase2::
	.string "Pon bayas en un LICUABAYAS para\n"
	.string "hacer POKéCUBOS para tus Pokémon.\p"
	.string "¡Encontrarás LICUABAYAS en el\n"
	.string "Auditorio de Ciudad Corazón!$"

HearthomeCity_PoffinHouse_Text_SNCase::
	.string "¡Bienvenido a la CASA POKéCUBOS!\p"
	.string "Si quieres hacer POKéCUBOS,\n"
	.string "necesitarás algo donde guardarlos.\p"
	.string "¡Toma, quédate esto!$"

HearthomeCity_PoffinHouse_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_PoffinHouse_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_Text_PtNpc2_0::
	.string "Comer buena comida hace que gente y\n"
	.string "Pokémon estén más alegres y activos.\p"
	.string "En ese sentido, somos igualitos.$"

HearthomeCity_PoffinHouse_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox HearthomeCity_PoffinHouse_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_Text_PtNpc3_0::
	.string "¿Tienes algunas Bayas?\p"
	.string "Para hacer POKéCUBOS deliciosos, la\n"
	.string "clave está en usar una Baya rara.\p"
	.string "¡Y cuantos más cocineros haya,\n"
	.string "más rico saldrá el POKéCUBO!$"

HearthomeCity_PoffinHouse_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox HearthomeCity_PoffinHouse_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_Text_PtNpc4_0::
	.string "¡En los LICUABAYAS de Hoenn puedo\n"
	.string "preparar POKéCUBOS con mis amigos!$"

@ The shared Sinnoh Poké Mart starts basic for a new trainer, then expands with
@ 1, 3, 5 and 8 Sinnoh badges. Visiting champions keep the supplies they have
@ already earned access to in previous regions. Ordinary marts at full stock
@ have local specialty Poké Balls. Generic shops and the department store's
@ special Poké Ball counter use their existing entry points.
Sinnoh_EventScript_GenericMart::
	setvar VAR_0x8004, 0
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Sandgem::
	setvar VAR_0x8004, 1
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Jubilife::
	setvar VAR_0x8004, 2
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Oreburgh::
	setvar VAR_0x8004, 3
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Floaroma::
	setvar VAR_0x8004, 4
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Eterna::
	setvar VAR_0x8004, 5
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Hearthome::
	setvar VAR_0x8004, 6
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Solaceon::
	setvar VAR_0x8004, 7
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Pastoria::
	setvar VAR_0x8004, 8
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Canalave::
	setvar VAR_0x8004, 9
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Snowpoint::
	setvar VAR_0x8004, 10
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_Sunyshore::
	setvar VAR_0x8004, 11
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_FightArea::
	setvar VAR_0x8004, 12
	goto SE_SinnohMartCommon

SE_SinnohMartClerk_SurvivalArea::
	setvar VAR_0x8004, 13
	goto SE_SinnohMartCommon

SE_SinnohMartCommon:
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	goto_if_set FLAG_SYS_GAME_CLEAR, Sinnoh_EventScript_GenericMartFull
	goto_if_set FLAG_SE_JOHTO_LEAGUE_CLEARED, Sinnoh_EventScript_GenericMartFull
	goto_if_set FLAG_SE_KANTO_CHAMPION, Sinnoh_EventScript_GenericMartFull
	goto_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, Sinnoh_EventScript_GenericMartFull
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_ge VAR_RESULT, 8, Sinnoh_EventScript_GenericMartFull
	goto_if_ge VAR_RESULT, 5, Sinnoh_EventScript_GenericMart5
	goto_if_ge VAR_RESULT, 3, Sinnoh_EventScript_GenericMart3
	goto_if_ge VAR_RESULT, 1, Sinnoh_EventScript_GenericMart1
	@ Eterna already sold tier-1 stock independently of badges.
	goto_if_eq VAR_0x8004, 5, Sinnoh_EventScript_GenericMart1
	pokemart Sinnoh_Pokemart_Tier0
	goto SE_SinnohMartClose

Sinnoh_EventScript_GenericMart1::
	pokemart Sinnoh_Pokemart_Tier1
	goto SE_SinnohMartClose

Sinnoh_EventScript_GenericMart3::
	pokemart Sinnoh_Pokemart_Tier3
	goto SE_SinnohMartClose

Sinnoh_EventScript_GenericMart5::
	pokemart Sinnoh_Pokemart_Tier5
	goto SE_SinnohMartClose

Sinnoh_EventScript_GenericMartFull:
	goto_if_eq VAR_0x8004, 1, SE_SinnohMartFull_Sandgem
	goto_if_eq VAR_0x8004, 2, SE_SinnohMartFull_Jubilife
	goto_if_eq VAR_0x8004, 3, SE_SinnohMartFull_Oreburgh
	goto_if_eq VAR_0x8004, 4, SE_SinnohMartFull_Floaroma
	goto_if_eq VAR_0x8004, 5, SE_SinnohMartFull_Eterna
	goto_if_eq VAR_0x8004, 6, SE_SinnohMartFull_Hearthome
	goto_if_eq VAR_0x8004, 7, SE_SinnohMartFull_Solaceon
	goto_if_eq VAR_0x8004, 8, SE_SinnohMartFull_Pastoria
	goto_if_eq VAR_0x8004, 9, SE_SinnohMartFull_Canalave
	goto_if_eq VAR_0x8004, 10, SE_SinnohMartFull_Snowpoint
	goto_if_eq VAR_0x8004, 11, SE_SinnohMartFull_Sunyshore
	goto_if_eq VAR_0x8004, 12, SE_SinnohMartFull_FightArea
	goto_if_eq VAR_0x8004, 13, SE_SinnohMartFull_SurvivalArea
	pokemart Sinnoh_Pokemart_Full
	goto SE_SinnohMartClose

SE_SinnohMartFull_Sandgem:
	pokemart SE_SinnohMartStock_Sandgem
	goto SE_SinnohMartClose

SE_SinnohMartFull_Jubilife:
	pokemart SE_SinnohMartStock_Jubilife
	goto SE_SinnohMartClose

SE_SinnohMartFull_Oreburgh:
	pokemart SE_SinnohMartStock_Oreburgh
	goto SE_SinnohMartClose

SE_SinnohMartFull_Floaroma:
	pokemart SE_SinnohMartStock_Floaroma
	goto SE_SinnohMartClose

SE_SinnohMartFull_Eterna:
	pokemart SE_SinnohMartStock_Eterna
	goto SE_SinnohMartClose

SE_SinnohMartFull_Hearthome:
	pokemart SE_SinnohMartStock_Hearthome
	goto SE_SinnohMartClose

SE_SinnohMartFull_Solaceon:
	pokemart SE_SinnohMartStock_Solaceon
	goto SE_SinnohMartClose

SE_SinnohMartFull_Pastoria:
	pokemart SE_SinnohMartStock_Pastoria
	goto SE_SinnohMartClose

SE_SinnohMartFull_Canalave:
	pokemart SE_SinnohMartStock_Canalave
	goto SE_SinnohMartClose

SE_SinnohMartFull_Snowpoint:
	pokemart SE_SinnohMartStock_Snowpoint
	goto SE_SinnohMartClose

SE_SinnohMartFull_Sunyshore:
	pokemart SE_SinnohMartStock_Sunyshore
	goto SE_SinnohMartClose

SE_SinnohMartFull_FightArea:
	pokemart SE_SinnohMartStock_FightArea
	goto SE_SinnohMartClose

SE_SinnohMartFull_SurvivalArea:
	pokemart SE_SinnohMartStock_SurvivalArea
	goto SE_SinnohMartClose

SE_SinnohMartClose:
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Sinnoh_Pokemart_Tier5::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
Sinnoh_Pokemart_Tier3::
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_SUPER_REPEL
Sinnoh_Pokemart_Tier1::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
Sinnoh_Pokemart_Tier0::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	pokemartlistend

	.macro sinnoh_full_mart_common
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_MAX_REPEL
	.endm

	.align 2
Sinnoh_Pokemart_Full:
	sinnoh_full_mart_common
	pokemartlistend

	.align 2
SE_SinnohMartStock_Sandgem:
	sinnoh_full_mart_common
	.2byte ITEM_HEAL_BALL
	.2byte ITEM_NEST_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_Jubilife:
	sinnoh_full_mart_common
	.2byte ITEM_QUICK_BALL
	.2byte ITEM_HEAL_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_Oreburgh:
	sinnoh_full_mart_common
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_TIMER_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_Floaroma:
	sinnoh_full_mart_common
	.2byte ITEM_NEST_BALL
	.2byte ITEM_LUXURY_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_Eterna:
	sinnoh_full_mart_common
	.2byte ITEM_NET_BALL
	.2byte ITEM_DUSK_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_Hearthome:
	sinnoh_full_mart_common
	.2byte ITEM_LUXURY_BALL
	.2byte ITEM_HEAL_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_Solaceon:
	sinnoh_full_mart_common
	.2byte ITEM_NEST_BALL
	.2byte ITEM_REPEAT_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_Pastoria:
	sinnoh_full_mart_common
	.2byte ITEM_NET_BALL
	.2byte ITEM_DIVE_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_Canalave:
	sinnoh_full_mart_common
	.2byte ITEM_REPEAT_BALL
	.2byte ITEM_DIVE_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_Snowpoint:
	sinnoh_full_mart_common
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_QUICK_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_Sunyshore:
	sinnoh_full_mart_common
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_QUICK_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_FightArea:
	sinnoh_full_mart_common
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_REPEAT_BALL
	pokemartlistend

	.align 2
SE_SinnohMartStock_SurvivalArea:
	sinnoh_full_mart_common
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_QUICK_BALL
	pokemartlistend

