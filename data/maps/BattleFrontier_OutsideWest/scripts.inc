BattleFrontier_OutsideWest_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideWest_OnTransition
	.byte 0

BattleFrontier_OutsideWest_OnTransition:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	end

BattleFrontier_OutsideWest_EventScript_FerryAttendant::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_MayISeeYourTicket, MSGBOX_DEFAULT
	checkitem ITEM_SS_TICKET
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_OutsideWest_EventScript_NoSSTicket
	message BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo
	waitmessage
	goto BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination
	end

BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination::
	multichoicedefault 18, 6, MULTI_SSTIDAL_BATTLE_FRONTIER, 2, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_OutsideWest_EventScript_FerryToSlateport
	case 1, BattleFrontier_OutsideWest_EventScript_FerryToLilycove
	case 2, BattleFrontier_OutsideWest_EventScript_CancelFerrySelect
	case MULTI_B_PRESSED, BattleFrontier_OutsideWest_EventScript_CancelFerrySelect
	end

BattleFrontier_OutsideWest_EventScript_NoSSTicket::
	msgbox BattleFrontier_OutsideWest_Text_MustHaveTicketToBoard, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_FerryToSlateport::
	msgbox BattleFrontier_OutsideWest_Text_SlateportItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination
	msgbox BattleFrontier_OutsideWest_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	call BattleFrontier_OutsideWest_EventScript_BoardFerry
	warp MAP_SLATEPORT_CITY_HARBOR, 8, 11
	waitstate
	release
	end

BattleFrontier_OutsideWest_EventScript_FerryToLilycove::
	msgbox BattleFrontier_OutsideWest_Text_LilycoveItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination
	msgbox BattleFrontier_OutsideWest_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	call BattleFrontier_OutsideWest_EventScript_BoardFerry
	warp MAP_LILYCOVE_CITY_HARBOR, 8, 11
	waitstate
	release
	end

BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination::
	message BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo
	waitmessage
	goto BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination
	end

BattleFrontier_OutsideWest_EventScript_BoardFerry::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 30
	hideobjectat LOCALID_FRONTIER_FERRY_ATTENDANT, MAP_BATTLE_FRONTIER_OUTSIDE_WEST
	setvar VAR_0x8004, LOCALID_FRONTIER_SS_TIDAL
	call Common_EventScript_FerryDepartIsland
	return

BattleFrontier_OutsideWest_EventScript_CancelFerrySelect::
	msgbox BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_BattleDomeSign::
	msgbox BattleFrontier_OutsideWest_Text_BattleDomeSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideWest_EventScript_BattleFactorySign::
	msgbox BattleFrontier_OutsideWest_Text_BattleFactorySign, MSGBOX_SIGN
	end

BattleFrontier_OutsideWest_EventScript_BattlePikeSign::
	msgbox BattleFrontier_OutsideWest_Text_BattlePikeSign, MSGBOX_SIGN
	end

@ Unused. Of note, Battle Tower is in the East section in the final release
BattleFrontier_OutsideWest_EventScript_UnusedNPC1::
	msgbox BattleFrontier_OutsideWest_Text_ThisIsBattleTower, MSGBOX_NPC
	end

@ Unused
BattleFrontier_OutsideWest_EventScript_UnusedNPC2::
	msgbox BattleFrontier_OutsideWest_Text_CantFindBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Boy1::
	msgbox BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Fisherman2::
	lock
	faceplayer
	message BattleFrontier_OutsideWest_Text_GotSeasickOnWayHere
	waitmessage
	applymovement LOCALID_FRONTIER_FISHERMAN_2, Common_Movement_FaceAwayPlayer
	waitmovement 0
	waitbuttonpress
	release
	end

BattleFrontier_OutsideWest_EventScript_Man1::
	msgbox BattleFrontier_OutsideWest_Text_OnlyToughTrainersBroughtHere, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Maniac1::
	lock
	goto BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk
	end

BattleFrontier_OutsideWest_EventScript_Maniac2::
	lock
	goto BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk
	end

BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk::
	applymovement LOCALID_FRONTIER_MANIAC_1, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox BattleFrontier_OutsideWest_Text_SureWeCanChallengeWithNoMons, MSGBOX_DEFAULT
	applymovement LOCALID_FRONTIER_MANIAC_2, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox BattleFrontier_OutsideWest_Text_BigGuySaidIllLendYouMons, MSGBOX_DEFAULT
	closemessage
	delay 25
	applymovement LOCALID_FRONTIER_MANIAC_1, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_MANIAC_2, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

