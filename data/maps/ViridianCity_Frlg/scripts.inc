ViridianCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_OnTransition
	.byte 0

ViridianCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VIRIDIAN_CITY
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_SetOldManBlockingRoad
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_SetOldManStandingByRoad
	call_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_SetOldManNormal
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 0, ViridianCity_EventScript_TryUnlockGym
	end

ViridianCity_EventScript_SetOldManNormal::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_1
	return

ViridianCity_EventScript_SetOldManStandingByRoad::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_1
	setobjectxyperm LOCALID_TUTORIAL_MAN, 21, 8
	setobjectmovementtype LOCALID_TUTORIAL_MAN, MOVEMENT_TYPE_LOOK_AROUND
	return

ViridianCity_EventScript_SetOldManBlockingRoad::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_LYING_DOWN
	setobjectxyperm LOCALID_TUTORIAL_MAN, 21, 11
	setobjectmovementtype LOCALID_TUTORIAL_MAN, MOVEMENT_TYPE_FACE_DOWN
	return

ViridianCity_EventScript_TryUnlockGym::
	@ Super Emerald: as in HGSS, Blue's Gym opens with the other seven Kanto badges
	goto_if_unset FLAG_BADGE09_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE10_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE11_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE12_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE13_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE14_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE15_GET, Common_EventScript_NopReturn
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1
	return

ViridianCity_EventScript_GymDoorLocked::
	lockall
	textcolor NPC_TEXT_COLOR_NEUTRAL
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	msgbox ViridianCity_Text_GymDoorsAreLocked
	closemessage
	applymovement LOCALID_PLAYER, ViridianCity_Movement_JumpDownLedge
	waitmovement 0
	releaseall
	end

ViridianCity_Movement_JumpDownLedge::
	jump_2_down
	step_end

ViridianCity_EventScript_CitySign::
	msgbox ViridianCity_Text_CitySign, MSGBOX_SIGN
	end

ViridianCity_EventScript_TrainerTips1::
	msgbox ViridianCity_Text_CatchMonsForEasierBattles, MSGBOX_SIGN
	end

ViridianCity_EventScript_TrainerTips2::
	msgbox ViridianCity_Text_MovesLimitedByPP, MSGBOX_SIGN
	end

ViridianCity_EventScript_GymSign::
	msgbox ViridianCity_Text_GymSign, MSGBOX_SIGN
	end

ViridianCity_EventScript_GymDoor::
	msgbox ViridianCity_Text_GymDoorsAreLocked, MSGBOX_SIGN
	end

ViridianCity_EventScript_Boy::
	msgbox ViridianCity_Text_CanCarryMonsAnywhere, MSGBOX_NPC
	end

@ Other old man, not the tutorial old man
ViridianCity_EventScript_OldMan::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1, ViridianCity_EventScript_OldManGymLeaderReturned
	msgbox ViridianCity_Text_GymClosedWonderWhoLeaderIs
	closemessage
	applymovement LOCALID_VIRIDIAN_OLD_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_EventScript_OldManGymLeaderReturned::
	msgbox ViridianCity_Text_ViridiansGymLeaderReturned
	release
	end

ViridianCity_EventScript_TutorialOldMan::
	lock
	faceplayer
	checkitem ITEM_TEACHY_TV @ Super Emerald: only ask about the TEACHY TV if the player has it
	goto_if_eq VAR_RESULT, TRUE, ViridianCity_EventScript_AskIfTeachyTVHelpful
	goto_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_TutorialCompleted
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_TutorialStart
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_TutorialNotReady
	end

ViridianCity_EventScript_AskIfTeachyTVHelpful::
	msgbox ViridianCity_Text_HowsTeachyTVHelping, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_TeachyTVNotHelpful
	msgbox ViridianCity_Text_MyGrandsonOnTheShow
	release
	end

ViridianCity_EventScript_TeachyTVNotHelpful::
	msgbox ViridianCity_Text_TooBusyForTeachyTV
	release
	end

ViridianCity_EventScript_TutorialCompleted::
	msgbox ViridianCity_Text_WeakenMonsFirstToCatch
	release
	end

