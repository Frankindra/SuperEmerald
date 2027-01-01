PetalburgCity_WallysHouse_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PetalburgCity_WallysHouse_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, PetalburgCity_WallysHouse_OnWarp
	.byte 0

PetalburgCity_WallysHouse_OnWarp:
	map_script_2 VAR_PETALBURG_CITY_STATE, 4, PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther
	.2byte 0

PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther::
	turnobject LOCALID_PLAYER, DIR_EAST
	turnobject LOCALID_WALLYS_HOUSE_WALLYS_DAD, DIR_WEST
	end

PetalburgCity_WallysHouse_OnFrame:
	map_script_2 VAR_PETALBURG_CITY_STATE, 4, PetalburgCity_WallysHouse_EventScript_GiveHMSurf
	.2byte 0

PetalburgCity_WallysHouse_EventScript_GiveHMSurf::
	lockall
	msgbox PetalburgCity_WallysHouse_Text_PleaseExcuseUs, MSGBOX_DEFAULT
	setvar VAR_PETALBURG_CITY_STATE, 5
	goto PetalburgCity_WallysHouse_EventScript_TryGiveHMSurf

PetalburgCity_WallysHouse_EventScript_TryGiveHMSurf::
	giveitem ITEM_HM_SURF
	goto_if_eq VAR_RESULT, FALSE, PetalburgCity_WallysHouse_EventScript_SurfBagFull
	setflag FLAG_RECEIVED_HM_SURF
	msgbox PetalburgCity_WallysHouse_Text_SurfGoAllSortsOfPlaces, MSGBOX_DEFAULT
	releaseall
	end

PetalburgCity_WallysHouse_EventScript_SurfBagFull::
	call Common_EventScript_BagIsFull
	msgbox PetalburgCity_WallysHouse_Text_SurfTryAgain, MSGBOX_DEFAULT
	releaseall
	end

PetalburgCity_WallysHouse_Text_SurfTryAgain:
	.string "Vuelve cuando tengas sitio.\n"
	.string "Te guardaré Surf.$"

PetalburgCity_WallysHouse_EventScript_WallysDad::
	lock
	faceplayer
	goto_if_ge VAR_PETALBURG_CITY_STATE, 5, PetalburgCity_WallysHouse_EventScript_DadCheckSurf
	goto PetalburgCity_WallysHouse_EventScript_DadStory

PetalburgCity_WallysHouse_EventScript_DadCheckSurf::
	checkitem ITEM_HM_SURF
	goto_if_eq VAR_RESULT, FALSE, PetalburgCity_WallysHouse_EventScript_TryGiveHMSurf

PetalburgCity_WallysHouse_EventScript_DadStory::
	goto_if_ge VAR_SE_WALLY_QUEST, 3, PetalburgCity_WallysHouse_EventScript_DadWallyHome
	goto_if_ge VAR_SE_WALLY_QUEST, 1, PetalburgCity_WallysHouse_EventScript_DadWallyAbroad
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad
	goto_if_set FLAG_RECEIVED_HM_SURF, PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf
	goto_if_set FLAG_THANKED_FOR_PLAYING_WITH_WALLY, PetalburgCity_WallysHouse_EventScript_PlayedWithWally
	msgbox PetalburgCity_WallysHouse_Text_ThanksForPlayingWithWally, MSGBOX_DEFAULT
	setflag FLAG_THANKED_FOR_PLAYING_WITH_WALLY
	release
	end

PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf::
	msgbox PetalburgCity_WallysHouse_Text_WallyIsComingHomeSoon, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad::
	msgbox PetalburgCity_WallysHouse_Text_YouMetWallyInEverGrandeCity, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_PlayedWithWally::
	msgbox PetalburgCity_WallysHouse_Text_WonderHowWallyIsDoing, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_WallysMom::
	lock
	faceplayer
	goto_if_ge VAR_SE_WALLY_QUEST, 3, PetalburgCity_WallysHouse_EventScript_MomWallyHome
	goto_if_ge VAR_SE_WALLY_QUEST, 1, PetalburgCity_WallysHouse_EventScript_MomWallyAbroad
	goto_if_set FLAG_RECEIVED_HM_SURF, PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf
	msgbox PetalburgCity_WallysHouse_Text_WallyWasReallyHappy, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf::
	msgbox PetalburgCity_WallysHouse_Text_WallyLeftWithoutTelling, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_Text_ThanksForPlayingWithWally:
	.string "Tú eres…\n"
	.string "Ah, debes de ser {PLAYER}{KUN}, ¿no?\p"
	.string "Gracias por jugar con Blasco hace\n"
	.string "un rato.\p"
	.string "Ha sido frágil y enfermizo desde\n"
	.string "que era un bebé.\p"
	.string "Lo hemos enviado a pasar una\n"
	.string "temporada con unos familiares en\l"
	.string "Pueblo Verdegal.\p"
	.string "Allí el aire es mucho más puro\n"
	.string "que aquí.\p"
	.string "¿Cómo? ¿Que dónde está Blasco?\n"
	.string "Nuestro Blasco ya se ha marchado.\p"
	.string "¿Dónde se habrá metido a estas\n"
	.string "alturas?$"

