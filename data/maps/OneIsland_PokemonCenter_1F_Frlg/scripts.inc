OneIsland_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OneIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	map_script MAP_SCRIPT_ON_LOAD, OneIsland_PokemonCenter_1F_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OneIsland_PokemonCenter_1F_OnFrame
	.byte 0

OneIsland_PokemonCenter_1F_OnLoad::
	call_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, OneIsland_PokemonCenter_1F_EventScript_SetRubyMetatile
	call_if_set FLAG_IS_CHAMPION, OneIsland_PokemonCenter_1F_EventScript_SetNetworkMachineOn
	end

OneIsland_PokemonCenter_1F_EventScript_SetRubyMetatile::
	setmetatile 13, 4, METATILE_PokemonCenterFrlg_NetworkMachine_Ruby, 1
	return

OneIsland_PokemonCenter_1F_EventScript_SetSapphireMetatile::
	setmetatile 16, 4, METATILE_PokemonCenterFrlg_NetworkMachine_Sapphire, 1
	return

OneIsland_PokemonCenter_1F_EventScript_SetNetworkMachineOn::
	call OneIsland_PokemonCenter_1F_EventScript_SetSapphireMetatile
	setmetatile 14, 4, METATILE_PokemonCenterFrlg_NetworkMachine_ScreenLeft_On, 1
	setmetatile 15, 4, METATILE_PokemonCenterFrlg_NetworkMachine_ScreenRight_On, 1
	return

OneIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_ONE_ISLAND
	call_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6, OneIsland_PokemonCenter_1F_EventScript_SetCelioQuestDone
	call_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 0, OneIsland_PokemonCenter_1F_EventScript_SetBillCelioFirstMeetingPos
	call_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 2, OneIsland_PokemonCenter_1F_EventScript_SetBillCelioReadyToLeavePos
	end

OneIsland_PokemonCenter_1F_EventScript_SetCelioQuestDone::
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 7
	return

OneIsland_PokemonCenter_1F_EventScript_SetBillCelioFirstMeetingPos::
	setobjectxyperm LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, 9, 8
	setobjectmovementtype LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, MOVEMENT_TYPE_FACE_UP
	setobjectxyperm LOCALID_CELIO, 15, 6
	setobjectmovementtype LOCALID_CELIO, MOVEMENT_TYPE_FACE_UP
	return

OneIsland_PokemonCenter_1F_EventScript_SetBillCelioReadyToLeavePos::
	setobjectxyperm LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, 14, 7
	setobjectmovementtype LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, MOVEMENT_TYPE_FACE_LEFT
	setobjectxyperm LOCALID_CELIO, 14, 8
	setobjectmovementtype LOCALID_CELIO, MOVEMENT_TYPE_FACE_LEFT
	return

OneIsland_PokemonCenter_1F_OnFrame::
	map_script_2 VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 0, OneIsland_PokemonCenter_1F_EventScript_MeetCelioScene
	.2byte 0

OneIsland_PokemonCenter_1F_EventScript_MeetCelioScene::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerWalkToCelio
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, OneIsland_PokemonCenter_1F_Movement_BillWalkToCelio
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_BillHeyThereCelio
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_CELIO, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_CELIO, Common_Movement_Delay48
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioCantBelieveYouCameOut
	msgbox OneIsland_PokemonCenter_1F_Text_BillHowsYourResearchComing
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_ThisIsMyBuddyCelio
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	call_if_set FLAG_SYS_GAME_CLEAR, OneIsland_PokemonCenter_1F_EventScript_IntroducePlayerChamp
	call_if_unset FLAG_SYS_GAME_CLEAR, OneIsland_PokemonCenter_1F_EventScript_IntroducePlayerNotChamp
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioThatsReallyImpressive
	msgbox OneIsland_PokemonCenter_1F_Text_BillBringMeUpToSpeed
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioPCsCantLinkWithYours
	closemessage
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_BillLetMeHelpYou
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CanYouDeliverThisMeteoritePlayer
	msgreceiveditem OneIsland_PokemonCenter_1F_Text_AcceptedMeteoriteFromBill, ITEM_METEORITE, 1, MUS_RG_OBTAIN_KEY_ITEM
	additem ITEM_METEORITE
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioPleaseTakeThis
	giveitem_msg OneIsland_PokemonCenter_1F_Text_ObtainedTriPass, ITEM_TRI_PASS, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox OneIsland_PokemonCenter_1F_Text_PassLetsYouTravelBetweenIslands
	call_if_ge VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2, OneIsland_PokemonCenter_1F_EventScript_ReceiveTownMapPage
	call_if_lt VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2, OneIsland_PokemonCenter_1F_EventScript_ReceiveTownMap
	setflag FLAG_SYS_SEVII_MAP_123
	msgbox OneIsland_PokemonCenter_1F_Text_BillCatchYouLater
	closemessage
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	setflag FLAG_SYS_PC_STORAGE_DISABLED
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1
	releaseall
	end