BattleFrontier_OutsideWest_EventScript_Camper::
	lock
	faceplayer
	delay 20
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_OutsideWest_EventScript_CamperAlreadyFacingFactory
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	msgbox BattleFrontier_OutsideWest_Text_WhosRaisingThoseRentalMons, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_CamperFaceFactory::
	applymovement LOCALID_FRONTIER_CAMPER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_CamperAlreadyFacingFactory::
	return

BattleFrontier_OutsideWest_EventScript_Girl::
	lock
	faceplayer
	message BattleFrontier_OutsideWest_Text_ScaredOfPikeBecauseSeviper
	waitmessage
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_OutsideWest_EventScript_GirlShudderNorth
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_OutsideWest_EventScript_GirlShudderSouth
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_OutsideWest_EventScript_GirlShudderWest
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_OutsideWest_EventScript_GirlShudderEast
	waitbuttonpress
	release
	end

BattleFrontier_OutsideWest_EventScript_GirlShudderNorth::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderNorth
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderSouth::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderSouth
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderWest::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderWest
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderEast::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderEast
	waitmovement 0
	return

BattleFrontier_OutsideWest_Movement_GirlShudderNorth:
	walk_in_place_faster_down
	walk_in_place_faster_down
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderSouth:
	walk_in_place_faster_up
	walk_in_place_faster_up
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderWest:
	walk_in_place_faster_right
	walk_in_place_faster_right
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderEast:
	walk_in_place_faster_left
	walk_in_place_faster_left
	step_end

BattleFrontier_OutsideWest_EventScript_Woman2::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_LetsPlayRockPaperScissors, MSGBOX_DEFAULT
	random 2
	goto_if_eq VAR_RESULT, 1, BattleFrontier_OutsideWest_EventScript_WomanWonRockPaperScissors
	goto BattleFrontier_OutsideWest_EventScript_WomanLostRockPaperScissors
	end

BattleFrontier_OutsideWest_EventScript_WomanWonRockPaperScissors::
	msgbox BattleFrontier_OutsideWest_Text_WonIllTakePikeChallenge, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_WomanLostRockPaperScissors::
	msgbox BattleFrontier_OutsideWest_Text_LostIllPutOffPikeChallenge, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Fisherman1::
	msgbox BattleFrontier_OutsideWest_Text_ChooseFishingOverBattling, MSGBOX_NPC
	end

@ Unused
BattleFrontier_OutsideWest_EventScript_UnusedNPC3::
	msgbox BattleFrontier_OutsideWest_Text_DomeIsHereGrandpa, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideWest_Text_YoureOffToChallengeDome, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Lass::
	msgbox BattleFrontier_OutsideWest_Text_KeepBattlingUntilIGetSymbol, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_ExpertM::
	msgbox BattleFrontier_OutsideWest_Text_WontLetGentlemenBeatMe, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Man2::
	msgbox BattleFrontier_OutsideWest_Text_NothingHereNotLongAgo, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Woman1::
	msgbox BattleFrontier_OutsideWest_Text_FinallyArrivedAtFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_FatMan1::
	msgbox BattleFrontier_OutsideWest_Text_SquareFilledWithToughPeople, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_FatMan2::
	msgbox BattleFrontier_OutsideWest_Text_MetOlderGirlAtPike, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideWest_Text_LastTimeOurEyesMet, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Boy2::
	lock
	msgbox BattleFrontier_OutsideWest_Text_DomeAceLookedBecauseOfMyCheering, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_OldMan::
	msgbox BattleFrontier_OutsideWest_Text_DomeAceIsMine, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Man4::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_FansOverThereUsedToBeTrainers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_MAN_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

BattleFrontier_OutsideWest_EventScript_PokefanF::
	msgbox BattleFrontier_OutsideWest_Text_MonWithLongTailInFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_Text_BattleDomeSign:
	.string "¡Esta es la Cúpula Batalla!\n"
	.string "¡Tu camino hacia la fama invencible!$"

BattleFrontier_OutsideWest_Text_BattleFactorySign:
	.string "¡Esta es la Fábrica Batalla!\n"
	.string "¡Busca a los POKéMON más fuertes!$"

BattleFrontier_OutsideWest_Text_BattlePikeSign:
	.string "¡Esta es la Sierpe Batalla!\n"
	.string "¡Elige uno de los tres caminos!$"

BattleFrontier_OutsideWest_Text_ThisIsBattleTower:
	.string "Esta es la Torre Batalla.\p"
	.string "Los Entrenadores traen a sus mejores\n"
	.string "Pokémon para combates eliminatorios.$"

BattleFrontier_OutsideWest_Text_MayISeeYourTicket:
	.string "¡Hola! ¿Vienes a coger el ferry?\n"
	.string "¿Me enseñas tu TICKET?$"

