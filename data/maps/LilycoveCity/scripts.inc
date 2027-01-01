LilycoveCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, LilycoveCity_OnLoad
	.byte 0

LilycoveCity_OnTransition:
	setflag FLAG_VISITED_LILYCOVE_CITY
	setvar VAR_CONTEST_HALL_STATE, 0
	setflag FLAG_HIDE_LILYCOVE_CONTEST_HALL_REPORTER
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	call Common_EventScript_SetupRivalGfxId
	end

LilycoveCity_OnLoad:
	call_if_unset FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_SetWailmerMetatiles
	end

LilycoveCity_EventScript_SetWailmerMetatiles::
	setmetatile 76, 12, METATILE_Lilycove_Wailmer0, TRUE
	setmetatile 77, 12, METATILE_Lilycove_Wailmer1, TRUE
	setmetatile 76, 13, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 13, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 76, 14, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 77, 14, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 76, 15, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 15, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 77, 16, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 78, 16, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 77, 17, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 78, 17, METATILE_Lilycove_Wailmer3, TRUE
	return

LilycoveCity_EventScript_BerryGentleman::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_LILYCOVE_RECEIVED_BERRY, LilycoveCity_EventScript_ReceivedBerry
	msgbox LilycoveCity_Text_BerrySuitsYou, MSGBOX_DEFAULT
	giverandomberry BERRY_ID_CHERI, BERRY_ID_SITRUS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_LILYCOVE_RECEIVED_BERRY
	msgbox LilycoveCity_Text_BecauseYoureTrainer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ReceivedBerry::
	msgbox LilycoveCity_Text_PokeblocksSuitPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man3::
	msgbox LilycoveCity_Text_ContestHallInTown, MSGBOX_NPC
	end

LilycoveCity_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_EventScript_GirlAquaGone
	msgbox LilycoveCity_Text_StrangeCaveInCove, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_GirlAquaGone::
	msgbox LilycoveCity_Text_GoingToMoveDeleterForHMs, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_RichBoy::
	msgbox LilycoveCity_Text_ImFromKanto, MSGBOX_NPC
	end

LilycoveCity_EventScript_Sailor2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Sailor2AquaGone
	msgbox LilycoveCity_Text_TeamAquaBeenTrainingWailmer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor2AquaGone::
	msgbox LilycoveCity_Text_SomeonePuntedTeamAquaOut, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Woman2AquaGone
	msgbox LilycoveCity_Text_SomeoneStoleMyPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2AquaGone::
	msgbox LilycoveCity_Text_MissingPokemonCameBack, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man2::
	msgbox LilycoveCity_Text_ImArtDealer, MSGBOX_NPC
	end

LilycoveCity_EventScript_ExpertM1::
	msgbox LilycoveCity_Text_SeaRemainsForeverYoung, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertF::
	msgbox LilycoveCity_Text_SixtyYearsAgoHusbandProposed, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertM2::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_EventScript_ExpertM2AquaGone
	msgbox LilycoveCity_Text_TeamAquaRenovatedCavern, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ExpertM2AquaGone::
	msgbox LilycoveCity_Text_TeamAquaLotGoneForGood, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor1::
	msgbox LilycoveCity_Text_HeardTowerCalledSkyPillar, MSGBOX_NPC
	end

LilycoveCity_EventScript_FatMan::
	msgbox LilycoveCity_Text_SawTallTowerOnRoute131, MSGBOX_NPC
	end

LilycoveCity_EventScript_Man1::
	lockall
	msgbox LilycoveCity_Text_JustArrivedAndSawRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_MAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_Woman1::
	lockall
	msgbox LilycoveCity_Text_HoneymoonVowToSeeRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_WOMAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_CitySign::
	msgbox LilycoveCity_Text_CitySign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ContestHallSign::
	msgbox LilycoveCity_Text_ContestHallSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MotelSign::
	msgbox LilycoveCity_Text_MotelSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MuseumSign::
	lockall
	specialvar VAR_0x8004, CountPlayerMuseumPaintings
	switch VAR_0x8004
	case 0, LilycoveCity_EventScript_MuseumSignNoPaintings
	msgbox LilycoveCity_Text_MuseumSignPlayersExhibit, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_MuseumSignNoPaintings::
	msgbox LilycoveCity_Text_MuseumSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSign::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_HarborSignFerryReady
	msgbox LilycoveCity_Text_HarborSignUnderConstruction, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSignFerryReady::
	msgbox LilycoveCity_Text_HarborSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_TrainerFanClubSign::
	msgbox LilycoveCity_Text_TrainerFanClubSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_DepartmentStoreSign::
	msgbox LilycoveCity_Text_DepartmentStoreSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MoveDeletersHouseSign::
	msgbox LilycoveCity_Text_MoveDeletersHouseSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_WailmerTrainerGrunt::
	lockall
	goto_if_set FLAG_MET_WAILMER_TRAINER, LilycoveCity_EventScript_MetWailmerTrainer
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_Text_GetLostMessingUpTraining, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_MET_WAILMER_TRAINER
	releaseall
	end

