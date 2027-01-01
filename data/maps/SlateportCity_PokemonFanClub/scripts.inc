SlateportCity_PokemonFanClub_MapScripts::
	.byte 0

SlateportCity_PokemonFanClub_EventScript_Chairman::
	lock
	faceplayer
	goto_if_unset FLAG_ENTERED_CONTEST, SlateportCity_PokemonFanClub_EventScript_ChairmanNotEnteredContest
	call_if_unset FLAG_MET_SLATEPORT_FANCLUB_CHAIRMAN, SlateportCity_PokemonFanClub_EventScript_MeetChairman
	switch VAR_SLATEPORT_FAN_CLUB_STATE
	case 0, SlateportCity_PokemonFanClub_EventScript_ChairmanFirstAssessment
	case 1, SlateportCity_PokemonFanClub_EventScript_ChairmanTryAssessPokemon
	case 2, SlateportCity_PokemonFanClub_EventScript_NoMoreScarves
	release
	end

SlateportCity_PokemonFanClub_EventScript_ChairmanFirstAssessment::
	setvar VAR_SLATEPORT_FAN_CLUB_STATE, 1
	msgbox SlateportCity_PokemonFanClub_Text_AllowMeToExamineYourPokemon, MSGBOX_DEFAULT
	goto SlateportCity_PokemonFanClub_EventScript_ChairmanAssessLeadMon
	end

SlateportCity_PokemonFanClub_EventScript_ChairmanTryAssessPokemon::
	setvar VAR_TEMP_2, 0
	call_if_set FLAG_RECEIVED_YELLOW_SCARF, SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf
	call_if_set FLAG_RECEIVED_GREEN_SCARF, SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf
	call_if_set FLAG_RECEIVED_PINK_SCARF, SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf
	call_if_set FLAG_RECEIVED_BLUE_SCARF, SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf
	call_if_set FLAG_RECEIVED_RED_SCARF, SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf
	call_if_eq VAR_TEMP_2, CONTEST_CATEGORIES_COUNT, SlateportCity_PokemonFanClub_EventScript_ReceivedAllScarves
	goto_if_eq VAR_SLATEPORT_FAN_CLUB_STATE, 2, SlateportCity_PokemonFanClub_EventScript_NoMoreScarves
	msgbox SlateportCity_PokemonFanClub_Text_HowIsYourPokemonGrowing, MSGBOX_DEFAULT
	goto SlateportCity_PokemonFanClub_EventScript_ChairmanAssessLeadMon
	end

SlateportCity_PokemonFanClub_EventScript_NoMoreScarves::
	msgbox SlateportCity_PokemonFanClub_Text_NothingElseToGiveYou, MSGBOX_DEFAULT
	release
	end

SlateportCity_PokemonFanClub_EventScript_ChairmanAssessLeadMon::
	msgbox SlateportCity_PokemonFanClub_Text_HmHmISee, MSGBOX_DEFAULT
	setvar VAR_TEMP_1, 0
	call_if_unset FLAG_RECEIVED_YELLOW_SCARF, SlateportCity_PokemonFanClub_EventScript_CheckMonTough
	call_if_unset FLAG_RECEIVED_GREEN_SCARF, SlateportCity_PokemonFanClub_EventScript_CheckMonSmart
	call_if_unset FLAG_RECEIVED_PINK_SCARF, SlateportCity_PokemonFanClub_EventScript_CheckMonCute
	call_if_unset FLAG_RECEIVED_BLUE_SCARF, SlateportCity_PokemonFanClub_EventScript_CheckMonBeauty
	call_if_unset FLAG_RECEIVED_RED_SCARF, SlateportCity_PokemonFanClub_EventScript_CheckMonCool
	bufferleadmonspeciesname STR_VAR_1
	switch VAR_TEMP_1
	case 0, SlateportCity_PokemonFanClub_EventScript_NoHighConditions
	case 1, SlateportCity_PokemonFanClub_EventScript_GiveRedScarf
	case 2, SlateportCity_PokemonFanClub_EventScript_GiveBlueScarf
	case 3, SlateportCity_PokemonFanClub_EventScript_GivePinkScarf
	case 4, SlateportCity_PokemonFanClub_EventScript_GiveGreenScarf
	case 5, SlateportCity_PokemonFanClub_EventScript_GiveYellowScarf
	release
	end