OneIsland_PokemonCenter_1F_EventScript_IntroducePlayerChamp::
	msgbox OneIsland_PokemonCenter_1F_Text_PlayerIsReigningPokemonChamp
	return

OneIsland_PokemonCenter_1F_EventScript_IntroducePlayerNotChamp::
	msgbox OneIsland_PokemonCenter_1F_Text_PlayerIsRisingPokemonChamp
	return

OneIsland_PokemonCenter_1F_EventScript_ReceiveTownMapPage::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OneIsland_PokemonCenter_1F_Text_ReceivedExtraPageForTownMap
	waitmessage
	waitfanfare
	call EventScript_RestorePrevTextColor
	return

OneIsland_PokemonCenter_1F_EventScript_ReceiveTownMap::
	setflag FLAG_HIDE_TOWN_MAP
	setvar VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2
	giveitem_msg OneIsland_PokemonCenter_1F_Text_ReceivedTownMap, ITEM_TOWN_MAP, 1, MUS_RG_OBTAIN_KEY_ITEM
	return

OneIsland_PokemonCenter_1F_Movement_PlayerWalkToCelio::
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

OneIsland_PokemonCenter_1F_Movement_BillWalkToCelio::
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_in_place_faster_right
	step_end

@ Unused
OneIsland_PokemonCenter_1F_Movement_WalkUp:
	walk_up
	step_end

@ Unused
OneIsland_PokemonCenter_1F_Movement_StepAsideLeft::
	walk_left
	walk_in_place_faster_right
	step_end

OneIsland_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

OneIsland_PokemonCenter_1F_EventScript_Bill::
	lock
	goto_if_set FLAG_SEVII_DETOUR_FINISHED, OneIsland_PokemonCenter_1F_EventScript_BillGoTakeStroll
	msgbox OneIsland_PokemonCenter_1F_Text_HmmHowAboutLikeThis
	release
	end

OneIsland_PokemonCenter_1F_EventScript_BillGoTakeStroll::
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_FacePlayer
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_GotPCWorkingStrollAWhileMore
	release
	end

OneIsland_PokemonCenter_1F_EventScript_Celio::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 7, OneIsland_PokemonCenter_1F_EventScript_CelioGiveBillFact
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6, OneIsland_PokemonCenter_1F_EventScript_CelioJustGivenSapphire
	goto_if_set FLAG_RECOVERED_SAPPHIRE, OneIsland_PokemonCenter_1F_EventScript_GiveCelioSapphire
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, OneIsland_PokemonCenter_1F_EventScript_ExplainRainbowPass
	goto_if_set FLAG_GOT_RUBY, OneIsland_PokemonCenter_1F_EventScript_GiveCelioRuby
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 4, OneIsland_PokemonCenter_1F_EventScript_CelioWaitingForRuby
	specialvar VAR_RESULT, IsNationalPokedexEnabled
	goto_if_eq VAR_RESULT, TRUE, OneIsland_PokemonCenter_1F_EventScript_CelioRequestRuby
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 3, OneIsland_PokemonCenter_1F_EventScript_CelioPlayerMissingNationalDex
	msgbox OneIsland_PokemonCenter_1F_Text_SorryForBeingPoorHost
	closemessage
	applymovement LOCALID_CELIO, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioGiveBillFact::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioHearingRumorsAboutYou
	random 3
	goto_if_eq VAR_RESULT, 0, OneIsland_PokemonCenter_1F_EventScript_BillFact1
	goto_if_eq VAR_RESULT, 1, OneIsland_PokemonCenter_1F_EventScript_BillFact2
	famechecker FAMECHECKER_BILL, 5
	msgbox OneIsland_PokemonCenter_1F_Text_BillCantStomachMilk
	release
	end

OneIsland_PokemonCenter_1F_EventScript_BillFact1::
	famechecker FAMECHECKER_BILL, 3
	msgbox OneIsland_PokemonCenter_1F_Text_BillsFirstMonWasAbra
	release
	end

