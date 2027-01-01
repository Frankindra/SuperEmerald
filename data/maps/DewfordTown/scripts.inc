DewfordTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DewfordTown_OnTransition
	.byte 0

DewfordTown_OnTransition:
	setflag FLAG_VISITED_DEWFORD_TOWN
	end

DewfordTown_EventScript_Briney::
	lock
	faceplayer
	goto_if_unset FLAG_DELIVERED_STEVEN_LETTER, DewfordTown_EventScript_ReturnToPetalburgPrompt
	message DewfordTown_Text_WhereAreWeBound
	waitmessage
	multichoicedefault 21, 6, MULTI_BRINEY_ON_DEWFORD, 2, FALSE
	switch VAR_RESULT
	case 0, DewfordTown_EventScript_ChoosePetalburg
	case 1, DewfordTown_EventScript_ChooseSlateport
	case 2, DewfordTown_EventScript_CancelSailSelect
	case MULTI_B_PRESSED, DewfordTown_EventScript_CancelSailSelect
	end

DewfordTown_EventScript_ChoosePetalburg::
	msgbox DewfordTown_Text_PetalburgWereSettingSail, MSGBOX_DEFAULT
	closemessage
	goto DewfordTown_EventScript_SailToPetalburg
	release
	end

DewfordTown_EventScript_ChooseSlateport::
	msgbox DewfordTown_Text_SlateportWereSettingSail, MSGBOX_DEFAULT
	closemessage
	goto DewfordTown_EventScript_SailToSlateport
	release
	end

DewfordTown_EventScript_CancelSailSelect::
	msgbox DewfordTown_Text_JustTellMeWhenYouNeedToSetSail, MSGBOX_DEFAULT
	closemessage
	release
	end

DewfordTown_EventScript_ReturnToPetalburgPrompt::
	msgbox DewfordTown_Text_SetSailBackToPetalburg, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, DewfordTown_EventScript_SailBackToPetalburg
	msgbox DewfordTown_Text_GoDeliverIllBeWaiting, MSGBOX_DEFAULT
	release
	end

DewfordTown_EventScript_SailBackToPetalburg::
	msgbox DewfordTown_Text_PetalburgWereSettingSail2, MSGBOX_DEFAULT
	closemessage
	goto DewfordTown_EventScript_SailToPetalburg
	end

DewfordTown_EventScript_Woman::
	msgbox DewfordTown_Text_TinyIslandCommunity, MSGBOX_NPC
	end

DewfordTown_EventScript_TownSign::
	msgbox DewfordTown_Text_TownSign, MSGBOX_SIGN
	end

DewfordTown_EventScript_GymSign::
	msgbox DewfordTown_Text_GymSign, MSGBOX_SIGN
	end

DewfordTown_EventScript_HallSign::
	msgbox DewfordTown_Text_HallSign, MSGBOX_SIGN
	end

DewfordTown_EventScript_OldRodFisherman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_OLD_ROD, DewfordTown_EventScript_HowsFishing
	checkitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, TRUE, DewfordTown_EventScript_HowsFishing
	msgbox DewfordTown_Text_GettingItchToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, DewfordTown_EventScript_GiveOldRod
	goto_if_eq VAR_RESULT, NO, DewfordTown_EventScript_NotGettingItchToFish
	end

DewfordTown_EventScript_GiveOldRod::
	msgbox DewfordTown_Text_GiveYouOneOfMyRods, MSGBOX_DEFAULT
	giveitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_OLD_ROD
	msgbox DewfordTown_Text_ThrowInFishingAdvice, MSGBOX_DEFAULT
	release
	end

DewfordTown_EventScript_NotGettingItchToFish::
	msgbox DewfordTown_Text_ThatsTooBadThen, MSGBOX_DEFAULT
	release
	end