SlateportCity_PokemonFanClub_EventScript_ReceivedAllScarves::
	setvar VAR_SLATEPORT_FAN_CLUB_STATE, 2
	return

SlateportCity_PokemonFanClub_EventScript_CountReceivedScarf::
	addvar VAR_TEMP_2, 1
	return

SlateportCity_PokemonFanClub_EventScript_NoHighConditions::
	msgbox SlateportCity_PokemonFanClub_Text_GiveMonMorePokeblocks, MSGBOX_DEFAULT
	release
	end

SlateportCity_PokemonFanClub_EventScript_GiveRedScarf::
	checkitemspace ITEM_RED_SCARF
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf
	msgbox SlateportCity_PokemonFanClub_Text_MonMostImpressiveGiveItThis, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_RED_SCARF
	giveitem ITEM_RED_SCARF
	msgbox SlateportCity_PokemonFanClub_Text_ExplainRedScarf, MSGBOX_DEFAULT
	release
	end

SlateportCity_PokemonFanClub_EventScript_GiveBlueScarf::
	checkitemspace ITEM_BLUE_SCARF
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf
	msgbox SlateportCity_PokemonFanClub_Text_MonMostImpressiveGiveItThis, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_BLUE_SCARF
	giveitem ITEM_BLUE_SCARF
	msgbox SlateportCity_PokemonFanClub_Text_ExplainBlueScarf, MSGBOX_DEFAULT
	release
	end

SlateportCity_PokemonFanClub_EventScript_GivePinkScarf::
	checkitemspace ITEM_PINK_SCARF
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf
	msgbox SlateportCity_PokemonFanClub_Text_MonMostImpressiveGiveItThis, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_PINK_SCARF
	giveitem ITEM_PINK_SCARF
	msgbox SlateportCity_PokemonFanClub_Text_ExplainPinkScarf, MSGBOX_DEFAULT
	release
	end

SlateportCity_PokemonFanClub_EventScript_GiveGreenScarf::
	checkitemspace ITEM_GREEN_SCARF
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf
	msgbox SlateportCity_PokemonFanClub_Text_MonMostImpressiveGiveItThis, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_GREEN_SCARF
	giveitem ITEM_GREEN_SCARF
	msgbox SlateportCity_PokemonFanClub_Text_ExplainGreenScarf, MSGBOX_DEFAULT
	release
	end

SlateportCity_PokemonFanClub_EventScript_GiveYellowScarf::
	checkitemspace ITEM_YELLOW_SCARF
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf
	msgbox SlateportCity_PokemonFanClub_Text_MonMostImpressiveGiveItThis, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_YELLOW_SCARF
	giveitem ITEM_YELLOW_SCARF
	msgbox SlateportCity_PokemonFanClub_Text_ExplainYellowScarf, MSGBOX_DEFAULT
	release
	end

SlateportCity_PokemonFanClub_EventScript_NoRoomForScarf::
	msgbox SlateportCity_PokemonFanClub_Text_NoSpaceForReward, MSGBOX_DEFAULT
	release
	end

SlateportCity_PokemonFanClub_EventScript_CheckMonCool::
	specialvar VAR_RESULT, CheckLeadMonCool
	call_if_eq VAR_RESULT, TRUE, SlateportCity_PokemonFanClub_EventScript_SetMonCool
	return

SlateportCity_PokemonFanClub_EventScript_SetMonCool::
	setvar VAR_TEMP_1, 1
	return