OneIsland_PokemonCenter_1F_EventScript_BillFact2::
	famechecker FAMECHECKER_BILL, 4
	msgbox OneIsland_PokemonCenter_1F_Text_BillsHometownInGoldenrod
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioJustGivenSapphire::
	msgbox OneIsland_PokemonCenter_1F_Text_WishYouBestOfLuck
	release
	end

OneIsland_PokemonCenter_1F_EventScript_GiveCelioSapphire::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_TMHM
	message OneIsland_PokemonCenter_1F_Text_HandedSapphireToCelio
	waitmessage
	waitfanfare
	call EventScript_RestorePrevTextColor
	removeitem ITEM_SAPPHIRE
	msgbox OneIsland_PokemonCenter_1F_Text_ThankYouGiveMeTime
	closemessage
	applymovement LOCALID_CELIO, OneIsland_PokemonCenter_1F_Movement_CelioPutGemInMachine
	waitmovement 0
	playse SE_CLICK
	call OneIsland_PokemonCenter_1F_EventScript_SetSapphireMetatile
	special DrawWholeMapView
	msgbox OneIsland_PokemonCenter_1F_Text_OkayThisIsGood
	closemessage
	delay 60
	applymovement LOCALID_CELIO, OneIsland_PokemonCenter_1F_Movement_CelioCheckMachine
	waitmovement 0
	delay 30
	applymovement LOCALID_CELIO, OneIsland_PokemonCenter_1F_Movement_CelioCheckMachine
	waitmovement 0
	delay 40
	playse SE_PC_ON
	call OneIsland_PokemonCenter_1F_EventScript_SetNetworkMachineOn
	special DrawWholeMapView
	msgbox OneIsland_PokemonCenter_1F_Text_LinkedUpWithLanette
	applymovement LOCALID_CELIO, Common_Movement_FacePlayer
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_ManagedToLinkWithHoennThankYou
	special SetPostgameFlags
	setflag FLAG_IS_CHAMPION
	setflag FLAG_HIDE_CERULEAN_CAVE_GUARD
	setflag FLAG_HIDE_LORELEI_IN_HER_HOUSE
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6
	special InitRoamer
	release
	end

OneIsland_PokemonCenter_1F_EventScript_ExplainRainbowPass::
	msgbox OneIsland_PokemonCenter_1F_Text_PassLetYouGetToAllIslands
	release
	end

OneIsland_PokemonCenter_1F_EventScript_GiveCelioRuby::
	msgbox OneIsland_PokemonCenter_1F_Text_OhThats
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_TMHM
	message OneIsland_PokemonCenter_1F_Text_HandedRubyToCelio
	waitmessage
	waitfanfare
	call EventScript_RestorePrevTextColor
	closemessage
	applymovement LOCALID_CELIO, OneIsland_PokemonCenter_1F_Movement_CelioPutGemInMachine
	waitmovement 0
	playse SE_CLICK
	call OneIsland_PokemonCenter_1F_EventScript_SetRubyMetatile
	special DrawWholeMapView
	delay 30
	applymovement LOCALID_CELIO, Common_Movement_FacePlayer
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_MayIAskOneMoreFavor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OneIsland_PokemonCenter_1F_EventScript_DeclineHelpCelio
	goto OneIsland_PokemonCenter_1F_EventScript_GiveRainbowPass
	end

OneIsland_PokemonCenter_1F_EventScript_DeclineHelpCelio::
	msgbox OneIsland_PokemonCenter_1F_Text_PleaseINeedYourHelp, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OneIsland_PokemonCenter_1F_EventScript_DeclineHelpCelio
	goto OneIsland_PokemonCenter_1F_EventScript_GiveRainbowPass
	end

OneIsland_PokemonCenter_1F_EventScript_GiveRainbowPass::
	msgbox OneIsland_PokemonCenter_1F_Text_AnotherGemstoneInSeviiIslands
	removeitem ITEM_RUBY
	removeitem ITEM_TRI_PASS
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5
	additem ITEM_RAINBOW_PASS
	setflag FLAG_SYS_SEVII_MAP_4567
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OneIsland_PokemonCenter_1F_Text_ReturnedTriPassForRainbowPass
	waitmessage
	waitfanfare
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OneIsland_PokemonCenter_1F_Text_ObtainedExtraMapPage
	waitmessage
	waitfanfare
	call EventScript_RestorePrevTextColor
	goto OneIsland_PokemonCenter_1F_EventScript_ExplainRainbowPass
	end

