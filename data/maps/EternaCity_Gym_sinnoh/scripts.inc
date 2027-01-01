	.include "data/maps/EternaCity_Gym_sinnoh/gym_metatiles.inc"

EternaCity_Gym_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, EternaCity_Gym_OnLoad
	.byte 0

@ Super Emerald: the gate to GARDENIA (10,7) opens once the three gardeners are beaten.
EternaCity_Gym_OnLoad::
	call EternaCity_Gym_EventScript_TryOpenGate
	end

EternaCity_Gym_EventScript_TryOpenGate::
	goto_if_not_defeated TRAINER_VITO_SINNOH, EternaCity_Gym_EventScript_GateStaysShut
	goto_if_not_defeated TRAINER_OWEN_SINNOH, EternaCity_Gym_EventScript_GateStaysShut
	goto_if_not_defeated TRAINER_WARREN_SINNOH, EternaCity_Gym_EventScript_GateStaysShut
	setmetatile 10, 7, METATILE_EternaGym_gate_open, FALSE
	setvar VAR_RESULT, TRUE
	return

EternaCity_Gym_EventScript_GateStaysShut::
	setvar VAR_RESULT, FALSE
	return

@ After each gardener's battle
EternaCity_Gym_EventScript_GardenerDefeated::
	call EternaCity_Gym_EventScript_TryOpenGate
	goto_if_eq VAR_RESULT, FALSE, EternaCity_Gym_EventScript_GardenerDefeatedEnd
	special DrawWholeMapView
	playse SE_DOOR
	msgbox EternaCity_Gym_Text_GateOpened, MSGBOX_DEFAULT
EternaCity_Gym_EventScript_GardenerDefeatedEnd::
	release
	end

EternaCity_Gym_Text_GateOpened::
	.string "Ñiiiik…\p"
	.string "¡La verja del jardín al norte del\n"
	.string "claro se ha abierto!$"

EternaCity_Gym_EventScript_GardenNotice::
	msgbox EternaCity_Gym_Text_GardenNotice, MSGBOX_SIGN
	end

EternaCity_Gym_Text_GardenNotice::
	.string "AVISO DEL JARDÍN\p"
	.string "Vence a las tres jardineras para\n"
	.string "abrir la verja al jardín de\l"
	.string "Gardenia.\p"
	.string "Desde el cruce principal, ve al\n"
	.string "oeste y al este para hallar a dos.\p"
	.string "Para la tercera, busca al oeste\n"
	.string "del camino junto a la entrada.$"


EternaCity_Gym_EventScript_Caroline::
	trainerbattle_single TRAINER_VITO_SINNOH, EternaCity_Gym_Text_CarolineIntro, EternaCity_Gym_Text_CarolineDefeat, EternaCity_Gym_EventScript_GardenerDefeated
	msgbox EternaCity_Gym_Text_CarolinePost, MSGBOX_AUTOCLOSE
	end

EternaCity_Gym_Text_CarolinePost::
	.string "Gardenia adora los Pokémon de tipo\n"
	.string "PLANTA más que nada.$"

EternaCity_Gym_Text_CarolineDefeat::
	.string "Se me cayeron los pétalos…$"

EternaCity_Gym_Text_CarolineIntro::
	.string "¡Te doy la bienvenida! ¡Sin más\n"
	.string "dilación, vamos allá!$"

EternaCity_Gym_EventScript_Jenna::
	trainerbattle_single TRAINER_OWEN_SINNOH, EternaCity_Gym_Text_JennaIntro, EternaCity_Gym_Text_JennaDefeat, EternaCity_Gym_EventScript_GardenerDefeated
	msgbox EternaCity_Gym_Text_JennaPost, MSGBOX_AUTOCLOSE
	end

EternaCity_Gym_Text_JennaPost::
	.string "Los movimientos FUEGO y VOLADOR son\n"
	.string "fuertes contra los Pokémon PLANTA.$"

