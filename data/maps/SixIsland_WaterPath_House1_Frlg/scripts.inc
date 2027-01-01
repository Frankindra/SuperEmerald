SixIsland_WaterPath_House1_Frlg_MapScripts::
	.byte 0

SixIsland_WaterPath_House1_EventScript_Beauty::
	lock
	faceplayer
	setvar VAR_0x8004, SPECIES_PINSIR @ Super Emerald: Pinsir lives in Pattern Bush now (Heracross is not Alolan)
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
	goto_if_eq VAR_RESULT, FALSE, SixIsland_WaterPath_House1_EventScript_NoHeracrossInParty
	special GetHeracrossSizeRecordInfo
	msgbox SixIsland_WaterPath_House1_Text_MayIMeasureHeracross
	special ChoosePartyMon
	copyvar VAR_RESULT, VAR_0x8004
	goto_if_ge VAR_RESULT, PARTY_SIZE, SixIsland_WaterPath_House1_EventScript_DontShowMon
	special CompareHeracrossSize
	goto_if_eq VAR_RESULT, 1, SixIsland_WaterPath_House1_EventScript_ShownNonHeracross
	goto_if_eq VAR_RESULT, 2, SixIsland_WaterPath_House1_EventScript_ShownSmallHeracross
	goto_if_eq VAR_RESULT, 3, SixIsland_WaterPath_House1_EventScript_ShownBigHeracross
	goto_if_eq VAR_RESULT, 4, SixIsland_WaterPath_House1_EventScript_ShownTiedHeracross
	release
	end

SixIsland_WaterPath_House1_EventScript_NoHeracrossInParty::
	msgbox SixIsland_WaterPath_House1_Text_LoveItNeedItHeracross
	release
	end

SixIsland_WaterPath_House1_EventScript_DontShowMon::
	release
	end

SixIsland_WaterPath_House1_EventScript_ShownNonHeracross::
	msgbox SixIsland_WaterPath_House1_Text_ThisWontDo
	release
	end

SixIsland_WaterPath_House1_EventScript_ShownSmallHeracross::
	goto_if_unset FLAG_GOT_NEST_BALL_FROM_WATER_PATH_HOUSE_1, SixIsland_WaterPath_House1_EventScript_ShownBigHeracross
	msgbox SixIsland_WaterPath_House1_Text_ItsXSizeYSizeWasBiggest
	release
	end

SixIsland_WaterPath_House1_EventScript_ShownTiedHeracross::
	goto_if_unset FLAG_GOT_NEST_BALL_FROM_WATER_PATH_HOUSE_1, SixIsland_WaterPath_House1_EventScript_ShownBigHeracross
	msgbox SixIsland_WaterPath_House1_Text_ItsXSizeSameAsBefore
	release
	end

SixIsland_WaterPath_House1_EventScript_ShownBigHeracross::
	setflag FLAG_GOT_NEST_BALL_FROM_WATER_PATH_HOUSE_1
	msgbox SixIsland_WaterPath_House1_Text_ItsXSizeDeserveReward
	giveitem ITEM_NEST_BALL
	goto_if_eq VAR_RESULT, FALSE, SixIsland_WaterPath_House1_EventScript_NoRoomForNestBall
	msgbox SixIsland_WaterPath_House1_Text_WantToSeeBiggerOne
	release
	end

SixIsland_WaterPath_House1_EventScript_NoRoomForNestBall::
	msgbox SixIsland_WaterPath_House1_Text_YourBagIsFull
	release
	end

SixIsland_WaterPath_House1_EventScript_SizeRecord::
	lockall
	goto_if_set FLAG_GOT_NEST_BALL_FROM_WATER_PATH_HOUSE_1, SixIsland_WaterPath_House1_EventScript_SizeRecordNonEmpty
	msgbox SixIsland_WaterPath_House1_Text_BlankChartOfSomeSort
	releaseall
	end

SixIsland_WaterPath_House1_EventScript_SizeRecordNonEmpty::
	special GetHeracrossSizeRecordInfo
	msgbox SixIsland_WaterPath_House1_Text_BiggestHeracrossIsXSize
	releaseall
	end

SixIsland_WaterPath_House1_Text_LoveItNeedItHeracross::
	.string "¡Pin, pin, Pinsir!\n"
	.string "¡Grandes cuernos, rey de los bichos!\l"
	.string "¡Lo adoro, lo quiero, Pinsir!$"

SixIsland_WaterPath_House1_Text_MayIMeasureHeracross::
	.string "¡Aaaah!\n"
	.string "¡Eso es un Pinsir!\p"
	.string "Por favor, ¿puedo medir cuánto\n"
	.string "mide de grande?$"

SixIsland_WaterPath_House1_Text_ItsXSizeDeserveReward::
	.string "¡Aaaah, mide {STR_VAR_2}!\n"
	.string "¡Jamás había visto nada igual!\l"
	.string "¡Te mereces un premio!$"

SixIsland_WaterPath_House1_Text_WantToSeeBiggerOne::
	.string "Quiero ver un Pinsir mucho,\n"
	.string "mucho más grande que ese.\p"
	.string "¡Ay, cómo me gustan los Pinsir\n"
	.string "grandes!$"

SixIsland_WaterPath_House1_Text_ItsXSizeSameAsBefore::
	.string "¿Eh? Esta medida de {STR_VAR_2}…\n"
	.string "¡Bah, qué rollo! Es igual que antes.$"

SixIsland_WaterPath_House1_Text_ItsXSizeYSizeWasBiggest::
	.string "Oh, solo mide {STR_VAR_2}.\n"
	.string "El Pinsir anterior era mayor.\p"
	.string "Medía {STR_VAR_3}, el Pinsir más\n"
	.string "grande que me has traído.$"

SixIsland_WaterPath_House1_Text_ThisWontDo::
	.string "¡Oh, no! ¡Así no!\p"
	.string "¡Pinsir tiene un aspecto mucho más\n"
	.string "fuerte, mola más y qué cuernos!$"

SixIsland_WaterPath_House1_Text_YourBagIsFull::
	.string "Tienes la Mochila llena.\n"
	.string "No cabe mi premio.$"

SixIsland_WaterPath_House1_Text_BiggestHeracrossIsXSize::
	.string "El Pinsir más grande que he\n"
	.string "visto medir hasta ahora es de:\p"
	.string "¡{STR_VAR_3}!$"

SixIsland_WaterPath_House1_Text_BlankChartOfSomeSort::
	.string "Es una especie de tabla en blanco.\p"
	.string "Tiene huecos para anotar récords\n"
	.string "de algún tipo.$"