DewfordTown_EventScript_HowsFishing::
	message DewfordTown_Text_HowsYourFishing
	waitmessage
	multichoice 20, 8, MULTI_HOWS_FISHING, TRUE
	goto_if_eq VAR_RESULT, 0, DewfordTown_EventScript_FishingExcellent
	goto_if_eq VAR_RESULT, 1, DewfordTown_EventScript_FishingNotSoGood
	end

DewfordTown_EventScript_FishingExcellent::
	msgbox DewfordTown_Text_GreatHaulInSomeBigOnes, MSGBOX_DEFAULT
	release
	end

DewfordTown_EventScript_FishingNotSoGood::
	msgbox DewfordTown_Text_FishingAdvice, MSGBOX_DEFAULT
	release
	end

DewfordTown_EventScript_SailToPetalburg::
	call EventScript_BackupMrBrineyLocation
	setobjectsubpriority LOCALID_DEWFORD_BRINEY, MAP_DEWFORD_TOWN, 0
	setobjectsubpriority LOCALID_PLAYER, MAP_DEWFORD_TOWN, 0
	applymovement LOCALID_DEWFORD_BRINEY, DewfordTown_Movement_BrineyBoardBoat
	waitmovement 0
	removeobject LOCALID_DEWFORD_BRINEY
	applymovement LOCALID_PLAYER, DewfordTown_Movement_PlayerBoardBoat
	waitmovement 0
	hideobjectat LOCALID_PLAYER, MAP_DEWFORD_TOWN
	callnative ScriptRecallFollowingPokemon
	call Common_EventScript_PlayBrineysBoatMusic
	applymovement LOCALID_DEWFORD_BOAT, DewfordTown_Movement_SailToPetalburg
	applymovement LOCALID_PLAYER, DewfordTown_Movement_SailToPetalburg
	waitmovement 0
	showobjectat LOCALID_PLAYER, MAP_ROUTE104
	call Common_EventScript_StopBrineysBoatMusic
	applymovement LOCALID_PLAYER, DewfordTown_Movement_ExitBoatPetalburg
	waitmovement 0
	showobjectat LOCALID_PLAYER, MAP_ROUTE104
	clearflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	clearflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	clearflag FLAG_HIDE_ROUTE_104_MR_BRINEY_BOAT
	setflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	hideobjectat LOCALID_DEWFORD_BOAT, MAP_DEWFORD_TOWN
	setvar VAR_BOARD_BRINEY_BOAT_STATE, 2
	resetobjectsubpriority LOCALID_PLAYER, MAP_DEWFORD_TOWN
	warp MAP_ROUTE104_MR_BRINEYS_HOUSE, 5, 4
	copyvar VAR_BRINEY_LOCATION, VAR_0x8008
	waitstate
	release
	end

