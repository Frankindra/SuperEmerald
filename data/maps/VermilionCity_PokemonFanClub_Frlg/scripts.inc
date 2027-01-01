.set SPOKE_TO_WOMAN_LAST,   FLAG_TEMP_2
.set SPOKE_TO_FAT_MAN_LAST, FLAG_TEMP_3

VermilionCity_PokemonFanClub_Frlg_MapScripts::
	.byte 0

VermilionCity_PokemonFanClub_EventScript_Chairman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BIKE_VOUCHER, VermilionCity_PokemonFanClub_EventScript_AlreadyHeardStory
	msgbox VermilionCity_PokemonFanClub_Text_DidYouComeToHearAboutMyMons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, VermilionCity_PokemonFanClub_EventScript_ChairmanStory
	msgbox VermilionCity_PokemonFanClub_Text_ComeBackToHearStory
	release
	end

VermilionCity_PokemonFanClub_EventScript_AlreadyHeardStory::
	msgbox VermilionCity_PokemonFanClub_Text_DidntComeToSeeAboutMonsAgain
	release
	end

VermilionCity_PokemonFanClub_EventScript_ChairmanStory::
	msgbox VermilionCity_PokemonFanClub_Text_ChairmansStory
	checkitemspace ITEM_BIKE_VOUCHER
	goto_if_eq VAR_RESULT, FALSE, VermilionCity_PokemonFanClub_EventScript_NoRoomForBikeVoucher
	setflag FLAG_GOT_BIKE_VOUCHER
	giveitem_msg VermilionCity_PokemonFanClub_Text_ReceivedBikeVoucherFromChairman, ITEM_BIKE_VOUCHER, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox VermilionCity_PokemonFanClub_Text_ExplainBikeVoucher
	release
	end

VermilionCity_PokemonFanClub_EventScript_NoRoomForBikeVoucher::
	msgbox VermilionCity_PokemonFanClub_Text_MakeRoomForThis
	release
	end

VermilionCity_PokemonFanClub_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_set FLAG_SYS_GAME_CLEAR, VermilionCity_PokemonFanClub_EventScript_WorkerFGameClear
	msgbox VermilionCity_PokemonFanClub_Text_ChairmanVeryVocalAboutPokemon
	release
	end

VermilionCity_PokemonFanClub_EventScript_WorkerFGameClear::
	famechecker FAMECHECKER_DAISY, 1
	msgbox VermilionCity_PokemonFanClub_Text_ChairmanReallyAdoresHisMons
	release
	end

VermilionCity_PokemonFanClub_EventScript_Woman::
	lock
	faceplayer
	goto_if_set SPOKE_TO_FAT_MAN_LAST, VermilionCity_PokemonFanClub_EventScript_WomanSpokeToFatMan
	msgbox VermilionCity_PokemonFanClub_Text_AdoreMySeel
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag SPOKE_TO_WOMAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_WomanSpokeToFatMan::
	msgbox VermilionCity_PokemonFanClub_Text_SeelFarMoreAttractive
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	clearflag SPOKE_TO_FAT_MAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_FatMan::
	lock
	faceplayer
	goto_if_set SPOKE_TO_WOMAN_LAST, VermilionCity_PokemonFanClub_EventScript_FatManSpokeToWoman
	msgbox VermilionCity_PokemonFanClub_Text_AdmirePikachusTail
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag SPOKE_TO_FAT_MAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_FatManSpokeToWoman::
	msgbox VermilionCity_PokemonFanClub_Text_PikachuTwiceAsCute
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	clearflag SPOKE_TO_WOMAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_Pikachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox VermilionCity_PokemonFanClub_Text_Pikachu
	waitmoncry
	release
	end

VermilionCity_PokemonFanClub_EventScript_Seel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SEEL, CRY_MODE_NORMAL
	msgbox VermilionCity_PokemonFanClub_Text_Seel
	waitmoncry
	release
	end

VermilionCity_PokemonFanClub_EventScript_RulesSign1::
	msgbox VermilionCity_PokemonFanClub_Text_ListenPolitelyToOtherTrainers, MSGBOX_SIGN
	end

VermilionCity_PokemonFanClub_EventScript_RulesSign2::
	msgbox VermilionCity_PokemonFanClub_Text_SomeoneBragsBragBack, MSGBOX_SIGN
	end

VermilionCity_PokemonFanClub_Text_AdmirePikachusTail::
	.string "¿No quieres admirar la adorable\n"
	.string "cola de mi Pikachu?$"