ViridianCity_EventScript_TutorialStart::
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

@ Unused
ViridianCity_EventScript_WatchToLearnBasics::
	msgbox ViridianCity_Text_WatchThatToLearnBasics
	release
	end

@ Unused. Starts battle after the post battle text, which is odd.
ViridianCity_EventScript_TutorialUnused::
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
	special StartOldManTutorialBattle
	waitstate
	release
	end

ViridianCity_EventScript_TutorialNotReady::
	msgbox ViridianCity_Text_ThisIsPrivateProperty
	closemessage
	release
	end

ViridianCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox ViridianCity_Text_WantToKnowAboutCaterpillarMons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, ViridianCity_EventScript_YoungsterExplainCaterpillars
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_YoungsterDeclineExplanation
	end

ViridianCity_EventScript_YoungsterExplainCaterpillars::
	msgbox ViridianCity_Text_ExplainCaterpieWeedle
	release
	end

ViridianCity_EventScript_YoungsterDeclineExplanation::
	msgbox ViridianCity_Text_OhOkayThen
	release
	end

ViridianCity_EventScript_Woman::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_WomanRoadBlocked
	msgbox ViridianCity_Text_GoShoppingInPewterOccasionally
	release
	end

ViridianCity_EventScript_WomanRoadBlocked::
	msgbox ViridianCity_Text_GrandpaHasntHadCoffeeYet
	closemessage
	applymovement LOCALID_VIRIDIAN_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_EventScript_DreamEaterTutor::
	goto EventScript_DreamEaterTutor
	end

ViridianCity_EventScript_RoadBlocked::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox ViridianCity_Text_ThisIsPrivateProperty
	closemessage
	applymovement LOCALID_PLAYER, ViridianCity_Movement_WalkDown
	waitmovement 0
	releaseall
	end

ViridianCity_Movement_WalkDown::
	walk_down
	step_end

ViridianCity_EventScript_TutorialTriggerLeft::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

ViridianCity_EventScript_TutorialTriggerRight::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

ViridianCity_EventScript_DoTutorialBattle::
	msgbox ViridianCity_Text_ShowYouHowToCatchMons
	closemessage
	special StartOldManTutorialBattle
	waitstate
	lock
	faceplayer
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2
	giveitem ITEM_TEACHY_TV
	msgbox ViridianCity_Text_WatchThatToLearnBasics
	return

ViridianCity_Text_CanCarryMonsAnywhere::
	.string "¡Esas Poké Balls en tu cintura!\n"
	.string "Tienes Pokémon, ¿verdad?\p"
	.string "Es genial poder llevar y usar\n"
	.string "Pokémon donde y cuando quieras.$"

ViridianCity_Text_GymClosedWonderWhoLeaderIs::
	.string "Este Gimnasio Pokémon siempre está\n"
	.string "cerrado.\p"
	.string "¿Quién será el Líder?$"

ViridianCity_Text_ViridiansGymLeaderReturned::
	.string "¡Ha vuelto el Líder del GIMNASIO\n"
	.string "de Ciudad Verde!$"

ViridianCity_Text_WantToKnowAboutCaterpillarMons::
	.string "¿Quieres saber cosas sobre los dos\n"
	.string "tipos de Pokémon oruga?$"

ViridianCity_Text_OhOkayThen::
	.string "¡Ah, vale entonces!$"

ViridianCity_Text_ExplainCaterpieWeedle::
	.string "Caterpie no tiene veneno,\n"
	.string "pero Weedle sí.\p"
	.string "Ten cuidado de que a tus Pokémon no\n"
	.string "les dé el PICOTAZO VEN. de Weedle.$"

ViridianCity_Text_GrandpaHasntHadCoffeeYet::
	.string "¡Ay, abuelo!\n"
	.string "¡No seas tan gruñón!\p"
	.string "Lo siento mucho.\n"
	.string "Aún no se ha tomado su café.$"