DewfordTown_EventScript_SailToSlateport::
	call EventScript_BackupMrBrineyLocation
	setobjectsubpriority LOCALID_DEWFORD_BRINEY, MAP_DEWFORD_TOWN, 0
	setobjectsubpriority LOCALID_PLAYER, MAP_DEWFORD_TOWN, 1
	applymovement LOCALID_DEWFORD_BRINEY, DewfordTown_Movement_BrineyBoardBoat
	waitmovement 0
	removeobject LOCALID_DEWFORD_BRINEY
	applymovement LOCALID_PLAYER, DewfordTown_Movement_PlayerBoardBoat
	waitmovement 0
	hideobjectat LOCALID_PLAYER, MAP_DEWFORD_TOWN
	callnative ScriptRecallFollowingPokemon
	call Common_EventScript_PlayBrineysBoatMusic
	applymovement LOCALID_DEWFORD_BOAT, DewfordTown_Movement_SailToSlateport
	applymovement LOCALID_PLAYER, DewfordTown_Movement_SailToSlateport
	waitmovement 0
	call Common_EventScript_StopBrineysBoatMusic
	showobjectat LOCALID_PLAYER, MAP_ROUTE109
	applymovement LOCALID_PLAYER, DewfordTown_Movement_ExitBoatSlateport
	waitmovement 0
	setobjectxyperm LOCALID_ROUTE109_BRINEY, 21, 26
	addobject LOCALID_ROUTE109_BRINEY
	setobjectsubpriority LOCALID_ROUTE109_BRINEY, MAP_ROUTE109, 0
	applymovement LOCALID_ROUTE109_BRINEY, DewfordTown_Movement_BrineyExitBoat
	waitmovement 0
	clearflag FLAG_HIDE_ROUTE_109_MR_BRINEY
	addobject LOCALID_ROUTE109_BOAT
	clearflag FLAG_HIDE_ROUTE_109_MR_BRINEY_BOAT
	setflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	hideobjectat LOCALID_DEWFORD_BOAT, MAP_DEWFORD_TOWN
	call_if_unset FLAG_DELIVERED_DEVON_GOODS, DewfordTown_EventScript_LandedSlateportDeliverGoods
	call_if_set FLAG_DELIVERED_DEVON_GOODS, DewfordTown_EventScript_LandedSlateport
	closemessage
	copyvar VAR_BRINEY_LOCATION, VAR_0x8008
	resetobjectsubpriority LOCALID_PLAYER, MAP_DEWFORD_TOWN
	resetobjectsubpriority LOCALID_ROUTE109_BRINEY, MAP_ROUTE109
	copyobjectxytoperm LOCALID_ROUTE109_BRINEY
	release
	end

DewfordTown_EventScript_LandedSlateportDeliverGoods::
	msgbox DewfordTown_Text_BrineyLandedInSlateportDeliverGoods, MSGBOX_DEFAULT
	return

DewfordTown_EventScript_LandedSlateport::
	msgbox DewfordTown_Text_BrineyLandedInSlateport, MSGBOX_DEFAULT
	return

DewfordTown_Movement_SailToPetalburg:
	walk_up
	walk_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

DewfordTown_Movement_SailToSlateport:
	walk_right
	walk_fast_right
	walk_fast_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

DewfordTown_Movement_PlayerBoardBoat:
	walk_right
	walk_up
	step_end

DewfordTown_Movement_ExitBoatPetalburg:
	walk_up
	walk_up
	walk_up
	step_end

DewfordTown_Movement_ExitBoatSlateport:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_down
	step_end

DewfordTown_Movement_BrineyBoardBoat:
	walk_up
	step_end

DewfordTown_Movement_BrineyExitBoat:
	walk_up
	walk_up
	step_end

DewfordTown_EventScript_TrendyPhraseBoy::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Text_XIsTheBiggestHappeningThingRight, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, DewfordTown_EventScript_ConfirmTrendyPhrase
	goto_if_eq VAR_RESULT, NO, DewfordTown_EventScript_RejectTrendyPhrase
	end

DewfordTown_EventScript_ConfirmTrendyPhrase::
	msgbox DewfordTown_Text_YeahDefinitionOfInRightNow, MSGBOX_DEFAULT
	release
	end

DewfordTown_EventScript_RejectTrendyPhrase::
	msgbox DewfordTown_Text_TellMeWhatsNewAndIn, MSGBOX_DEFAULT
	setvar VAR_0x8004, EASY_CHAT_TYPE_TRENDY_PHRASE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, TRUE, DewfordTown_EventScript_GiveNewTrendyPhrase
	goto_if_eq VAR_RESULT, FALSE, DewfordTown_EventScript_CancelNewTrendyPhrase
	end

DewfordTown_EventScript_GiveNewTrendyPhrase::
	incrementgamestat GAME_STAT_STARTED_TRENDS
	goto_if_eq VAR_0x8004, FALSE, DewfordTown_EventScript_PhraseNotTrendyEnough
	msgbox DewfordTown_Text_OfCourseIKnowAboutThat, MSGBOX_DEFAULT
	release
	end