EternaCity_Gym_Text_JennaDefeat::
	.string "Marchita…$"

EternaCity_Gym_Text_JennaIntro::
	.string "Mis Pokémon de tipo Planta lanzan\n"
	.string "ataques especiales muy potentes…\p"
	.string "¡No te dejaré ganar… fácilmente!$"

EternaCity_Gym_EventScript_Angela::
	trainerbattle_single TRAINER_WARREN_SINNOH, EternaCity_Gym_Text_AngelaIntro, EternaCity_Gym_Text_AngelaDefeat, EternaCity_Gym_EventScript_GardenerDefeated
	msgbox EternaCity_Gym_Text_AngelaPost, MSGBOX_AUTOCLOSE
	end

EternaCity_Gym_Text_AngelaPost::
	.string "El Roserade de Gardenia es su\n"
	.string "Pokémon más fuerte.$"

EternaCity_Gym_Text_AngelaDefeat::
	.string "¡Eres muy fuerte!$"

EternaCity_Gym_Text_AngelaIntro::
	.string "¡No puedes ganar si te distraen\n"
	.string "los dulces aromas de los Pokémon!$"

EternaCity_Gym_EventScript_Gardenia::
	goto_if_set FLAG_SYS_GAME_CLEAR, EternaCity_Gym_EventScript_SNRematch
	trainerbattle_single TRAINER_ALEXIA_SINNOH, EternaCity_Gym_Text_GardeniaIntro, EternaCity_Gym_Text_GardeniaDefeat, EternaCity_Gym_EventScript_GardeniaDefeated, NO_MUSIC
	goto_if_unset FLAG_SN_RECEIVED_TM_GIGA_DRAIN, EternaCity_Gym_EventScript_GiveTM
	msgbox EternaCity_Gym_Text_GardeniaPost, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_Text_GardeniaPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sí! Si hay algo que\n"
	.string "puedo decir de ti, ¡es esto!\p"
	.string "¡Tus Pokémon y tú os vais a hacer\n"
	.string "aún más fuertes, pero de verdad!$"

EternaCity_Gym_EventScript_GiveTM::
	msgbox EternaCity_Gym_Text_GiveTM, MSGBOX_DEFAULT
	giveitem ITEM_TM86
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_TM_GIGA_DRAIN
	msgbox EternaCity_Gym_Text_TMInfo, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_Text_TMInfo::
	.string "Esa MT86 contiene el movimiento\n"
	.string "HIERBA LAZO.\p"
	.string "Es uno de mis movimientos\n"
	.string "favoritos.\p"
	.string "Cuanto más pese el rival, más daño\n"
	.string "causará este movimiento.$"

EternaCity_Gym_Text_GiveTM::
	.string "Con la Medalla Bosque, tus Pokémon\n"
	.string "podrán usar el movimiento oculto\l"
	.string "CORTE fuera de combate.\p"
	.string "También tengo otra cosa. ¡Es un\n"
	.string "regalo mío!$"

EternaCity_Gym_EventScript_GardeniaDefeated::
	message EternaCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_SINNOH_BADGE2_GET
	setvar VAR_SN_SINNOH_STORY, 27
	goto EternaCity_Gym_EventScript_GiveTM
	end

EternaCity_Gym_Text_ReceivedBadge::
	.string "¡{PLAYER} recibió la Medalla Bosque\n"
	.string "de manos de Gardenia!$"

EternaCity_Gym_Text_GardeniaDefeat::
	.string "Puede que ya lo haya dicho, ¡pero\n"
	.string "eres muy duro de pelar!\p"
	.string "¿No te costó entrenar a tus Pokémon\n"
	.string "para que fueran tan buenos?\p"
	.string "Supongo que eso demuestra lo mucho\n"
	.string "que quieres a tus Pokémon.\p"
	.string "¡En reconocimiento a ello, te hago\n"
	.string "entrega de esto con orgullo!$"