ViridianCity_Text_GoShoppingInPewterOccasionally::
	.string "De vez en cuando voy de compras a\n"
	.string "Ciudad Plateada.\p"
	.string "Para ir, tengo que cruzar el\n"
	.string "sinuoso camino del Bosque Verde.$"

ViridianCity_Text_ThisIsPrivateProperty::
	.string "¡Te prohíbo terminantemente pasar\n"
	.string "por aquí!\p"
	.string "¡Esto es propiedad privada!$"

ViridianCity_Text_ShowYouHowToCatchMons::
	.string "¡Bueno, ya me he tomado el café,\n"
	.string "que es lo que necesitaba para\l"
	.string "ponerme en marcha!\p"
	.string "¿Mm?\n"
	.string "¿Qué es esa caja roja que llevas?\p"
	.string "Ah, estás completando la Pokédex.\p"
	.string "Entonces deja que te dé un consejo.\p"
	.string "Cada vez que atrapas un Pokémon,\n"
	.string "la Pokédex actualiza sus datos\l"
	.string "automáticamente.\p"
	.string "…¿Que no sabes cómo atrapar un\n"
	.string "Pokémon?\p"
	.string "¡Supongo que será mejor que te lo\n"
	.string "enseñe entonces!$"

ViridianCity_Text_ThatWasEducationalTakeThis::
	.string "¡Listo! Dime, ¿a que ha sido\n"
	.string "instructivo?\p"
	.string "Y toma, quédate esto también.$"

ViridianCity_Text_WatchThatToLearnBasics::
	.string "Si hay algo que no entiendas,\n"
	.string "míralo ahí.\p"
	.string "Te enseñará los conceptos básicos\n"
	.string "para ser un Entrenador Pokémon.$"

ViridianCity_Text_WeakenMonsFirstToCatch::
	.string "¡Bueno, ya me he tomado el café,\n"
	.string "que es lo que necesitaba!\p"
	.string "Pero lo cargué demasiado.\n"
	.string "Me ha dado dolor de cabeza…\p"
	.string "Por cierto, ¿estás llenando la\n"
	.string "Pokédex?\p"
	.string "Primero céntrate en debilitar al\n"
	.string "Pokémon antes de intentar\l"
	.string "atraparlo.$"

ViridianCity_Text_HowsTeachyTVHelping::
	.string "¡Bueno, ya me he tomado el café,\n"
	.string "que es lo que necesitaba!\p"
	.string "Pero lo cargué demasiado.\n"
	.string "Me ha dado dolor de cabeza…\p"
	.string "Por cierto, ¿te está sirviendo de\n"
	.string "ayuda mi vieja TELE ENSEÑA?$"

ViridianCity_Text_MyGrandsonOnTheShow::
	.string "¡Juajaja!\n"
	.string "¡Es mi nieto quien sale en la tele!\p"
	.string "Como es él quien enseña, seguro\n"
	.string "que aprendes.$"

ViridianCity_Text_TooBusyForTeachyTV::
	.string "Mm… Estás tan ocupado que no\n"
	.string "tienes tiempo ni para TELE ENSEÑA…\p"
	.string "El tiempo es oro y no hay que\n"
	.string "malgastarlo…$"

ViridianCity_Text_CitySign::
	.string "Ciudad Verde\n"
	.string "El paraíso eternamente verde$"

ViridianCity_Text_CatchMonsForEasierBattles::
	.string "PISTAS ENTRENADOR\p"
	.string "Captura POKéMON y amplía tu\n"
	.string "colección.\p"
	.string "Cuantos más tengas, más fácil te\n"
	.string "resultará combatir.$"

ViridianCity_Text_MovesLimitedByPP::
	.string "PISTAS ENTRENADOR\p"
	.string "Los ataques de los POKéMON están\n"
	.string "limitados por sus PUNTOS DE PODER,\l"
	.string "o PP.\p"
	.string "Para reponer PP, descansa con tus\n"
	.string "POKéMON en un CENTRO POKéMON.$"

ViridianCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Verde$"

ViridianCity_Text_GymDoorsAreLocked::
	.string "Las puertas del GIMNASIO de Ciudad\n"
	.string "Verde están cerradas…$"