PetalburgCity_WallysHouse_Text_WonderHowWallyIsDoing:
	.string "¿Cómo estará nuestro Blasco?$"

PetalburgCity_WallysHouse_Text_PleaseExcuseUs:
	.string "¡{PLAYER}{KUN}! Perdona que te hayamos\n"
	.string "traído aquí así.\p"
	.string "Pero nuestro Blasco se ha puesto\n"
	.string "muy sano desde que fue a Pueblo\l"
	.string "Verdegal.\p"
	.string "¡Te lo debemos todo a ti!\p"
	.string "Cuando se marchó, le ayudaste a\n"
	.string "atrapar un Pokémon, ¿verdad?\p"
	.string "Creo que eso hizo muy feliz a\n"
	.string "Blasco.\p"
	.string "Bueno, no solo a él.\n"
	.string "A mí, su padre, también me alegró.\p"
	.string "Me alegra que haya hecho una\n"
	.string "amistad tan grande contigo.\p"
	.string "No es un soborno ni nada, pero me\n"
	.string "gustaría mucho que aceptaras esto.$"

PetalburgCity_WallysHouse_Text_SurfGoAllSortsOfPlaces:
	.string "Si tu Pokémon sabe SURF, podrás\n"
	.string "ir a toda clase de sitios.$"

PetalburgCity_WallysHouse_Text_WallyIsComingHomeSoon:
	.string "Blasco volverá pronto a casa.\n"
	.string "Tengo muchas ganas de verlo.$"

PetalburgCity_WallysHouse_Text_YouMetWallyInEverGrandeCity:
	.string "¿Cómo? ¿Que viste a Blasco en\n"
	.string "Ciudad Colosalia?\p"
	.string "Ay, {PLAYER}{KUN}, no digas tonterías.\p"
	.string "Puede que haya mejorado de salud,\n"
	.string "pero no puede ir a un sitio tan\l"
	.string "lejano él solo.$"

PetalburgCity_WallysHouse_Text_WallyWasReallyHappy:
	.string "Blasco estaba radiante cuando nos\n"
	.string "contó que atrapó un Pokémon.\p"
	.string "Hacía siglos que no lo veía sonreír\n"
	.string "así.$"

PetalburgCity_WallysHouse_Text_WallyLeftWithoutTelling:
	.string "Quiero que guardes esto en secreto\n"
	.string "y no se lo digas a mi marido…\p"
	.string "Nuestro Blasco se fue de Pueblo\n"
	.string "Verdegal sin avisar a nadie.\p"
	.string "Ya sabes, es delicado, pero tiene\n"
	.string "una fuerza de voluntad increíble.\p"
	.string "¡Estoy segura de que volverá sano\n"
	.string "y salvo algún día!$"

@ Super Emerald: WALLY's journey through JOHTO, KANTO and SINNOH (VAR_SE_WALLY_QUEST)
PetalburgCity_WallysHouse_EventScript_DadWallyAbroad::
	msgbox PetalburgCity_WallysHouse_Text_DadWallyAbroad, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_DadWallyHome::
	msgbox PetalburgCity_WallysHouse_Text_DadWallyHome, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_MomWallyAbroad::
	msgbox PetalburgCity_WallysHouse_Text_MomWallyAbroad, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_MomWallyHome::
	msgbox PetalburgCity_WallysHouse_Text_MomWallyHome, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_Text_DadWallyAbroad:
	.string "Ha llegado una carta de Blasco.\n"
	.string "¡Está viajando por otra región!\p"
	.string "Te dije que no podría ir tan lejos\n"
	.string "solo… Me equivoqué, ¿verdad?\p"
	.string "Escribió que tú también estás\n"
	.string "por ahí. Eso me deja más tranquilo.$"

PetalburgCity_WallysHouse_Text_DadWallyHome:
	.string "Blasco ha vuelto a Pueblo Verdegal\n"
	.string "tras su largo viaje.\p"
	.string "Vino a vernos y se le veía muy\n"
	.string "fuerte. Gracias, {PLAYER}{KUN}.$"

PetalburgCity_WallysHouse_Text_MomWallyAbroad:
	.string "Las cartas de Blasco vienen de tan\n"
	.string "lejos, de sitios que nunca he visto.\p"
	.string "Las leo todas dos veces.$"

PetalburgCity_WallysHouse_Text_MomWallyHome:
	.string "¡Blasco ha vuelto a casa! Nos contó\n"
	.string "todo sobre vuestros combates en\l"
	.string "Sinnoh.\p"
	.string "Qué mayor se ha hecho ese chico.$"
