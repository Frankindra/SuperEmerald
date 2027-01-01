FiveIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_OnTransition
	.byte 0

FiveIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_FIVE_ISLAND
	end

FiveIsland_EventScript_IslandSign::
	msgbox FiveIsland_Text_IslandSign, MSGBOX_SIGN
	end

FiveIsland_EventScript_BugCatcher::
	goto_if_ge VAR_SE_ROCKET_QUEST, 6, FiveIsland_EventScript_BugCatcherAfterQuest
	goto_if_lt VAR_SE_ROCKET_QUEST, 5, FiveIsland_EventScript_BugCatcherBeforeQuest
	msgbox FiveIsland_Text_WeirdBuildingInMeadow, MSGBOX_NPC
	end

FiveIsland_EventScript_BugCatcherAfterQuest::
	msgbox FiveIsland_Text_MeadowIsQuietAgain, MSGBOX_NPC
	end

FiveIsland_EventScript_BugCatcherBeforeQuest::
	msgbox FiveIsland_Text_EmptyWarehouseInMeadow, MSGBOX_NPC
	end

FiveIsland_Text_EmptyWarehouseInMeadow::
	.string "Hay un gran almacén vacío en la\n"
	.string "PRADERA. Lleva años sin usarse.\p"
	.string "Da un poco de miedo, pero aun así\n"
	.string "sigo yendo a jugar allí.$"

FiveIsland_Text_MeadowIsQuietAgain::
	.string "¡Esos tipos raros dejaron la\n"
	.string "PRADERA! ¡Ya puedo jugar! ¡Bien!$"

FiveIsland_EventScript_Fisher::
	lock
	faceplayer
	goto_if_ge VAR_SE_ROCKET_QUEST, 6, FiveIsland_EventScript_FisherAfterQuest
	goto_if_lt VAR_SE_ROCKET_QUEST, 5, FiveIsland_EventScript_FisherBeforeQuest
	msgbox FiveIsland_Text_BeenGettingBusierAroundHere, MSGBOX_DEFAULT
	goto FiveIsland_EventScript_FisherCoveHint

FiveIsland_EventScript_FisherAfterQuest::
	msgbox FiveIsland_Text_FishAreBack, MSGBOX_DEFAULT
	goto FiveIsland_EventScript_FisherCoveHint

FiveIsland_EventScript_FisherBeforeQuest::
	msgbox FiveIsland_Text_QuietDayForFishing, MSGBOX_DEFAULT
	goto FiveIsland_EventScript_FisherCoveHint

@ Super Emerald: a small optional search near the MEMORIAL PILLAR
FiveIsland_EventScript_FisherCoveHint::
	goto_if_set FLAG_SE_PILLAR_COVE_ITEM, FiveIsland_EventScript_FisherCoveFound
	msgbox FiveIsland_Text_FisherCoveHint, MSGBOX_DEFAULT
	release
	end

FiveIsland_EventScript_FisherCoveFound::
	msgbox FiveIsland_Text_FisherCoveFound, MSGBOX_DEFAULT
	release
	end

FiveIsland_Text_FisherCoveHint::
	.string "Oye, ¿sabe tu Pokémon hacer SURF?\p"
	.string "Cruza la Pradera Inta y haz Surf\n"
	.string "hasta el Pilar Recuerdo.\p"
	.string "Busca un hueco entre las rocas al\n"
	.string "sur del pilar y síguelo hasta el\l"
	.string "final.\p"
	.string "La marea trae cosas hasta allí.\n"
	.string "La última vez que pasé remando,\l"
	.string "vi algo brillando entre las rocas.$"

FiveIsland_Text_FisherCoveFound::
	.string "¿Encontraste algo junto al pilar?\n"
	.string "¡Sabía que valía la pena mirar!$"

FiveIsland_Text_QuietDayForFishing::
	.string "Qué tranquilidad hace por aquí.\n"
	.string "¡Un tiempo ideal para pescar!$"

FiveIsland_Text_FishAreBack::
	.string "Las cosas se han calmado por aquí.\n"
	.string "¡Los peces vuelven a picar!$"

FiveIsland_Text_IslandSign::
	.string "Isla Inta\n"
	.string "Isla Crono: Donde Pasa el Tiempo$"

FiveIsland_Text_WeirdBuildingInMeadow::
	.string "Jo, qué rollo. Quería jugar en la\n"
	.string "PRADERA.\p"
	.string "Pero pusieron un edificio raro\n"
	.string "y ya no puedo jugar allí.$"

FiveIsland_Text_BeenGettingBusierAroundHere::
	.string "Últimamente hay más jaleo por\n"
	.string "estos lares.\p"
	.string "Tampoco estoy pescando muchos\n"
	.string "peces buenos últimamente.$"