SlateportCity_PokemonFanClub_EventScript_CheckMonBeauty::
	specialvar VAR_RESULT, CheckLeadMonBeauty
	call_if_eq VAR_RESULT, TRUE, SlateportCity_PokemonFanClub_EventScript_SetMonBeauty
	return

SlateportCity_PokemonFanClub_EventScript_SetMonBeauty::
	setvar VAR_TEMP_1, 2
	return

SlateportCity_PokemonFanClub_EventScript_CheckMonCute::
	specialvar VAR_RESULT, CheckLeadMonCute
	call_if_eq VAR_RESULT, TRUE, SlateportCity_PokemonFanClub_EventScript_SetMonCute
	return

SlateportCity_PokemonFanClub_EventScript_SetMonCute::
	setvar VAR_TEMP_1, 3
	return

SlateportCity_PokemonFanClub_EventScript_CheckMonSmart::
	specialvar VAR_RESULT, CheckLeadMonSmart
	call_if_eq VAR_RESULT, TRUE, SlateportCity_PokemonFanClub_EventScript_SetMonSmart
	return

SlateportCity_PokemonFanClub_EventScript_SetMonSmart::
	setvar VAR_TEMP_1, 4
	return

SlateportCity_PokemonFanClub_EventScript_CheckMonTough::
	specialvar VAR_RESULT, CheckLeadMonTough
	call_if_eq VAR_RESULT, TRUE, SlateportCity_PokemonFanClub_EventScript_SetMonTough
	return

SlateportCity_PokemonFanClub_EventScript_SetMonTough::
	setvar VAR_TEMP_1, 5
	return

SlateportCity_PokemonFanClub_EventScript_ChairmanNotEnteredContest::
	goto_if_set FLAG_MET_SLATEPORT_FANCLUB_CHAIRMAN, SlateportCity_PokemonFanClub_EventScript_ChairmanEnterContest
	msgbox SlateportCity_PokemonFanClub_Text_MeetChairman, MSGBOX_DEFAULT
	setflag FLAG_MET_SLATEPORT_FANCLUB_CHAIRMAN
	release
	end

SlateportCity_PokemonFanClub_EventScript_ChairmanEnterContest::
	msgbox SlateportCity_PokemonFanClub_Text_LikeToSeeEnteredContestPokemon, MSGBOX_DEFAULT
	release
	end

SlateportCity_PokemonFanClub_EventScript_MeetChairman::
	msgbox SlateportCity_PokemonFanClub_Text_MeetChairman, MSGBOX_DEFAULT
	setflag FLAG_MET_SLATEPORT_FANCLUB_CHAIRMAN
	return

SlateportCity_PokemonFanClub_EventScript_SootheBellWoman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SOOTHE_BELL, SlateportCity_PokemonFanClub_EventScript_ReceivedSootheBell
	msgbox SlateportCity_PokemonFanClub_Text_ShowMePokemonThatLoveYou, MSGBOX_DEFAULT
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	goto_if_ge VAR_RESULT, FRIENDSHIP_150_TO_199, SlateportCity_PokemonFanClub_EventScript_GiveSootheBell
	release
	end

SlateportCity_PokemonFanClub_EventScript_GiveSootheBell::
	playse SE_PIN
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement VAR_LAST_TALKED, Common_Movement_Delay48
	waitmovement 0
	msgbox SlateportCity_PokemonFanClub_Text_PokemonAdoresYou, MSGBOX_DEFAULT
	giveitem ITEM_SOOTHE_BELL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SOOTHE_BELL
	release
	end

SlateportCity_PokemonFanClub_EventScript_ReceivedSootheBell::
	msgbox SlateportCity_PokemonFanClub_Text_TreatPokemonWithLove, MSGBOX_DEFAULT
	release
	end

SlateportCity_PokemonFanClub_EventScript_Man::
	msgbox SlateportCity_PokemonFanClub_Text_PokemonDontLikeFainting, MSGBOX_NPC
	end