LilycoveCity_EventScript_MetWailmerTrainer::
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_AquaGrunt1::
	msgbox LilycoveCity_Text_MovedLootIntoHideoutToday, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt2::
	msgbox LilycoveCity_Text_ChanceToDoBigThings, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt3::
	msgbox LilycoveCity_Text_DontGoNearCaveInCove, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt4::
	msgbox LilycoveCity_Text_IfWorldBecomesOurs, MSGBOX_NPC
	end

LilycoveCity_EventScript_Rival::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LilycoveCity_EventScript_May
	goto_if_eq VAR_RESULT, FEMALE, LilycoveCity_EventScript_Brendan
	end

LilycoveCity_EventScript_May::
	playbgm MUS_ENCOUNTER_MAY, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineMayBattle
	msgbox LilycoveCity_Text_MayWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleMayTreecko
	case 1, LilycoveCity_EventScript_BattleMayTorchic
	case 2, LilycoveCity_EventScript_BattleMayMudkip
	goto LilycoveCity_EventScript_BattleMayTreecko @ Super Emerald: an out-of-range value must not leave the player locked
	end

LilycoveCity_EventScript_MayAskToBattleAgain::
	msgbox LilycoveCity_Text_MayBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_MayAskToBattle::
	msgbox LilycoveCity_Text_MayShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineMayBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_MayNotRaisingPokemon, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_Brendan::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineBrendanBattle
	msgbox LilycoveCity_Text_BrendanWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleBrendanTreecko
	case 1, LilycoveCity_EventScript_BattleBrendanTorchic
	case 2, LilycoveCity_EventScript_BattleBrendanMudkip
	goto LilycoveCity_EventScript_BattleBrendanTreecko @ Super Emerald: an out-of-range value must not leave the player locked
	end

LilycoveCity_EventScript_BrendanAskToBattleAgain::
	msgbox LilycoveCity_Text_BrendanBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_BrendanAskToBattle::
	msgbox LilycoveCity_Text_BrendanShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineBrendanBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_BrendanNoConfidence, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_BattleMayTreecko::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TREECKO, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayTorchic::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TORCHIC, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayMudkip::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_MUDKIP, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleBrendanTreecko::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TREECKO, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanTorchic::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TORCHIC, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanMudkip::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_MUDKIP, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_DefeatedMay::
	msgbox LilycoveCity_Text_MayGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_BADGE06_GET, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_MayCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_MayPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_PICHU_DOLL
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_CheckFinalBadge::
	goto_if_set FLAG_BADGE08_GET, LilycoveCity_EventScript_HasFinalBadge
	return

LilycoveCity_EventScript_HasFinalBadge::
	setvar VAR_RESULT, TRUE
	return

LilycoveCity_EventScript_MayCollectBadges::
	msgbox LilycoveCity_Text_MayYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayPokemonLeague::
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_MayBattleFrontier
	msgbox LilycoveCity_Text_MayYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayBattleFrontier::
	msgbox LilycoveCity_Text_MayYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DefeatedBrendan::
	msgbox LilycoveCity_Text_BrendanGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_BADGE06_GET, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_BrendanCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_BrendanPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_SWABLU_DOLL
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_BrendanCollectBadges::
	msgbox LilycoveCity_Text_BrendanYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanPokemonLeague::
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_BrendanBattleFrontier
	msgbox LilycoveCity_Text_BrendanYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanBattleFrontier::
	msgbox LilycoveCity_Text_BrendanYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_RivalFlyAway::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	setfieldeffectargument 0, 1
	dofieldeffect FLDEFF_NPCFLY_OUT
	delay 15
	removeobject VAR_LAST_TALKED
	waitfieldeffect FLDEFF_NPCFLY_OUT
	savebgm MUS_DUMMY
	fadedefaultbgm
	setflag FLAG_MET_RIVAL_LILYCOVE
	release
	end