OneIsland_PokemonCenter_1F_EventScript_CelioWaitingForRuby::
	msgbox OneIsland_PokemonCenter_1F_Text_TryingToFindGem
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioRequestRuby::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioCaughtMoreMonMaybeICanBeUseful
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_YoullBeTradingFromTrainersFarAway
	applymovement LOCALID_CELIO, Common_Movement_FacePlayer
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_NeedsSpecialGemstone
	setvar VAR_MAP_SCENE_MT_EMBER_EXTERIOR, 1
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 4
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioPlayerMissingNationalDex::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioImModifyingMyNetworkMachine
	release
	end

OneIsland_PokemonCenter_1F_Movement_CelioCheckMachine::
	walk_in_place_up
	delay_8
	walk_in_place_up
	step_end

OneIsland_PokemonCenter_1F_Movement_CelioPutGemInMachine::
	walk_in_place_faster_up
	walk_in_place_up
	delay_16
	walk_in_place_up
	walk_in_place_up
	step_end

OneIsland_PokemonCenter_1F_EventScript_LittleBoy::
	msgbox OneIsland_PokemonCenter_1F_Text_CameFromPalletDontKnowIt, MSGBOX_NPC
	end

OneIsland_PokemonCenter_1F_EventScript_Hiker::
	msgbox OneIsland_PokemonCenter_1F_Text_EnormousVolcanoOnIsland, MSGBOX_NPC
	end

OneIsland_PokemonCenter_1F_EventScript_BattleGirl::
	lock
	faceplayer
	goto_if_set FLAG_IS_CHAMPION, OneIsland_PokemonCenter_1F_EventScript_BattleGirlHoennLinked
	msgbox OneIsland_PokemonCenter_1F_Text_WishICouldTradeWithBoyfriend
	release
	end

OneIsland_PokemonCenter_1F_EventScript_BattleGirlHoennLinked::
	msgbox OneIsland_PokemonCenter_1F_Text_TradedWithFarAwayBoyfriend
	release
	end

OneIsland_PokemonCenter_1F_EventScript_NetworkMachine::
	lockall
	goto_if_set FLAG_IS_CHAMPION, OneIsland_PokemonCenter_1F_EventScript_NetworkMachineLinkedWithHoenn
	goto_if_set FLAG_SEVII_DETOUR_FINISHED, OneIsland_PokemonCenter_1F_EventScript_NetworkMachineLinkedWithKanto
	msgbox OneIsland_PokemonCenter_1F_Text_MachineUnderAdjustment
	releaseall
	end

OneIsland_PokemonCenter_1F_EventScript_NetworkMachineLinkedWithKanto::
	msgbox OneIsland_PokemonCenter_1F_Text_MachineLinkedWithKanto
	releaseall
	end

OneIsland_PokemonCenter_1F_EventScript_NetworkMachineLinkedWithHoenn::
	msgbox OneIsland_PokemonCenter_1F_Text_MachineLinkedWithKantoAndHoenn
	releaseall
	end

OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandTriggerTop::
	lockall
	setvar VAR_TEMP_1, 1
	goto OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandScene
	end

OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandTriggerMidTop::
	lockall
	setvar VAR_TEMP_1, 2
	goto OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandScene
	end

OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandTriggerMidBottom::
	lockall
	setvar VAR_TEMP_1, 3
	goto OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandScene
	end

OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 4
	goto OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandScene
	end

OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandScene::
	textcolor NPC_TEXT_COLOR_MALE
	playse SE_PIN
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_BillOhHeyPlayer
	closemessage
	call_if_eq VAR_TEMP_1, 1, OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillTop
	call_if_eq VAR_TEMP_1, 2, OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillMidTop
	call_if_eq VAR_TEMP_1, 3, OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillMidBottom
	call_if_eq VAR_TEMP_1, 4, OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillBottom
	delay 10
	msgbox OneIsland_PokemonCenter_1F_Text_BillWeGotItDone
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioJobWentQuick
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_BillYouveLearnedALot
	msgbox OneIsland_PokemonCenter_1F_Text_CelioOhReallyEhehe
	closemessage
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 10
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 15
	msgbox OneIsland_PokemonCenter_1F_Text_BillWeShouldHeadBackToKanto
	closemessage
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 15
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioPromiseIllShowYouAroundSometime
	closemessage
	delay 25
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerExit
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, OneIsland_PokemonCenter_1F_Movement_BillExit
	waitmovement 0
	playse SE_EXIT
	setflag FLAG_HIDE_ONE_ISLAND_POKECENTER_BILL
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 3
	clearflag FLAG_HIDE_CINNABAR_BILL
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND, 3
	setvar VAR_0x8004, SEAGALLOP_ONE_ISLAND
	setvar VAR_0x8006, SEAGALLOP_CINNABAR_ISLAND
	goto EventScript_SetSail
	end

OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillTop::
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillTop
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillMidTop::
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillMidTop
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillMidBottom::
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillMidBottom
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillBottom::
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillBottom
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillTop::
	walk_right
	walk_down
	walk_in_place_faster_right
	step_end

OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillMidTop::
	walk_right
	step_end

OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillMidBottom::
	walk_right
	walk_up
	walk_in_place_faster_right
	step_end

OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillBottom::
	walk_right
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

@ Unused
OneIsland_PokemonCenter_1F_Movement_DelayWalkInPlaceLeft::
	delay_16
	delay_16
	delay_4
	walk_in_place_faster_left
	step_end

@ Unused
OneIsland_PokemonCenter_1F_Movement_WalkInPlaceDown::
	walk_in_place_fast_down
	step_end

OneIsland_PokemonCenter_1F_Movement_PlayerExit::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

OneIsland_PokemonCenter_1F_Movement_BillExit::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

OneIsland_PokemonCenter_1F_Text_BillHeyThereCelio::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola,\n"
	.string "Celio!$"

OneIsland_PokemonCenter_1F_Text_CelioCantBelieveYouCameOut::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bill!\n"
	.string "No me creo que hayas venido aquí.$"

OneIsland_PokemonCenter_1F_Text_BillHowsYourResearchComing::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pues claro que sí!\n"
	.string "¿Cómo va tu investigación?\p"
	.string "…Ah, espera un segundo.$"

OneIsland_PokemonCenter_1F_Text_ThisIsMyBuddyCelio::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, este es mi amigo\n"
	.string "Celio. ¡Es un fanático del PC!$"

OneIsland_PokemonCenter_1F_Text_PlayerIsRisingPokemonChamp::
	.string "Celio, te presento a {PLAYER},\n"
	.string "¡aspirante a CAMPEÓN Pokémon!$"

OneIsland_PokemonCenter_1F_Text_PlayerIsReigningPokemonChamp::
	.string "Celio, te presento a {PLAYER},\n"
	.string "¡actual CAMPEÓN Pokémon!$"

OneIsland_PokemonCenter_1F_Text_CelioThatsReallyImpressive::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Qué pasada.\p"
	.string "Siento decirlo, pero se me da\n"
	.string "fatal combatir.\p"
	.string "En fin, encantado de conocerte.$"

OneIsland_PokemonCenter_1F_Text_BillBringMeUpToSpeed::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bueno, ponme al día.\n"
	.string "¿Cómo funciona tu máquina?$"

OneIsland_PokemonCenter_1F_Text_CelioPCsCantLinkWithYours::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Funciona bien, pero estamos\n"
	.string "demasiado lejos.\p"
	.string "Los PC de esta isla no logran\n"
	.string "conectarse con tu PC, Bill.$"

OneIsland_PokemonCenter_1F_Text_BillLetMeHelpYou::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ah, sí?\n"
	.string "Vale, déjame echar un vistazo.\p"
	.string "…A ver, espera…\n"
	.string "Creo que podemos hacerlo funcionar.\l"
	.string "Déjame ayudarte, ¿vale?$"

OneIsland_PokemonCenter_1F_Text_CanYouDeliverThisMeteoritePlayer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿puedes esperarme\n"
	.string "un momento?\p"
	.string "…Bueno, ¿me podrías hacer\n"
	.string "un favor?\p"
	.string "La isla de al lado se llama\n"
	.string "Isla Secunda.\p"
	.string "Allí hay un chico que lleva\n"
	.string "una sala de juegos.\p"
	.string "Le chiflan las rocas raras\n"
	.string "y las gemas.\p"
	.string "Seguimos en contacto porque\n"
	.string "somos igual de fanáticos.\p"
	.string "¿Podrías entregarle este\n"
	.string "METEORITO?$"

OneIsland_PokemonCenter_1F_Text_AcceptedMeteoriteFromBill::
	.string "{PLAYER} recibió el METEORITO\n"
	.string "de manos de Bill.$"