SlateportCity_PokemonFanClub_EventScript_Twin::
	msgbox SlateportCity_PokemonFanClub_Text_MonEnjoyedProtein, MSGBOX_NPC
	end

SlateportCity_PokemonFanClub_EventScript_Skitty::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox SlateportCity_PokemonFanClub_Text_Skitty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SlateportCity_PokemonFanClub_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox SlateportCity_PokemonFanClub_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SlateportCity_PokemonFanClub_EventScript_Azumarill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZUMARILL, CRY_MODE_NORMAL
	msgbox SlateportCity_PokemonFanClub_Text_Azumarill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SlateportCity_PokemonFanClub_Text_MeetChairman:
	.string "¡Ejem! ¡Soy el PRESIDENTE del\n"
	.string "Club de Fans de Pokémon!\p"
	.string "¡Como PRESIDENTE, soy sin duda el\n"
	.string "más importante!\p"
	.string "Nadie me supera a la hora de\n"
	.string "criar Pokémon. ¡Nadie!\p"
	.string "Bueno, déjame hablarte de los\n"
	.string "Concursos Pokémon.\p"
	.string "¡Son eventos donde se presume de\n"
	.string "Pokémon ante todo el mundo!\p"
	.string "Pero se celebran en ciudades muy\n"
	.string "lejanas y no puedo ir a menudo.\p"
	.string "Por eso nos reunimos aquí para\n"
	.string "enseñar nuestros Pokémon y ver\l"
	.string "los de los demás.$"

SlateportCity_PokemonFanClub_Text_LikeToSeeEnteredContestPokemon:
	.string "Me gustaría ver al Pokémon de\n"
	.string "alguien que haya participado en\l"
	.string "un Concurso Pokémon…$"

SlateportCity_PokemonFanClub_Text_AllowMeToExamineYourPokemon:
	.string "¡Ejem! ¡Veo que has participado\n"
	.string "en un Concurso Pokémon!\p"
	.string "¡Por favor! Déjame examinar cómo\n"
	.string "has criado a tus Pokémon.\p"
	.string "Me alegra muchísimo ver Pokémon\n"
	.string "criados por otros Entrenadores.\p"
	.string "La cara de felicidad de un Pokémon\n"
	.string "cuidado con mimo…\p"
	.string "La mirada amable de quien lo ha\n"
	.string "criado y alimentado…\p"
	.string "Solo de pensarlo se me llena el\n"
	.string "corazón de alegría.\p"
	.string "¡Oh, mil perdones! ¡Disculpa que\n"
	.string "me ponga tan parlanchín!\p"
	.string "¡Por favor, déjame ver cuánto ha\n"
	.string "crecido tu Pokémon!$"

SlateportCity_PokemonFanClub_Text_HowIsYourPokemonGrowing:
	.string "¿Cómo está creciendo tu Pokémon?\n"
	.string "Déjame examinarlo.$"

SlateportCity_PokemonFanClub_Text_HmHmISee:
	.string "Mm, mm…\n"
	.string "Ya veo…$"

SlateportCity_PokemonFanClub_Text_GiveMonMorePokeblocks:
	.string "Mmm… No está mal, pero tampoco\n"
	.string "está bien…\p"
	.string "¡Como Entrenador debes esforzarte\n"
	.string "más al criar a este Pokémon!\p"
	.string "Por ejemplo, ¿qué tal si le das\n"
	.string "más {POKEBLOCK}S?$"

SlateportCity_PokemonFanClub_Text_NoSpaceForReward:
	.string "Vaya por Dios…\p"
	.string "Tu Pokémon está creciendo genial,\n"
	.string "así que mereces una recompensa.\p"
	.string "Por desgracia, no tienes sitio\n"
	.string "en la Mochila.$"

SlateportCity_PokemonFanClub_Text_MonMostImpressiveGiveItThis:
	.string "¡Tu {STR_VAR_1} está creciendo\n"
	.string "de una forma impresionante!\l"
	.string "¡Es todo un ejemplar!\p"
	.string "¡Pero si le dieras esto, crecería\n"
	.string "aún mejor! ¡De verdad!$"