LilycoveCity_EventScript_SchoolKidM::
	lock
	faceplayer
	msgbox LilycoveCity_Text_DoYouKnowAboutBerryBlender, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, LilycoveCity_EventScript_KnowAboutBerryBlender
	call_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DontKnowAboutBerryBlender
	release
	end

LilycoveCity_EventScript_KnowAboutBerryBlender::
	msgbox LilycoveCity_Text_FasterSpinBetterPokeblocks, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DontKnowAboutBerryBlender::
	msgbox LilycoveCity_Text_ExplainBerryBlender, MSGBOX_DEFAULT
	return

LilycoveCity_Text_MayShoppingLetsBattle:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Anda, hola!\n"
	.string "{PLAYER}{KUN}, ¿tú también de compras?\p"
	.string "Me he comprado un montón de\n"
	.string "MUÑECOS y PÓSTERES.\p"
	.string "Por supuesto, también he atrapado\n"
	.string "muchos Pokémon y los estoy\l"
	.string "entrenando bien.\p"
	.string "De hecho, me preocupa más si tú\n"
	.string "entrenas bien a los tuyos,\l"
	.string "{PLAYER}{KUN}.\p"
	.string "Combate conmigo para enseñarme\n"
	.string "a tus Pokémon, {PLAYER}{KUN}.$"

LilycoveCity_Text_MayNotRaisingPokemon:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Cómo? {PLAYER}{KUN}, ¿es que no\n"
	.string "has estado entrenando a tus Pokémon?\p"
	.string "Eso no dice mucho de ti como\n"
	.string "entrenador…$"

LilycoveCity_Text_MayBattleMe:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Venga, combate conmigo para\n"
	.string "que vea a tus Pokémon!$"

LilycoveCity_Text_MayWontBeBeaten:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Los Pokémon que he criado no\n"
	.string "perderán contra los tuyos,\l"
	.string "{PLAYER}{KUN}!$"

LilycoveCity_Text_MayDefeat:
	.string "… … … … … … … …\p"
	.string "Recuerdo el combate que tuvimos\n"
	.string "en la Ruta 103, {PLAYER}{KUN}.\p"
	.string "Ese combate te ayudó a hacerte\n"
	.string "así de fuerte, ¿verdad, {PLAYER}{KUN}?$"

LilycoveCity_Text_MayGoingBackToLittleroot:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estoy pensando en volver a\n"
	.string "Villa Raíz pronto.\p"
	.string "Ya tengo un buen equipo Pokémon y\n"
	.string "mi Pokédex va avanzando, así que\l"
	.string "vuelvo a casa a enseñársela a papá.$"

LilycoveCity_Text_MayYouGoingToCollectBadges:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}{KUN}, ¿tú qué vas a hacer?\p"
	.string "¿Reunir las Medallas de Gimnasio y\n"
	.string "desafiar a la Liga Pokémon?\p"
	.string "Pues mientras tú reúnes Medallas,\n"
	.string "{PLAYER}{KUN}, yo trabajaré en mi\l"
	.string "Pokédex. ¡La completaré antes!\p"
	.string "¡Hasta luego!$"

LilycoveCity_Text_MayYouGoingToPokemonLeague:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}{KUN}, ¿tú qué vas a hacer?\p"
	.string "¿Vas a desafiar a la Liga\n"
	.string "Pokémon?\p"
	.string "¿O vas a completar tu Pokédex?\p"
	.string "Puede que haya perdido combatiendo,\n"
	.string "pero ¡acabaré mi Pokédex antes!\p"
	.string "¡Hasta luego!$"

LilycoveCity_Text_MayYouGoingToBattleFrontier:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}{KUN}, ¿tú qué vas a hacer?\p"
	.string "¿Vas a aceptar el desafío del\n"
	.string "Frente de Batalla?\p"
	.string "¿O vas a completar tu Pokédex?\p"
	.string "Puede que haya perdido combatiendo,\n"
	.string "pero ¡acabaré mi Pokédex antes!\p"
	.string "¡Hasta luego!$"

