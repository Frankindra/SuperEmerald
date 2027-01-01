Route31_hns_MapScripts::
	.byte 0


Route31_Text_BugCatcherWade1_Seen::
	.string "He atrapado un montón de Pokémon.\n"
	.string "¡Déjame combatir contigo!$"

Route31_Text_BugCatcherWade1_Beaten::
	.string "Jooo…$"

Route31_Text_BugCatcherWade1_After::
	.string "Puedes atrapar Pokémon aunque ya\n"
	.string "lleves seis encima.\p"
	.string "Si atrapas uno, irá a tu CAJA\n"
	.string "automáticamente.$"

SE_J_Route31_hns_Route31_EventScript_Bugcatcher_Wade::
	trainerbattle_single TRAINER_WADE_HNS, Route31_Text_BugCatcherWade1_Seen, Route31_Text_BugCatcherWade1_Beaten
	msgbox Route31_Text_BugCatcherWade1_After, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route31_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_Text_CooltrainerM::
	.string "La Cueva Oscura…\p"
	.string "Si un Pokémon pudiera iluminarla,\n"
	.string "la exploraría.$"

Route31_Text_SleepyMan::
	.string "… Mmmf… ¿Eh?\p"
	.string "Hoy he andado demasiado buscando\n"
	.string "Pokémon.\p"
	.string "Me duelen los pies y tengo sueño…\p"
	.string "Si fuera un Pokémon salvaje,\n"
	.string "sería fácil de atrapar…\p"
	.string "…Zzzz…$"

SE_J_Route31_hns_Route31_EventScript_SleepyMan::
	msgbox Route31_Text_SleepyMan, MSGBOX_NPC
	end

Route31_EventScript_Boy::
	lock
	faceplayer
	msgbox Route31_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_Text_Youngster::
	.string "Encontré un buen Pokémon en la\n"
	.string "CUEVA OSCURA.\p"
	.string "Voy a entrenarlo para desafiar\n"
	.string "a Pegaso.\p"
	.string "Es el Líder del Gimnasio de\n"
	.string "CIUDAD MALVA.$"

Route31_EventScript_ItemPokeBall::
	finditem ITEM_POKE_BALL
	end

Route31_EventScript_ItemAntidote::
	finditem ITEM_ANTIDOTE
	end

Route31_EventScript_Sign::
	lock
	msgbox Route31_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_Text_Sign::
	.string "Ruta 31\p"
	.string "Ciudad Malva - Ciudad Cerezo$"

Route31_EventScript_DarkCaveSign::
	lock
	msgbox Route31_Text_DarkCaveSign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_Text_DarkCaveSign::
	.string "Cueva Oscura$"