SlateportCity_PokemonFanClub_Text_ExplainRedScarf:
	.string "Dale ese PAÑUELO ROJO a un\n"
	.string "Pokémon.\p"
	.string "¡Todo el mundo admirará su\n"
	.string "carisma!$"

SlateportCity_PokemonFanClub_Text_ExplainBlueScarf:
	.string "Dale ese PAÑUELO AZUL a un\n"
	.string "Pokémon.\p"
	.string "¡Su belleza destacará muchísimo\n"
	.string "más que ahora!$"

SlateportCity_PokemonFanClub_Text_ExplainPinkScarf:
	.string "Dale ese PAÑUELO ROSA a un\n"
	.string "Pokémon.\p"
	.string "¡Realzará aún más la dulzura\n"
	.string "del Pokémon!$"

SlateportCity_PokemonFanClub_Text_ExplainGreenScarf:
	.string "Dale ese PAÑUELO VERDE a un\n"
	.string "Pokémon.\p"
	.string "¡Eso potenciará el ingenio de\n"
	.string "tu Pokémon!$"

SlateportCity_PokemonFanClub_Text_ExplainYellowScarf:
	.string "Dale ese PAÑUELO AMARILLO a un\n"
	.string "Pokémon.\p"
	.string "¡Aumentará muchísimo más la\n"
	.string "dureza de tu Pokémon!$"

SlateportCity_PokemonFanClub_Text_NothingElseToGiveYou:
	.string "¡Lo siento, pero no me queda nada\n"
	.string "más que darte! ¡Nada de nada!\p"
	.string "¡Al fin y al cabo, tienes el don\n"
	.string "de criar Pokémon sin recurrir a\l"
	.string "ningún objeto!$"

SlateportCity_PokemonFanClub_Text_ShowMePokemonThatLoveYou:
	.string "Me encanta ver Pokémon que\n"
	.string "quieren a sus Entrenadores.\p"
	.string "Los Pokémon son muy sensibles a\n"
	.string "los sentimientos de quien los\l"
	.string "cría.\p"
	.string "Si los tratas con amor y cariño,\n"
	.string "ellos también te querrán.\p"
	.string "Cuando tus Pokémon te cojan\n"
	.string "cariño, ven a enseñármelos.$"

SlateportCity_PokemonFanClub_Text_PokemonAdoresYou:
	.string "Tu Pokémon te adora de verdad.\p"
	.string "¡Para ti, que tratas con tanto\n"
	.string "cariño a los Pokémon, un regalo\l"
	.string "del CLUB DE FANS!$"

SlateportCity_PokemonFanClub_Text_TreatPokemonWithLove:
	.string "Los Pokémon son muy sensibles a\n"
	.string "los sentimientos de quien los\l"
	.string "cría.\p"
	.string "Si los tratas con amor y cariño,\n"
	.string "ellos también te querrán.$"

SlateportCity_PokemonFanClub_Text_PokemonDontLikeFainting:
	.string "Si dejas que un Pokémon se\n"
	.string "debilite una y otra vez, acabará\l"
	.string "molesto.\p"
	.string "Pronto perderá la confianza en ti.\p"
	.string "En otras palabras, no le caerás\n"
	.string "nada bien.$"

SlateportCity_PokemonFanClub_Text_MonEnjoyedProtein:
	.string "¿Disfrutan los Pokémon cuando se\n"
	.string "usan objetos con ellos?\p"
	.string "El mío se puso muy contento\n"
	.string "cuando le di PROTEÍNA.$"

SlateportCity_PokemonFanClub_Text_Skitty:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Skitty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Fffmiaaaau…$"

SlateportCity_PokemonFanClub_Text_Zigzagoon:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Zigzagoon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Kiuuu…$"

SlateportCity_PokemonFanClub_Text_Azumarill:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Azumarill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Marimari?$"

