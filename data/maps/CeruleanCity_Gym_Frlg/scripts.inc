CeruleanCity_Gym_Frlg_MapScripts::
	.byte 0

CeruleanCity_Gym_EventScript_Misty::
	famechecker FAMECHECKER_MISTY, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_MISTY, CeruleanCity_Gym_Text_MistyIntro, CeruleanCity_Gym_Text_MistyDefeat, CeruleanCity_Gym_EventScript_MistyDefeated, NO_MUSIC
	setvar VAR_0x8004, TRAINER_LEADER_MISTY
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_MISTY
	goto_if_unset FLAG_GOT_TM03_FROM_MISTY, CeruleanCity_Gym_EventScript_GiveTM03
	msgbox CeruleanCity_Gym_Text_ExplainTM03
	release
	end

CeruleanCity_Gym_EventScript_MistyDefeated::
	famechecker FAMECHECKER_MISTY, 1
	setflag FLAG_DEFEATED_MISTY
	setflag FLAG_BADGE10_GET
	setrespawn HEAL_LOCATION_CERULEAN_CITY
	set_gym_trainers_frlg 2
	goto CeruleanCity_Gym_EventScript_GiveTM03
	end

CeruleanCity_Gym_EventScript_GiveTM03::
	msgbox CeruleanCity_Gym_Text_ExplainCascadeBadge
	checkitemspace ITEM_TM03
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_Gym_EventScript_NoRoomForTM03
	giveitem_msg CeruleanCity_Gym_Text_ReceivedTM03FromMisty, ITEM_TM03
	setflag FLAG_GOT_TM03_FROM_MISTY
	msgbox CeruleanCity_Gym_Text_ExplainTM03
	release
	end

CeruleanCity_Gym_EventScript_NoRoomForTM03::
	msgbox CeruleanCity_Gym_Text_BetterMakeRoomForThis
	release
	end

CeruleanCity_Gym_EventScript_Diana::
	trainerbattle_single TRAINER_PICNICKER_DIANA, CeruleanCity_Gym_Text_DianaIntro, CeruleanCity_Gym_Text_DianaDefeat
	msgbox CeruleanCity_Gym_Text_DianaPostBattle, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_Luis::
	trainerbattle_single TRAINER_SWIMMER_MALE_LUIS, CeruleanCity_Gym_Text_LuisIntro, CeruleanCity_Gym_Text_LuisDefeat
	famechecker FAMECHECKER_MISTY, 2
	msgbox CeruleanCity_Gym_Text_LuisPostBattle, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MISTY, CeruleanCity_Gym_EventScript_GymGuyPostVictory
	msgbox CeruleanCity_Gym_Text_GymGuyAdvice
	release
	end

CeruleanCity_Gym_EventScript_GymGuyPostVictory::
	msgbox CeruleanCity_Gym_Text_WeMakePrettyGoodTeam
	release
	end

CeruleanCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE10_GET, CeruleanCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeruleanCity_Gym_Text_GymStatue
	releaseall
	end

CeruleanCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeruleanCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeruleanCity_Gym_Text_MistyIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Misty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, eres una cara nueva!\p"
	.string "Solo quienes tienen un estilo\n"
	.string "propio con los Pokémon llegan\l"
	.string "a profesionales.\p"
	.string "¿Cuál es tu táctica al atrapar\n"
	.string "y entrenar Pokémon?\p"
	.string "¡Mi táctica es el ataque total\n"
	.string "con Pokémon de tipo AGUA!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

CeruleanCity_Gym_Text_ExplainTM03::
	.string "La MT03 enseña HIDROPULSO.\p"
	.string "¡Úsala con un Pokémon acuático!$"

CeruleanCity_Gym_Text_ExplainCascadeBadge::
	.string "La MEDALLA CASCADA hace que te\n"
	.string "obedezcan todos los Pokémon hasta\l"
	.string "el Nv. 30.\p"
	.string "Eso incluye también a los de\n"
	.string "intercambio.\p"
	.string "Y aún hay más: ya puedes usar\n"
	.string "CORTE fuera de combate.\p"
	.string "Puedes CORTAR arbolitos para\n"
	.string "abrir nuevos caminos.\p"
	.string "Toma también mi MT favorita.$"

CeruleanCity_Gym_Text_ReceivedTM03FromMisty::
	.string "{PLAYER} recibió la MT03\n"
	.string "de Misty.$"

CeruleanCity_Gym_Text_BetterMakeRoomForThis::
	.string "¡Será mejor que hagas sitio!$"

CeruleanCity_Gym_Text_MistyDefeat::
	.string "¡Guau!\n"
	.string "¡Eres increíble!\p"
	.string "¡Muy bien!\p"
	.string "Te doy la MEDALLA CASCADA como\n"
	.string "prueba de que me has vencido.$"

CeruleanCity_Gym_Text_DianaIntro::
	.string "¿Cómo? ¿Tú?\n"
	.string "¡Yo me basto y me sobro contigo!\p"
	.string "No hará falta molestar a Misty.$"

CeruleanCity_Gym_Text_DianaDefeat::
	.string "¡Me has arrollado!$"

CeruleanCity_Gym_Text_DianaPostBattle::
	.string "Tienes que enfrentarte a otros\n"
	.string "Entrenadores para ver tu nivel.$"

CeruleanCity_Gym_Text_LuisIntro::
	.string "¡Chof!\p"
	.string "¡Soy el primero!\n"
	.string "¡Vamos allá!$"

CeruleanCity_Gym_Text_LuisDefeat::
	.string "¡No puede ser!$"

CeruleanCity_Gym_Text_LuisPostBattle::
	.string "Misty es una Entrenadora que no\n"
	.string "va a dejar de mejorar.\p"
	.string "¡No perderá contra alguien como tú!$"

CeruleanCity_Gym_Text_GymGuyAdvice::
	.string "¡Eh!\n"
	.string "¡Oye, futura estrella!\p"
	.string "¡Déjame darte un consejo!\p"
	.string "Misty, la Líder, es una experta en\n"
	.string "Pokémon de tipo AGUA.\p"
	.string "Puedes secarles toda el agua con\n"
	.string "Pokémon de tipo PLANTA.\p"
	.string "¡O puedes electrocutarlos con\n"
	.string "Pokémon de tipo ELÉCTRICO!$"

CeruleanCity_Gym_Text_WeMakePrettyGoodTeam::
	.string "¡Has vencido a Misty!\n"
	.string "¿Ves? ¿Qué te había dicho?\p"
	.string "¡Tú y yo hacemos un equipo\n"
	.string "fantástico!$"

CeruleanCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Celeste\n"
	.string "Líder: Misty\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}$"

CeruleanCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Celeste\n"
	.string "Líder: Misty\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}, {PLAYER}$"