OneIsland_PokemonCenter_1F_Text_CelioPleaseTakeThis::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, si vas a ir\n"
	.string "a Isla Secunda, toma esto.$"

OneIsland_PokemonCenter_1F_Text_PassLetsYouTravelBetweenIslands::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Es un PASE para el servicio\n"
	.string "de ferry de estas islas.\p"
	.string "Te permitirá viajar entre\n"
	.string "Isla Prima, Secunda y Tera.\p"
	.string "Ah, también deberías llevar esto.$"

OneIsland_PokemonCenter_1F_Text_ReceivedExtraPageForTownMap::
	.string "¡{PLAYER} recibió una página extra\n"
	.string "para el MAPA!$"

OneIsland_PokemonCenter_1F_Text_ReceivedTownMap::
	.string "¡{PLAYER} recibió\n"
	.string "un MAPA!$"

OneIsland_PokemonCenter_1F_Text_BillCatchYouLater::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hasta luego!\n"
	.string "¡Salúdale de mi parte!$"

OneIsland_PokemonCenter_1F_Text_HmmHowAboutLikeThis::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mmm…\p"
	.string "¿Y si probamos esto así…?$"

OneIsland_PokemonCenter_1F_Text_GotPCWorkingStrollAWhileMore::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, hola, {PLAYER}!\p"
	.string "¿Has visto?\n"
	.string "¡Ya funciona el PC!\p"
	.string "Tengo unas cosas que enseñarle\n"
	.string "a Celio.\p"
	.string "¿Puedes darte otra vuelta por ahí\n"
	.string "un rato más?$"

OneIsland_PokemonCenter_1F_Text_SorryForBeingPoorHost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Siento estar acaparando\n"
	.string "tanto tiempo a Bill.\p"
	.string "También siento ser un anfitrión\n"
	.string "tan malo en tu visita.$"

OneIsland_PokemonCenter_1F_Text_UsualPCServicesUnavailable::
	.string "Los servicios habituales del PC\n"
	.string "no están disponibles…$"

OneIsland_PokemonCenter_1F_Text_BillOhHeyPlayer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, hola,\n"
	.string "{PLAYER}!$"

OneIsland_PokemonCenter_1F_Text_BillWeGotItDone::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué te ha entretenido?\n"
	.string "¿Te lo has pasado bien por ahí?\p"
	.string "Ya lo tenemos.\n"
	.string "¡Los PC funcionan perfectamente!$"

OneIsland_PokemonCenter_1F_Text_CelioJobWentQuick::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El trabajo ha ido\n"
	.string "rapidísimo.\p"
	.string "Bill es increíble…$"

OneIsland_PokemonCenter_1F_Text_BillYouveLearnedALot::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Qué va! Ya casi no quedaba\n"
	.string "nada por hacer.\p"
	.string "Celio, hay que reconocértelo.\n"
	.string "Has aprendido muchísimo.$"

OneIsland_PokemonCenter_1F_Text_CelioOhReallyEhehe::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿De verdad?\n"
	.string "Je, je, je…$"

OneIsland_PokemonCenter_1F_Text_BillWeShouldHeadBackToKanto::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pues ahí lo tienes.\n"
	.string "He terminado con el trabajo.\l"
	.string "Deberíamos volver a Kanto.\p"
	.string "Celio, ya nos volveremos a ver.$"

OneIsland_PokemonCenter_1F_Text_CelioPromiseIllShowYouAroundSometime::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, siento mucho\n"
	.string "haberte mandado por tu cuenta hoy.\p"
	.string "Prometo enseñarte estas islas\n"
	.string "alguna vez.$"

OneIsland_PokemonCenter_1F_Text_CelioImModifyingMyNetworkMachine::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola!\n"
	.string "Qué vida más ajetreada llevas.\p"
	.string "¿Que cómo estoy?\p"
	.string "Bueno, estoy modificando mi\n"
	.string "Máquina de Red.\p"
	.string "Cuando la termine, espero que\n"
	.string "seas quien la estrene,\l"
	.string "{PLAYER}.$"

OneIsland_PokemonCenter_1F_Text_CelioCaughtMoreMonMaybeICanBeUseful::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué tal\n"
	.string "te va todo?\p"
	.string "Anda, ¿en serio?\n"
	.string "Has atrapado más Pokémon.\p"
	.string "¿Sabes qué?\n"
	.string "Quizá pueda serte útil.$"