EternaCity_Gym_Text_GardeniaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Me has hecho esperar!\p"
	.string "Soy Gardenia, la Líder del Gimnasio\n"
	.string "de Vetusta, ¡maestra de tipo Planta!\p"
	.string "Nada más verte, tuve claro que\n"
	.string "acabarías llegando hasta mí.\p"
	.string "Mi corazonada no falló. Desprendes\n"
	.string "un aura de ganador.\p"
	.string "En fin, esto será divertido. ¡Vamos\n"
	.string "a combatir!$"

EternaCity_Gym_EventScript_SNRematch::
	lock
	faceplayer
	msgbox EternaCity_Gym_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EternaCity_Gym_EventScript_SNRematch_No
	msgbox EternaCity_Gym_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_ISAIAH_5_SINNOH, EternaCity_Gym_EventScript_SNRematch_Defeat
	msgbox EternaCity_Gym_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate! ¡Vuelve\n"
	.string "cuando quieras para la revancha!$"

EternaCity_Gym_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡De verdad que eres el\n"
	.string "CAMPEÓN!$"

EternaCity_Gym_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces esta vez no me\n"
	.string "contendré!$"

EternaCity_Gym_EventScript_SNRematch_No::
	msgbox EternaCity_Gym_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando estés listo!$"

EternaCity_Gym_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te convertiste en\n"
	.string "Campeón! ¡Bienvenido de nuevo!\p"
	.string "He estado entrenando aún más duro\n"
	.string "desde nuestro último combate.\p"
	.string "¿Quieres volver a combatir conmigo?$"

EternaCity_Gym_EventScript_Guide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE2_GET, EternaCity_Gym_EventScript_GuideWon
	msgbox EternaCity_Gym_Text_Guide, MSGBOX_DEFAULT
	msgbox EternaCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_Text_SNGuideInfo::
	.string "¡Déjame hablarte de este gimnasio!\p"
	.string "La Líder es Gardenia, la amante del\n"
	.string "tipo Planta. Su gimnasio es un gran\l"
	.string "invernadero de cristal y hierro.\p"
	.string "Usa Pokémon de tipo Planta como\n"
	.string "Turtwig, Cherrim y Roserade.\p"
	.string "¡El tipo Planta es débil ante Fuego,\n"
	.string "Volador, Hielo, Veneno y Bicho!\p"
	.string "El jardín de Gardenia está tras una\n"
	.string "verja al norte del claro central.\p"
	.string "Solo se abre cuando derrotas a sus\n"
	.string "tres jardineros.\p"
	.string "Cada uno cuida una zona distinta:\n"
	.string "las rosas rojas junto al banco,\l"
	.string "los girasoles amarillos altos y las\l"
	.string "flores azules del estanque.\p"
	.string "El cartel del claro te indica dónde\n"
	.string "buscar.$"

EternaCity_Gym_Text_Guide::
	.string "¡Eh, hola! ¿Cómo te va, futuro\n"
	.string "Campeón?\p"
	.string "¡Soy el guía del gimnasio! Ayudo a\n"
	.string "quienes vienen a retar a la Líder.$"

EternaCity_Gym_EventScript_GuideWon::
	msgbox EternaCity_Gym_Text_GuideWon, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_Text_GuideWon::
	.string "¡Oh! ¡{PLAYER}! ¡Has vencido a la\n"
	.string "Líder del Gimnasio!\p"
	.string "¡Además, tus Pokémon parecen mucho\n"
	.string "más fuertes que cuando entraron!\p"
	.string "¡Al menos así es como yo lo veo!$"

EternaCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE2_GET, EternaCity_Gym_EventScript_GymStatuePostVictory
	msgbox EternaCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

EternaCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Ciudad Vetusta\n"
	.string "Líder: Gardenia\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

EternaCity_Gym_EventScript_GymStatuePostVictory::
	msgbox EternaCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

EternaCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Ciudad Vetusta\n"
	.string "Líder: Gardenia\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León, {PLAYER}$"