VermilionCity_PokemonFanClub_Text_PikachuTwiceAsCute::
	.string "¡Jum!\p"
	.string "¡Mi Pikachu es el doble de mono\n"
	.string "que ese!$"

VermilionCity_PokemonFanClub_Text_AdoreMySeel::
	.string "¡Adoro a mi Seel!\n"
	.string "¡Es tan adorable!\p"
	.string "¡Hace “Kiuuu” cuando lo abrazo!$"

VermilionCity_PokemonFanClub_Text_SeelFarMoreAttractive::
	.string "¡Vaya por Dios!\p"
	.string "Mi Seel es mucho más atractivo.\n"
	.string "El doble, diría yo.$"

VermilionCity_PokemonFanClub_Text_Pikachu::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Chu! ¡Pikachu!$"

VermilionCity_PokemonFanClub_Text_Seel::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Seel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Kiuuu!$"

VermilionCity_PokemonFanClub_Text_DidYouComeToHearAboutMyMons::
	.string "¡Soy el presidente del Club de Fans\n"
	.string "de Pokémon!\p"
	.string "¡Crío más de cien Pokémon!\p"
	.string "¡Soy muy exigente cuando se trata\n"
	.string "de Pokémon! ¡Ya lo creo!\p"
	.string "Y bien…\p"
	.string "¿Has venido para que te hable de\n"
	.string "mis Pokémon?$"

VermilionCity_PokemonFanClub_Text_ChairmansStory::
	.string "¡Bien!\n"
	.string "¡Pues escucha!\p"
	.string "Mi querido Rapidash…\p"
	.string "Es… mono… encantador… listo…\n"
	.string "y… alucinante… ¿tú qué crees?…\l"
	.string "oh, sí… es… fascinante…\l"
	.string "amable… ¡lo adoro!\p"
	.string "Abrazarlo… al… dormir… calentito\n"
	.string "y suave… espectacular…\l"
	.string "deslumbrante…\l"
	.string "¡Uy! ¡Mira qué hora es!\l"
	.string "¡Te he retenido demasiado!\p"
	.string "¡Gracias por escucharme!\n"
	.string "¡Quiero darte esto!$"

VermilionCity_PokemonFanClub_Text_ReceivedBikeVoucherFromChairman::
	.string "{PLAYER} recibió un BONO BICI\n"
	.string "del PRESIDENTE.$"

VermilionCity_PokemonFanClub_Text_ExplainBikeVoucher::
	.string "Lleva ese BONO BICI a la TIENDA\n"
	.string "DE BICIS de Ciudad Celeste.\p"
	.string "¡Cámbialo por una BICICLETA\n"
	.string "totalmente gratis!\p"
	.string "No te preocupes, mi querido Fearow\n"
	.string "me llevará con VUELO adonde quiera.\p"
	.string "Así que no necesito BICICLETA.\p"
	.string "¡Espero que te guste montar en bici!$"

VermilionCity_PokemonFanClub_Text_ComeBackToHearStory::
	.string "Vaya. ¡Vuelve cuando quieras oír\n"
	.string "mi historia!$"

VermilionCity_PokemonFanClub_Text_DidntComeToSeeAboutMonsAgain::
	.string "¡Hola, {PLAYER}!\p"
	.string "¿Has vuelto a verme para hablar de\n"
	.string "mis Pokémon?\p"
	.string "¿No?\n"
	.string "¡Qué lástima!$"

VermilionCity_PokemonFanClub_Text_MakeRoomForThis::
	.string "¡Haz sitio para esto!$"

VermilionCity_PokemonFanClub_Text_ChairmanVeryVocalAboutPokemon::
	.string "Nuestro PRESIDENTE habla sin parar\n"
	.string "sobre los Pokémon.$"

VermilionCity_PokemonFanClub_Text_ListenPolitelyToOtherTrainers::
	.string "¡Escuchemos con educación a los\n"
	.string "demás ENTRENADORES!$"

VermilionCity_PokemonFanClub_Text_SomeoneBragsBragBack::
	.string "Si alguien presume, ¡presume tú\n"
	.string "también!$"

VermilionCity_PokemonFanClub_Text_ChairmanReallyAdoresHisMons::
	.string "Nuestro PRESIDENTE adora de verdad\n"
	.string "a sus Pokémon.\p"
	.string "Pero creo que a quien más quieren\n"
	.string "los Pokémon es a Dalia.$"