BattleFrontier_OutsideWest_Text_MustHaveTicketToBoard:
	.string "{PLAYER} no tiene el TICKET…\p"
	.string "Lo siento muchísimo.\p"
	.string "Debes tener un TICKET para subir\n"
	.string "al ferry.$"

BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo:
	.string "{PLAYER} mostró el TICKET.\p"
	.string "¡Perfecto! ¡No necesitas nada más!\p"
	.string "¿Y adónde te gustaría ir?$"

BattleFrontier_OutsideWest_Text_SlateportItIs:
	.string "¡Pues rumbo a Ciudad Portual!$"

BattleFrontier_OutsideWest_Text_LilycoveItIs:
	.string "¡Pues rumbo a Ciudad Calagua!$"

BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime:
	.string "¡Vuelve a navegar con nosotros\n"
	.string "en otra ocasión!$"

BattleFrontier_OutsideWest_Text_PleaseBoardFerry:
	.string "Sube al ferry y espera a que\n"
	.string "zarpemos, por favor.$"

BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo:
	.string "Entonces, ¿adónde quieres ir?$"

BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends:
	.string "Soy el mejor de todos mis amigos,\n"
	.string "pero aquí…\l"
	.string "¡no he servido para nada!$"

BattleFrontier_OutsideWest_Text_CantFindBattleTower:
	.string "Quiero ir a la Torre Batalla,\n"
	.string "pero no la encuentro aunque tengo\l"
	.string "el mapa del Frente de Batalla.\p"
	.string "¡Este sitio es demasiado grande!$"

BattleFrontier_OutsideWest_Text_GotSeasickOnWayHere:
	.string "Quería aceptar un reto nada más\n"
	.string "llegar aquí.\p"
	.string "Pero me mareé durante el viaje…\n"
	.string "Uuuuurf…$"

BattleFrontier_OutsideWest_Text_OnlyToughTrainersBroughtHere:
	.string "No creas que aquí puede venir\n"
	.string "cualquiera, ¿sabes?\p"
	.string "Solo traen a Entrenadores a los que\n"
	.string "se considera muy fuertes.\p"
	.string "Por eso muchos ni siquiera saben\n"
	.string "que existe el Frente de Batalla.$"

BattleFrontier_OutsideWest_Text_SureWeCanChallengeWithNoMons:
	.string "Oye, hermano…\p"
	.string "¿Seguro que podemos participar\n"
	.string "aunque no tengamos ningún Pokémon?$"

BattleFrontier_OutsideWest_Text_BigGuySaidIllLendYouMons:
	.string "Eh…\n"
	.string "Seguro que no pasa nada.\p"
	.string "Creo…\p"
	.string "¿Recuerdas a aquel tío grandote?\n"
	.string "Dijo: “¡Yo os presto los Pokémon!”.$"

BattleFrontier_OutsideWest_Text_WhosRaisingThoseRentalMons:
	.string "Esa es la Fábrica Batalla.\n"
	.string "Allí alquilan Pokémon muy fuertes.\p"
	.string "Pero hay algo que me intriga:\n"
	.string "¿quién cría a esos Pokémon?$"

BattleFrontier_OutsideWest_Text_ScaredOfPikeBecauseSeviper:
	.string "Me da miedo entrar en la SIERPE\n"
	.string "BATALLA por culpa de Seviper…\p"
	.string "P-pero he venido hasta aquí, ¡así\n"
	.string "que intentaré superarlo todo!\l"
	.string "Brrr…$"

BattleFrontier_OutsideWest_Text_LetsPlayRockPaperScissors:
	.string "¡Juguemos a piedra, papel o tijera!\n"
	.string "¡Un, dos, tres!\p"
	.string "… … … … … …$"

BattleFrontier_OutsideWest_Text_WonIllTakePikeChallenge:
	.string "¡Bien! ¡Gané!\n"
	.string "¡Aceptaré el reto de la Sierpe\l"
	.string "Batalla!$"

BattleFrontier_OutsideWest_Text_LostIllPutOffPikeChallenge:
	.string "Oh, no…\n"
	.string "He perdido.\p"
	.string "Parece que hoy no tengo suerte.\n"
	.string "Dejaré el reto de la Sierpe\l"
	.string "Batalla para mañana.$"

BattleFrontier_OutsideWest_Text_ChooseFishingOverBattling:
	.string "Creo que soy el único aquí que,\n"
	.string "por alguna razón, prefiere pescar\l"
	.string "a combatir.\p"
	.string "¿Qué? ¿Aquí no se pesca nada?\n"
	.string "Qué decepción…$"

BattleFrontier_OutsideWest_Text_KeepBattlingUntilIGetSymbol:
	.string "Hoy voy a seguir combatiendo pase\n"
	.string "lo que pase hasta lograr un Símbolo.$"