OneIsland_PokemonCenter_1F_Text_YoullBeTradingFromTrainersFarAway::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ahora estoy modificando\n"
	.string "la Máquina de Red.\p"
	.string "La estoy adaptando para que\n"
	.string "permita intercambios a distancia.\p"
	.string "Cuando acabe, podrás conseguir\n"
	.string "Pokémon exóticos de entrenadores\l"
	.string "que están muy lejos.$"

OneIsland_PokemonCenter_1F_Text_NeedsSpecialGemstone::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pero hay un pequeño problema.\p"
	.string "Para que funcione la conexión, la\n"
	.string "Máquina necesita una gema especial.\p"
	.string "Se supone que está en Isla Prima,\n"
	.string "pero aún no he encontrado ninguna.\p"
	.string "A saber dónde estará.$"

OneIsland_PokemonCenter_1F_Text_TryingToFindGem::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He intentado buscar la gema\n"
	.string "incluso mientras estudiaba.\p"
	.string "Y al final no he avanzado nada ni\n"
	.string "en la búsqueda ni en mis estudios…\p"
	.string "Si me apoyara en Bill, seguro que\n"
	.string "mi investigación avanzaría.\p"
	.string "Pero esta vez quiero intentar hacer\n"
	.string "las cosas por mí mismo.$"

OneIsland_PokemonCenter_1F_Text_OhThats::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh!\n"
	.string "E-eso es…$"

OneIsland_PokemonCenter_1F_Text_HandedRubyToCelio::
	.string "{PLAYER} entregó el RUBÍ\n"
	.string "a Celio.$"

OneIsland_PokemonCenter_1F_Text_MayIAskOneMoreFavor::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muchas gracias!\n"
	.string "{PLAYER}, eres increíble.\p"
	.string "… … …  … … …\p"
	.string "Mmm… ¿Puedo pedirte otro gran\n"
	.string "favor?$"

OneIsland_PokemonCenter_1F_Text_PleaseINeedYourHelp::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No… No es nada raro.\n"
	.string "Por favor, necesito tu ayuda.$"

OneIsland_PokemonCenter_1F_Text_AnotherGemstoneInSeviiIslands::
	.string "Mientras estudiaba las gemas,\n"
	.string "descubrí algo muy importante.\p"
	.string "Hay otra gema que forma pareja\n"
	.string "con este RUBÍ.\p"
	.string "Se supone que esa otra piedra\n"
	.string "preciosa está en Archi7.\p"
	.string "{PLAYER}, por favor, necesito que\n"
	.string "vayas a buscar la otra gema.\p"
	.string "{PLAYER}, ¿me dejas tu pase de\n"
	.string "ferry y el MAPA?$"

OneIsland_PokemonCenter_1F_Text_ReturnedTriPassForRainbowPass::
	.string "{PLAYER} devolvió el TRI-TICKET y\n"
	.string "recibió el TICKET ARCO IRIS.$"

OneIsland_PokemonCenter_1F_Text_ObtainedExtraMapPage::
	.string "¡Has obtenido una página extra\n"
	.string "para el MAPA!$"

OneIsland_PokemonCenter_1F_Text_PassLetYouGetToAllIslands::
	.string "Este es mi propio pase de ferry.\p"
	.string "Te permitirá llegar a todas las\n"
	.string "islas de Archi7.\p"
	.string "{PLAYER}, por favor, no puedo\n"
	.string "hacerlo sin tu ayuda.$"

OneIsland_PokemonCenter_1F_Text_HandedSapphireToCelio::
	.string "{PLAYER} entregó el ZAFIRO\n"
	.string "a Celio.$"

OneIsland_PokemonCenter_1F_Text_ThankYouGiveMeTime::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que esta es la gema\n"
	.string "que hace pareja con el RUBÍ…\p"
	.string "{PLAYER}, has pasado por mucho\n"
	.string "para conseguirla, ¿verdad?\p"
	.string "No hace falta que me lo digas.\n"
	.string "Sé que no ha sido nada fácil.\p"
	.string "¡Muchísimas gracias!\p"
	.string "¡Ahora me toca trabajar a mí!\n"
	.string "Dame un poco de tiempo, por favor.$"

OneIsland_PokemonCenter_1F_Text_OkayThisIsGood::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, esto va bien…$"

OneIsland_PokemonCenter_1F_Text_LinkedUpWithLanette::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Lo logré!\n"
	.string "¡He conectado con Aredia!$"