LilycoveCity_Text_BrendanShoppingLetsBattle:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eh, mira, si es {PLAYER}.\p"
	.string "Estoy haciendo un recado para papá.\n"
	.string "No, no voy a comprar MUÑECOS.\p"
	.string "En fin, hace ya tiempo.\p"
	.string "¿Echamos un combate para ver quién\n"
	.string "cría mejor a sus Pokémon?$"

LilycoveCity_Text_BrendanNoConfidence:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, ¿qué pasa?\n"
	.string "¿Te falta confianza?$"

LilycoveCity_Text_BrendanBattleMe:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Combates para ver quién\n"
	.string "cría mejor a sus Pokémon?$"

LilycoveCity_Text_BrendanWontBeBeaten:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bah, pero ya sabes que no\n"
	.string "voy a perder contra {PLAYER}.$"

LilycoveCity_Text_BrendanDefeat:
	.string "Jum…\n"
	.string "Has entrenado muchísimo.\p"
	.string "Me da un poco de rabia… ¡Y eso que\n"
	.string "yo empecé antes como entrenador!$"

LilycoveCity_Text_BrendanGoingBackToLittleroot:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Yo…\n"
	.string "Pienso volver a Villa Raíz.\p"
	.string "Ya sabes que ayudo a papá con la\n"
	.string "Pokédex. Va bastante bien, así que\l"
	.string "debería ir a enseñársela.$"

LilycoveCity_Text_BrendanYouGoingToCollectBadges:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué vas a hacer?\p"
	.string "¿Reunir las Medallas de Gimnasio y\n"
	.string "desafiar a la Liga Pokémon?\p"
	.string "Igual yo hago lo mismo…\p"
	.string "Bueno, en fin, ¡mucho ánimo!$"

LilycoveCity_Text_BrendanYouGoingToPokemonLeague:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué vas a hacer?\p"
	.string "Con lo fuerte que eres, ¿vas a\n"
	.string "desafiar a la Liga Pokémon?\p"
	.string "Je, hasta yo, si entrenara un poco\n"
	.string "más, sería más fuerte que tú,\l"
	.string "{PLAYER}.\p"
	.string "Bueno, en fin, ¡mucho ánimo!$"

LilycoveCity_Text_BrendanYouGoingToBattleFrontier:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué vas a hacer?\p"
	.string "¿Vas a aceptar el desafío del\n"
	.string "Frente de Batalla?\p"
	.string "¿O vas a completar tu Pokédex?\p"
	.string "Con lo fuerte que eres, deberías\n"
	.string "pensarte lo del Frente de Batalla.\p"
	.string "Je, si entreno un poco más, me\n"
	.string "haré más fuerte que tú, {PLAYER}.\p"
	.string "Igual debería ir al Frente de\n"
	.string "Batalla.\p"
	.string "Bueno, en fin, ¡mucho ánimo!$"

LilycoveCity_Text_MovedLootIntoHideoutToday:
	.string "Jujuju…\p"
	.string "Hoy hemos llevado más botín a\n"
	.string "nuestra GUARIDA secreta…\p"
	.string "¿¡Q-quién eres tú?!\n"
	.string "¡Solo hablaba conmigo mismo!$"

LilycoveCity_Text_ChanceToDoBigThings:
	.string "Solo soy un RECLUTA, así que no sé\n"
	.string "qué trama el JEFE…\p"
	.string "¡Pero en el Team Aqua seguro que\n"
	.string "hago grandes cosas!\p"
	.string "¿¡Q-quién eres tú?!\n"
	.string "¡Solo hablaba conmigo mismo!$"

LilycoveCity_Text_DontGoNearCaveInCove:
	.string "¡Oye, tú!\p"
	.string "¡No te acerques a la cueva de la\n"
	.string "cala!\p"
	.string "¿Por qué? ¡No te hace falta saberlo!\n"
	.string "¡Soy adulto, así que hazme caso!$"

LilycoveCity_Text_IfWorldBecomesOurs:
	.string "Si todo este mundo pasa a ser\n"
	.string "nuestro, del Team Aqua, también\l"
	.string "será más feliz para los Pokémon.$"

LilycoveCity_Text_WailmerLeapOutOfWater:
	.string "¡Ahí! ¡Wailmer!\n"
	.string "¡Salta fuera del agua ahora!$"