DewfordTown_EventScript_CancelNewTrendyPhrase::
	msgbox DewfordTown_Text_HearOfAnyTrendsComeShareWithMe, MSGBOX_DEFAULT
	release
	end

DewfordTown_EventScript_PhraseNotTrendyEnough::
	msgbox DewfordTown_Text_XHuhIThinkYIsCool, MSGBOX_DEFAULT
	release
	end

DewfordTown_Text_TinyIslandCommunity:
	.string "Azuliza es una pequeña isla.\p"
	.string "Mi abuelo dice que hace mucho, barcos\n"
	.string "de un lugar lejano llamado Alola\l"
	.string "paraban en islas como la nuestra.\p"
	.string "Seguían rumbo a Archi7, cerca de\n"
	.string "Kanto. ¡Algunos nunca volvieron!$"

DewfordTown_Text_TownSign:
	.string "Pueblo Azuliza\n"
	.string "“Una diminuta isla en el mar azul.”$"

DewfordTown_Text_GymSign:
	.string "GIMNASIO POKéMON de Pueblo Azuliza\n"
	.string "Líder: Marcial\l"
	.string "“¡Una gran ola de lucha!”$"

DewfordTown_Text_HallSign:
	.string "CASA DE AZULIZA\n"
	.string "“¡El centro de información de todos!”$"

Route104_Text_LandedInDewfordDeliverLetter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡A la orden!\n"
	.string "Hemos atracado en Azuliza.\p"
	.string "Supongo que vas a entregar esa\n"
	.string "CARTA a… ¿cómo se llamaba? ¡Máximo!$"

DewfordTown_Text_SetSailBackToPetalburg:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Has entregado ya\n"
	.string "la CARTA?\p"
	.string "¿O querías zarpar de vuelta hacia\n"
	.string "Ciudad Petalia?$"

DewfordTown_Text_PetalburgWereSettingSail2:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡A Ciudad Petalia, pues!\p"
	.string "¡Levad anclas!\n"
	.string "¡Peeko, zarpamos, preciosidad!$"

DewfordTown_Text_GoDeliverIllBeWaiting:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Entonces ve a entregar\n"
	.string "la CARTA. Aquí te espero.$"

DewfordTown_Text_BrineyLandedInDewford:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡A la orden!\n"
	.string "¡Hemos llegado a Azuliza!\p"
	.string "¡Avísame en cuanto quieras volver\n"
	.string "a hacerte a la mar!$"

DewfordTown_Text_WhereAreWeBound:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡A la orden!\n"
	.string "¡Por ti me hago a la mar cuando sea!\p"
	.string "Y bien, ¿hacia dónde ponemos rumbo?$"

DewfordTown_Text_PetalburgWereSettingSail:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿A Petalia, entonces?\p"
	.string "¡Levad anclas!\n"
	.string "¡Peeko, zarpamos, preciosidad!$"

DewfordTown_Text_SlateportWereSettingSail:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿A Ciudad Portual, pues?\p"
	.string "¡Levad anclas!\n"
	.string "¡Peeko, zarpamos, preciosidad!$"

DewfordTown_Text_JustTellMeWhenYouNeedToSetSail:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tú avísame cuando\n"
	.string "quieras zarpar de nuevo!$"

DewfordTown_Text_GettingItchToFish:
	.string "Este es un buen lugar para pescar.\n"
	.string "¿Te está entrando el gusanillo?$"

DewfordTown_Text_GiveYouOneOfMyRods:
	.string "¡Eso es! ¡Me gusta cómo piensas!\p"
	.string "Te voy a dar una de mis CAÑAS.$"

DewfordTown_Text_ThrowInFishingAdvice:
	.string "Y, de propina, ¡te daré también\n"
	.string "unos cuantos consejos de pesca!\p"
	.string "Primero ponte frente al agua y luego\n"
	.string "usa la Caña.\p"
	.string "Concéntrate bien…\n"
	.string "Si pican, tira de la Caña.\p"
	.string "A veces atrapas algo al instante,\n"
	.string "pero con presas grandes tendrás que\l"
	.string "calcular el momento de tirar para\l"
	.string "sacarlas del agua.$"