BattleFrontier_OutsideWest_Text_YoureOffToChallengeDome:
	.string "¿Eh? ¿Vas a retar a la Cúpula\n"
	.string "Batalla?\p"
	.string "Te deseo la mejor de las suertes.\n"
	.string "¡Ganemos ambos y coincidamos en\l"
	.string "los combates!$"

BattleFrontier_OutsideWest_Text_DomeIsHereGrandpa:
	.string "¡Abuelo, por aquí!\n"
	.string "¡La Cúpula Batalla está aquí!\l"
	.string "¡A por todas, abuelo!$"

BattleFrontier_OutsideWest_Text_WontLetGentlemenBeatMe:
	.string "¡Ah, con que esta es la Cúpula\n"
	.string "Batalla! ¡No dejaré que los\l"
	.string "CABALLEROS me ganen!\p"
	.string "¿Pero dónde está la entrada?$"

BattleFrontier_OutsideWest_Text_NothingHereNotLongAgo:
	.string "No hace mucho, aquí no había\n"
	.string "absolutamente nada.\p"
	.string "¡Pero mira este lugar ahora!\n"
	.string "¡Es increíble! Traeré a mi madre\l"
	.string "para que lo vea.$"

BattleFrontier_OutsideWest_Text_FinallyArrivedAtFrontier:
	.string "¡Por fin he llegado al FRENTE de\n"
	.string "BATALLA!\p"
	.string "¡Seguro que llamo la atención con\n"
	.string "mi estilo y mi habilidad!$"

BattleFrontier_OutsideWest_Text_SquareFilledWithToughPeople:
	.string "Ñam, ñam…\p"
	.string "Parece que esta plaza está llena\n"
	.string "de gente fuerte.\p"
	.string "Ñam, ñam…$"

BattleFrontier_OutsideWest_Text_MetOlderGirlAtPike:
	.string "Cric, crac…\p"
	.string "Hace tiempo conocí a una chica\n"
	.string "mayor en la Sierpe Batalla.\p"
	.string "Tenía una mirada de lo más\n"
	.string "inquietante y fiera.\p"
	.string "Cric, crac…\p"
	.string "Se puso furiosa y gritó: “¡Deja de\n"
	.string "comer ya!”. Y me dio una paliza.\p"
	.string "Fue una experiencia de lo más\n"
	.string "espeluznante, te lo aseguro.\p"
	.string "Cric, crac…$"

BattleFrontier_OutsideWest_Text_LastTimeOurEyesMet:
	.string "¿Eh? ¿Pero tú te oyes?\n"
	.string "¡Eso no es nada!\p"
	.string "¡La última vez que lo animé,\n"
	.string "nuestras miradas se cruzaron y\l"
	.string "saltaron chispas!$"

BattleFrontier_OutsideWest_Text_DomeAceLookedBecauseOfMyCheering:
	.string "¡¿Quéeeee?!\n"
	.string "¡Ja, ja!\p"
	.string "¡Eso solo pasó porque yo estaba\n"
	.string "sentada justo a tu lado!\p"
	.string "¡El ASTRO de la CÚPULA miró hacia\n"
	.string "nosotras porque yo animaba mucho\l"
	.string "más fuerte!$"

BattleFrontier_OutsideWest_Text_DomeAceIsMine:
	.string "¡Ay, cállate!\n"
	.string "¡Deja de gritar tanto!\p"
	.string "¡Las fans de pacotilla deberíais\n"
	.string "conformaros con animar a algún\l"
	.string "Líder de Gimnasio!\p"
	.string "¡El ASTRO de la CÚPULA es mío!\n"
	.string "¡Mi único ídolo!$"

BattleFrontier_OutsideWest_Text_FansOverThereUsedToBeTrainers:
	.string "Esas que discuten allí…\p"
	.string "Cuesta creerlo, pero antes eran\n"
	.string "Entrenadoras, y de las buenas.\p"
	.string "Eran increíblemente fuertes y\n"
	.string "bastante famosas.\p"
	.string "Pero cierto Entrenador las barrió\n"
	.string "en un torneo.\p"
	.string "Les dio tal paliza que acabaron\n"
	.string "prendadas de él.\p"
	.string "Ahora son simples fans suyas.\n"
	.string "Van cada día a animar a su ídolo\l"
	.string "a la Cúpula Batalla.$"

BattleFrontier_OutsideWest_Text_MonWithLongTailInFrontier:
	.string "Oí el rumor de que alguien vio un\n"
	.string "Pokémon con una cola muy larga en\l"
	.string "algún lugar del Frente de Batalla.\p"
	.string "Debe de ser adorable, seguro…\p"
	.string "Ay, los retos pueden esperar. ¡Tengo\n"
	.string "que encontrar a esa preciosidad!$"