LilycoveCity_Text_GetLostMessingUpTraining:
	.string "¿Eh? ¿Qué quieres?\p"
	.string "Nos estás estropeando el entreno,\n"
	.string "así que ¿te largas o qué?$"

LilycoveCity_Text_ContestHallInTown:
	.string "Aquí mismo en la ciudad hay un\n"
	.string "Auditorio de Concursos Pokémon.\p"
	.string "Eso significa que vendrán Pokémon\n"
	.string "bien criados de todo el país.\p"
	.string "¡El corazón me da un vuelco!$"

LilycoveCity_Text_StrangeCaveInCove:
	.string "¿Has visto esa extraña cueva en la\n"
	.string "cala a las afueras de la ciudad?$"

LilycoveCity_Text_GoingToMoveDeleterForHMs:
	.string "Voy a enseñar movimientos nuevos a\n"
	.string "mi Pokémon para un concurso.\p"
	.string "Así que iré al Quitamovimientos\n"
	.string "para que olvide las MO.$"

LilycoveCity_Text_ImFromKanto:
	.string "Vengo de Kanto.\p"
	.string "La región de Hoenn es preciosa, con\n"
	.string "tanta agua y naturaleza verde.\p"
	.string "¿Eh? Un momento…\p"
	.string "¿Habrá Pokémon raros que solo\n"
	.string "vivan por esta zona?$"

LilycoveCity_Text_TeamAquaBeenTrainingWailmer:
	.string "El Team Aqua ha estado entrenando\n"
	.string "a sus Wailmer en la cala.\p"
	.string "¡Los marineros no podemos sacar\n"
	.string "los barcos con ellos en medio!$"

LilycoveCity_Text_SomeonePuntedTeamAquaOut:
	.string "¡Ah del barco! ¿Te has enterado?\p"
	.string "¡Alguien echó al Team Aqua de en\n"
	.string "medio!\p"
	.string "Eso sacó a los Wailmer de la cala y\n"
	.string "ya podemos zarpar otra vez.$"

LilycoveCity_Text_SomeoneStoleMyPokemon:
	.string "Estaba echándome una siesta en el\n"
	.string "motel junto al mar, oyendo las olas…\p"
	.string "¡Y alguien me robó mi Pokémon!\p"
	.string "¿Quién habrá sido el ladrón?\n"
	.string "¿El Team Aqua? ¿Fue el Team Aqua?$"

LilycoveCity_Text_MissingPokemonCameBack:
	.string "Mi Pokémon perdido…\n"
	.string "¡Volvió sin que me diera cuenta!$"

LilycoveCity_Text_ImArtDealer:
	.string "Soy MARCHANTE DE ARTE.\p"
	.string "Compro y vendo bellas artes,\n"
	.string "sobre todo cuadros.\p"
	.string "He oído que el MUSEO de aquí expone\n"
	.string "obras magníficas…$"

LilycoveCity_Text_SeaRemainsForeverYoung:
	.string "Aunque envejezcamos y nos salgan\n"
	.string "arrugas, el mar sigue siempre joven\l"
	.string "con el vivo brillo de la vida…\p"
	.string "Juo, jo, jo, juo, jo, jo…$"

LilycoveCity_Text_SixtyYearsAgoHusbandProposed:
	.string "Hace sesenta años que mi marido me\n"
	.string "pidió matrimonio aquí.\l"
	.string "El mar sigue igual de hermoso.\p"
	.string "Muju, ju, ju, muju, ju, ju…$"

LilycoveCity_Text_TeamAquaRenovatedCavern:
	.string "Mmm, ¿conoces la peculiar caverna\n"
	.string "de esta cala?\p"
	.string "Era una formación natural, pero\n"
	.string "luego llegaron esos del Team Aqua\l"
	.string "y la reformaron.\p"
	.string "¡Se llaman el “Team Aqua amante\n"
	.string "de la naturaleza”!\p"
	.string "¡Pero sus actos y sus palabras no\n"
	.string "coinciden en absoluto!$"

LilycoveCity_Text_TeamAquaLotGoneForGood:
	.string "Esa cueva de la cala…\p"
	.string "No me di cuenta al principio, pero\n"
	.string "ahora está completamente vacía.\p"
	.string "Esos del Team Aqua deben de haberse\n"
	.string "marchado para siempre.$"

