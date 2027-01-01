CaveOfOrigin_B1F_MapScripts::
	.byte 0

CaveOfOrigin_B1F_EventScript_Wallace::
	lock
	faceplayer
	msgbox CaveOfOrigin_B1F_Text_WallaceStory, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 60
	playse SE_PIN
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_Delay48
	waitmovement 0
	delay 30
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_FacePlayer
	waitmovement 0
	message CaveOfOrigin_B1F_Text_WhereIsRayquaza
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_WheresRayquaza::
	multichoice 0, 0, MULTI_WHERES_RAYQUAZA, FALSE
	switch VAR_RESULT
	case 0, CaveOfOrigin_B1F_EventScript_AtCaveOfOrigin
	case 1, CaveOfOrigin_B1F_EventScript_AtMtPyre
	case 2, CaveOfOrigin_B1F_EventScript_AtSkyPillar
	case 3, CaveOfOrigin_B1F_EventScript_DontRemember
	goto CaveOfOrigin_B1F_EventScript_DontRemember
	end

CaveOfOrigin_B1F_EventScript_AtCaveOfOrigin::
	message CaveOfOrigin_B1F_Text_ButWereInCaveOfOrigin
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_AtMtPyre::
	message CaveOfOrigin_B1F_Text_OldLadyDidntMentionThat
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_DontRemember::
	message CaveOfOrigin_B1F_Text_CantYouRememberSomehow
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_AtSkyPillar::
	msgbox CaveOfOrigin_B1F_Text_WellHeadToSkyPillar, MSGBOX_DEFAULT
	closemessage
	playse SE_EXIT
	fadescreenspeed FADE_TO_BLACK, 4
	setflag FLAG_WALLACE_GOES_TO_SKY_PILLAR
	setvar VAR_SOOTOPOLIS_CITY_STATE, 3
	removeobject LOCALID_CAVE_OF_ORIGIN_WALLACE
	clearflag FLAG_HIDE_SKY_PILLAR_WALLACE
	fadescreen FADE_FROM_BLACK
	release
	end

CaveOfOrigin_B1F_Text_WallaceStory:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, ¿así que eres {PLAYER}{KUN}?\n"
	.string "He oído hablar de tus hazañas.\p"
	.string "Me llamo Plubio.\p"
	.string "Soy el Líder del Gimnasio de\n"
	.string "Arrecípolis.\p"
	.string "He cerrado el gimnasio hasta que\n"
	.string "pase esta crisis.\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Groudon y Kyogre, los dos Pokémon\n"
	.string "que siembran el caos, son Pokémon\l"
	.string "considerados superantiguos.\p"
	.string "Pero no existen solo dos Pokémon\n"
	.string "superantiguos.\p"
	.string "Hay uno más en algún lugar.\p"
	.string "En alguna parte vive un Pokémon\n"
	.string "superantiguo llamado Rayquaza.\p"
	.string "Se dice que fue Rayquaza quien\n"
	.string "aplacó a ambos contendientes en\l"
	.string "un pasado remoto.\p"
	.string "Pero ni siquiera yo tengo idea de\n"
	.string "dónde se encuentra Rayquaza…$"

CaveOfOrigin_B1F_Text_WhereIsRayquaza:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}{KUN}, ¿sabes acaso\n"
	.string "dónde está Rayquaza ahora?\p"
	.string "Si lo sabes, dímelo, por favor.$"

CaveOfOrigin_B1F_Text_ButWereInCaveOfOrigin:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿La Cueva Ancestral?\p"
	.string "¡Pero si estamos aquí mismo!\n"
	.string "¡Tienes que esforzarte un poco más!\p"
	.string "Por favor, piensa bien dónde puede\n"
	.string "estar Rayquaza en estos momentos.$"

CaveOfOrigin_B1F_Text_OldLadyDidntMentionThat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿El Monte Pírico?\p"
	.string "Cuando vi antes allí a la anciana,\n"
	.string "no mencionó nada al respecto.\p"
	.string "Dudo mucho que esa anciana intentara\n"
	.string "ocultarme algo así…\p"
	.string "{PLAYER}{KUN}, ¿podrías pensarlo con\n"
	.string "más detenimiento, por favor?$"

CaveOfOrigin_B1F_Text_CantYouRememberSomehow:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh? ¿No te acuerdas?\n"
	.string "Mmm… Eso es un problema…\p"
	.string "¿No puedes hacer memoria?$"

CaveOfOrigin_B1F_Text_WellHeadToSkyPillar:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿El Pilar Celeste?\p"
	.string "¡Eso es!\n"
	.string "¡Tiene que ser el Pilar Celeste!\p"
	.string "{PLAYER}{KUN}, ¡no perdamos un segundo!\n"
	.string "¡Vamos ya mismo al Pilar Celeste!$"