DewfordTown_Text_ThatsTooBadThen:
	.string "Vaya, ¿en serio?\n"
	.string "Pues qué lástima.$"

DewfordTown_Text_HowsYourFishing:
	.string "¡Eh!\n"
	.string "¿Qué tal va esa pesca?$"

DewfordTown_Text_GreatHaulInSomeBigOnes:
	.string "¿De verdad? ¡Estupendo!\n"
	.string "¡A ver si pescas buenos ejemplares!$"

DewfordTown_Text_FishingAdvice:
	.string "¡Eh, no te desanimes!\n"
	.string "Te daré algunos consejos de pesca.\p"
	.string "Primero ponte frente al agua y luego\n"
	.string "usa la Caña.\p"
	.string "Concéntrate bien…\n"
	.string "Si pican, tira de la Caña.\p"
	.string "A veces atrapas algo al instante,\n"
	.string "pero con presas grandes tendrás que\l"
	.string "calcular el momento de tirar para\l"
	.string "sacarlas del agua.$"

DewfordTown_Text_XIsTheBiggestHappeningThingRight:
	.string "Me chifla todo lo que está de moda.\n"
	.string "Siempre estoy al tanto de lo último.\p"
	.string "Oye, ¿has oído hablar de esto nuevo,\n"
	.string "“{STR_VAR_1}”?\p"
	.string "¡Claro!\n"
	.string "¡Seguro que lo conoces!\p"
	.string "Es que, madre mía,\n"
	.string "“{STR_VAR_1}”…\l"
	.string "¡Es lo más de lo más!\p"
	.string "Allá de donde vienes,\n"
	.string "“{STR_VAR_1}”\l"
	.string "también es la última moda, ¿verdad?$"

DewfordTown_Text_TellMeWhatsNewAndIn:
	.string "¿Cómo?\n"
	.string "¿Que no es lo que se lleva ahora?\p"
	.string "¡Pues ya me estás contando qué es\n"
	.string "lo que está más de moda!$"

DewfordTown_Text_OfCourseIKnowAboutThat:
	.string "¿Eh?\n"
	.string "¿“{STR_VAR_2}”?\p"
	.string "… …\p"
	.string "… Eh… ¡Sí! ¡Exacto!\n"
	.string "¡Ya lo sabía! ¡Lo he sabido siempre!\p"
	.string "¡Claro que sé de qué va!\n"
	.string "“{STR_VAR_2}”, ¿no?\p"
	.string "¡Sí, eso es, ahí está!\n"
	.string "¿A que “{STR_VAR_2}”\l"
	.string "es una auténtica pasada?\p"
	.string "Es lo más puntero del momento.\n"
	.string "¿Crees que no iba a conocerlo?\p"
	.string "“{STR_VAR_1}”…\n"
	.string "Eso ya es agua pasada.\p"
	.string "¡Ahora “{STR_VAR_2}” es lo que\n"
	.string "manda y marca tendencia!$"

DewfordTown_Text_XHuhIThinkYIsCool:
	.string "Mmm…\n"
	.string "¿“{STR_VAR_2}”, dices?\p"
	.string "Pues yo creo que lo que mola\n"
	.string "de verdad es\l"
	.string "“{STR_VAR_1}”.$"

DewfordTown_Text_HearOfAnyTrendsComeShareWithMe:
	.string "Bueno, si te enteras de alguna moda\n"
	.string "nueva, ven a contármelo, ¿vale?$"

DewfordTown_Text_YeahDefinitionOfInRightNow:
	.string "¡Sí, toda la razón!\p"
	.string "“{STR_VAR_1}” es lo que\n"
	.string "se lleva ahora mismo sin duda.$"