OneIsland_PokemonCenter_1F_Text_ManagedToLinkWithHoennThankYou::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}…\n"
	.string "{PLAYER}, ¡lo he conseguido!\p"
	.string "¡He logrado conectar con\n"
	.string "entrenadores de la región de Hoenn!\p"
	.string "¡Por fin la Máquina de Redes está\n"
	.string "totalmente operativa!\p"
	.string "{PLAYER}, ¡te lo debo todo a ti!\p"
	.string "Gracias a ti, mi sueño se ha hecho\n"
	.string "realidad…$"

OneIsland_PokemonCenter_1F_Text_WishYouBestOfLuck::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Yo…\n"
	.string "No estoy llorando.\p"
	.string "¡Pero ya basta de hablar de mí!\p"
	.string "{PLAYER}, vas a seguir buscando\n"
	.string "Pokémon exóticos, ¿verdad?\p"
	.string "¡Te deseo la mejor de las suertes!$"

OneIsland_PokemonCenter_1F_Text_CelioHearingRumorsAboutYou::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola!\p"
	.string "{PLAYER}, he oído rumores\n"
	.string "sobre ti.$"

OneIsland_PokemonCenter_1F_Text_BillsFirstMonWasAbra::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué tipo de Pokémon\n"
	.string "te gusta más?\p"
	.string "Bill es un POKéMANÍACO, así que le\n"
	.string "encantan todos los tipos.\p"
	.string "Por lo visto, el primero que atrapó\n"
	.string "fue un Abra.$"

OneIsland_PokemonCenter_1F_Text_BillsHometownInGoldenrod::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Por cierto, {PLAYER}, tú eres\n"
	.string "de Hoenn, ¿no?\p"
	.string "He oído que es un lugar cálido y\n"
	.string "la mar de agradable.\p"
	.string "El pueblo natal de Bill es Ciudad\n"
	.string "Trigal, donde aún vive su familia.\p"
	.string "Me han dicho que es una ciudad muy\n"
	.string "festiva y llena de vida.\p"
	.string "Me gustaría ir allí algún día.$"

OneIsland_PokemonCenter_1F_Text_BillCantStomachMilk::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿hay algo que\n"
	.string "no soportes?\p"
	.string "Por lo visto, Bill no puede ni\n"
	.string "ver la leche.$"

OneIsland_PokemonCenter_1F_Text_CameFromPalletDontKnowIt::
	.string "¡Vaya, eres forastero!\n"
	.string "¡Hola! ¿De dónde vienes?\p"
	.string "¿…De Villa Raíz, en Hoenn?\n"
	.string "¡No me suena de nada!$"

OneIsland_PokemonCenter_1F_Text_EnormousVolcanoOnIsland::
	.string "En esta isla hay un volcán\n"
	.string "enorme.\p"
	.string "Hace tiempo que no erupciona, ¿por\n"
	.string "qué no vas de excursión?$"

OneIsland_PokemonCenter_1F_Text_WishICouldTradeWithBoyfriend::
	.string "Ojalá pudiera intercambiar Pokémon\n"
	.string "con mi novio, que vive muy lejos…$"

OneIsland_PokemonCenter_1F_Text_TradedWithFarAwayBoyfriend::
	.string "¡He intercambiado Pokémon con mi\n"
	.string "novio, que está muy lejos!\p"
	.string "Todo el mundo dice que es gracias\n"
	.string "a Celio. ¡Es un genio!$"

OneIsland_PokemonCenter_1F_Text_MachineUnderAdjustment::
	.string "Máquina de Redes\n"
	.string "Nivel de Conexión 0\p"
	.string "…Sistema de Almacenamiento Pokémon\n"
	.string "en fase de ajuste…$"

OneIsland_PokemonCenter_1F_Text_MachineLinkedWithKanto::
	.string "Máquina de Redes\n"
	.string "Nivel de Conexión 1\p"
	.string "Conexión establecida con la región\n"
	.string "de Kanto.$"

OneIsland_PokemonCenter_1F_Text_MachineLinkedWithKantoAndHoenn::
	.string "Máquina de Redes\n"
	.string "Nivel de Conexión 2\p"
	.string "Conexión establecida con las\n"
	.string "regiones de Kanto y Hoenn.$"

OneIsland_PokemonCenter_1F_Text_ObtainedTriPass::
	.string "¡Has obtenido el TRI-TICKET!$"