LilycoveCity_Text_CitySign:
	.string "Ciudad Calagua\p"
	.string "“Donde acaba la tierra y empieza\n"
	.string "el mar.”$"

LilycoveCity_Text_ContestHallSign:
	.string "Auditorio de Concursos POKÉMON\n"
	.string "“¡La cita de los ENTRENADORES!”$"

LilycoveCity_Text_MotelSign:
	.string "MOTEL AGUAMAR\p"
	.string "“Recuérdanos como AGUAMAR de\n"
	.string "Ciudad Calagua.”$"

LilycoveCity_Text_MuseumSign:
	.string "Museo de Calagua\p"
	.string "“¡Exposición de obras maestras\n"
	.string "POKÉMON!”$"

LilycoveCity_Text_MuseumSignPlayersExhibit:
	.string "Museo de Calagua\p"
	.string "“¡Exposición de la colección\n"
	.string "Pokémon de {PLAYER}!”$"

LilycoveCity_Text_HarborSignUnderConstruction:
	.string "Puerto de Ciudad Calagua\p"
	.string "“El ferri S.S. Marea está en\n"
	.string "construcción en Ciudad Portual.\p"
	.string "“El servicio comenzará muy\n"
	.string "pronto.”$"

LilycoveCity_Text_HarborSign:
	.string "Puerto de Ciudad Calagua\p"
	.string "“Disfruta de un agradable crucero\n"
	.string "en el ferri S.S. Marea.”$"

LilycoveCity_Text_TrainerFanClubSign:
	.string "CLUB DE FANS DE\n"
	.string "ENTRENADORES POKÉMON\p"
	.string "Hay nombres de ENTRENADORES\n"
	.string "garabateados por todo el cartel…$"

LilycoveCity_Text_DepartmentStoreSign:
	.string "Centro Comercial de Calagua\p"
	.string "“¡Rebosante de grandes artículos\n"
	.string "y emoción!\p"
	.string "“¡El mejor sitio para encontrar\n"
	.string "eso que necesitas!”$"

LilycoveCity_Text_MoveDeletersHouseSign:
	.string "CASA DEL QUITAMOVIMIENTOS\p"
	.string "“Borramos los movimientos POKÉMON\n"
	.string "que no quieras.”$"

LilycoveCity_Text_DoYouKnowAboutBerryBlender:
	.string "¿Conoces esa máquina llamada\n"
	.string "LICUABAYAS?$"

LilycoveCity_Text_FasterSpinBetterPokeblocks:
	.string "Hay que colaborar para hacerla\n"
	.string "girar más rápido.\p"
	.string "Cuanto más rápido gire, mejores\n"
	.string "{POKEBLOCK}s saldrán, según he oído.$"

LilycoveCity_Text_ExplainBerryBlender:
	.string "Sirve para hacer un tipo de dulce\n"
	.string "llamado {POKEBLOCK}.\p"
	.string "Si le das un buen {POKEBLOCK} a un\n"
	.string "Pokémon, su estado mejorará mucho.$"

LilycoveCity_Text_HeardTowerCalledSkyPillar:
	.string "He oído que hay una torre en algún\n"
	.string "lugar de las rutas marinas.\p"
	.string "Dicen que se llama Pilar Celeste.$"

LilycoveCity_Text_SawTallTowerOnRoute131:
	.string "Vi una torre muy alta por los\n"
	.string "alrededores de la Ruta 131.\p"
	.string "¿Será posible que…?$"

LilycoveCity_Text_JustArrivedAndSawRarePokemon:
	.string "Acabamos de llegar aquí de viaje\n"
	.string "de luna de miel.\p"
	.string "Casualmente vimos un Pokémon de\n"
	.string "tipo DRAGÓN volando por lo alto.\p"
	.string "¿Viven Pokémon tan increíbles\n"
	.string "como ese en la región de Hoenn?$"

LilycoveCity_Text_HoneymoonVowToSeeRarePokemon:
	.string "En nuestra luna de miel prometimos\n"
	.string "ver tantos Pokémon raros como\l"
	.string "pudiéramos.\p"
	.string "Así que nos alegró muchísimo ver\n"
	.string "uno nada más llegar.\p"
	.string "¡Vamos, que somos felicísimos!$"

