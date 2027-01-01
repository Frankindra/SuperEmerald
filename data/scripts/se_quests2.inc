@ Super Emerald: side quests of Johto, Kanto and Sinnoh.
@  Johto:  Rocket's return (VAR_SE_ROCKET_QUEST), the sick Miltank of Route 39 (VAR_SE_MOOMOO)
@  Kanto:  the Pewter Museum thief (VAR_SE_THIEF_QUEST), the restless spirits of Pokemon Tower (VAR_SE_SPIRIT_QUEST)
@  Sinnoh: Looker's last case (VAR_SE_GALACTIC_QUEST), the Rotom Catalog of the Old Chateau
@ The quest characters use FLAG_SE_QUEST_* flags: see sSEQuestObjects in event_object_movement.c.

@ ===========================================================================
@ JOHTO: Rocket's return
@ ===========================================================================
SE_EventScript_RocketOfficer::
	lock
	faceplayer
	switch VAR_SE_ROCKET_QUEST
	case 0, SE_EventScript_RocketOfficer0
	case 1, SE_EventScript_RocketOfficer1
	case 2, SE_EventScript_RocketOfficer2
	case 3, SE_EventScript_RocketOfficer3
	case 4, SE_EventScript_RocketOfficer4
	case 5, SE_EventScript_RocketOfficer5
	case 6, SE_EventScript_RocketOfficer6
	msgbox SE_Text_RocketOfficerDone, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RocketOfficer0::
	msgbox SE_Text_RocketOfficer0, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_ROCKET_OFFICER
	release
	end
SE_EventScript_RocketOfficer1::
	msgbox SE_Text_RocketOfficer1, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RocketOfficer2::
	msgbox SE_Text_RocketOfficer2, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RocketOfficer3::
	msgbox SE_Text_RocketOfficer3, MSGBOX_DEFAULT
	release
	end

SE_EventScript_RocketOfficer4::
	msgbox SE_Text_RocketOfficer4, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RocketOfficer5::
	msgbox SE_Text_RocketOfficer5, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RocketOfficer6::
	msgbox SE_Text_RocketOfficer6, MSGBOX_DEFAULT
	release
	end

SE_EventScript_Proton::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_PROTON_RETURN, SE_EventScript_Proton_Reward
	msgbox SE_Text_ProtonIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_PROTON_RETURN
	trainerbattle_no_intro TRAINER_SE_PROTON_RETURN, SE_Text_ProtonDefeat
SE_EventScript_Proton_Reward::
	msgbox SE_Text_ProtonAfter, MSGBOX_DEFAULT
	giveitem ITEM_MAX_REVIVE, 2
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_ROCKET_QUEST, 1
	goto SE_EventScript_QuestLeave

SE_EventScript_Petrel::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_PETREL_RETURN, SE_EventScript_Petrel_Reward
	msgbox SE_Text_PetrelIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_PETREL_RETURN
	trainerbattle_no_intro TRAINER_SE_PETREL_RETURN, SE_Text_PetrelDefeat
SE_EventScript_Petrel_Reward::
	msgbox SE_Text_PetrelAfter, MSGBOX_DEFAULT
	giveitem ITEM_PP_UP, 2
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_ROCKET_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_Ariana::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_ARIANA_RETURN, SE_EventScript_Ariana_Reward
	msgbox SE_Text_ArianaIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_ARIANA_RETURN
	trainerbattle_no_intro TRAINER_SE_ARIANA_RETURN, SE_Text_ArianaDefeat
SE_EventScript_Ariana_Reward::
	msgbox SE_Text_ArianaAfter, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 3
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_ROCKET_QUEST, 3
	goto SE_EventScript_QuestLeave

SE_EventScript_Archer::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_ARCHER_RETURN, SE_EventScript_Archer_Reward
	msgbox SE_Text_ArcherIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_ARCHER_RETURN
	trainerbattle_no_intro TRAINER_SE_ARCHER_RETURN, SE_Text_ArcherDefeat
SE_EventScript_Archer_Reward::
	msgbox SE_Text_ArcherAfter, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CHARM
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_ArcherBye, MSGBOX_DEFAULT
	setvar VAR_SE_ROCKET_QUEST, 4
	goto SE_EventScript_QuestLeave

@ ===========================================================================
@ JOHTO: the sick Miltank of Route 39
@ ===========================================================================
SE_EventScript_MoomooMiltank::
	lock
	faceplayer
	goto_if_ge VAR_SE_MOOMOO, 7, SE_EventScript_MoomooHealthy
	playmoncry SPECIES_MILTANK, CRY_MODE_WEAK
	msgbox SE_Text_MoomooSick, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_MOOMOO
	waitmoncry
	checkitem ITEM_ORAN_BERRY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_MoomooNoBerry
	msgbox SE_Text_MoomooFeed, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_MoomooEnd
	removeitem ITEM_ORAN_BERRY
	addvar VAR_SE_MOOMOO, 1
	goto_if_ge VAR_SE_MOOMOO, 7, SE_EventScript_MoomooCured
	goto_if_ge VAR_SE_MOOMOO, 4, SE_EventScript_MoomooBetter
	msgbox SE_Text_MoomooAte, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MoomooBetter::
	msgbox SE_Text_MoomooBetter, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MoomooCured::
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	msgbox SE_Text_MoomooCured, MSGBOX_DEFAULT
	waitmoncry
	release
	end
SE_EventScript_MoomooHealthy::
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	msgbox SE_Text_MoomooHealthy, MSGBOX_DEFAULT
	waitmoncry
	release
	end
SE_EventScript_MoomooNoBerry::
	msgbox SE_Text_MoomooNoBerry, MSGBOX_DEFAULT
SE_EventScript_MoomooEnd::
	release
	end

SE_EventScript_MoomooTwins::
	lock
	faceplayer
	goto_if_ge VAR_SE_MOOMOO, 7, SE_EventScript_MoomooTwinsHappy
	msgbox SE_Text_MoomooTwinsSick, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_MOOMOO
	release
	end
SE_EventScript_MoomooTwinsHappy::
	msgbox SE_Text_MoomooTwinsHappy, MSGBOX_DEFAULT
	release
	end

SE_EventScript_MoomooFarmer::
	lock
	faceplayer
	goto_if_ge VAR_SE_MOOMOO, 7, SE_EventScript_MoomooFarmerShop
	msgbox SE_Text_MoomooFarmerSick, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MoomooFarmerShop::
	msgbox SE_Text_MoomooFarmerShop, MSGBOX_DEFAULT
	pokemart SE_MoomooFarmer_Mart
	msgbox SE_Text_MoomooFarmerBye, MSGBOX_DEFAULT
	release
	end

	.align 2
SE_MoomooFarmer_Mart:
	.2byte ITEM_MOOMOO_MILK
	pokemartlistend

SE_EventScript_MoomooFarmerWife::
	lock
	faceplayer
	goto_if_eq VAR_SE_MOOMOO, 9, SE_EventScript_MoomooGiveMilk
	goto_if_ge VAR_SE_MOOMOO, 8, SE_EventScript_MoomooFarmerWifeDone
	goto_if_ge VAR_SE_MOOMOO, 7, SE_EventScript_MoomooFarmerWifeThanks
	msgbox SE_Text_MoomooWifeSick, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MoomooFarmerWifeThanks::
	msgbox SE_Text_MoomooWifeThanks, MSGBOX_DEFAULT
	giveitem ITEM_LEFTOVERS
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_MOOMOO, 9
SE_EventScript_MoomooGiveMilk::
	giveitem ITEM_MOOMOO_MILK, 6
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_MOOMOO, 8
	msgbox SE_Text_MoomooWifeAfter, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MoomooFarmerWifeDone::
	msgbox SE_Text_MoomooWifeDone, MSGBOX_DEFAULT
	release
	end

@ ===========================================================================
@ KANTO: the Pewter Museum thief
@ ===========================================================================
SE_EventScript_MuseumCurator::
	lock
	faceplayer
	switch VAR_SE_THIEF_QUEST
	case 0, SE_EventScript_MuseumCurator0
	case 1, SE_EventScript_MuseumCurator1
	case 2, SE_EventScript_MuseumCurator2
	case 3, SE_EventScript_MuseumCurator3
	case 5, SE_EventScript_MuseumGiveShard
	msgbox SE_Text_CuratorDone, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MuseumCurator0::
	msgbox SE_Text_Curator0, MSGBOX_DEFAULT
	setvar VAR_SE_THIEF_QUEST, 1
	release
	end
SE_EventScript_MuseumCurator1::
	msgbox SE_Text_Curator1, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MuseumCurator2::
	msgbox SE_Text_Curator2, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MuseumCurator3::
	msgbox SE_Text_Curator3, MSGBOX_DEFAULT
	giveitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_THIEF_QUEST, 5
SE_EventScript_MuseumGiveShard::
	giveitem ITEM_COMET_SHARD
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_THIEF_QUEST, 4
	msgbox SE_Text_CuratorReward, MSGBOX_DEFAULT
	release
	end

SE_EventScript_ThiefMtMoon::
	lock
	faceplayer
	playse SE_PIN
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox SE_Text_ThiefMtMoon, MSGBOX_DEFAULT
	setvar VAR_SE_THIEF_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_ThiefRoute24::
	lock
	faceplayer
	msgbox SE_Text_ThiefRoute24, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_MUSEUM_THIEF
	trainerbattle_no_intro TRAINER_SE_MUSEUM_THIEF, SE_Text_ThiefDefeat
	msgbox SE_Text_ThiefAfter, MSGBOX_DEFAULT
	setvar VAR_SE_THIEF_QUEST, 3
	goto SE_EventScript_QuestLeave

@ ===========================================================================
@ KANTO: the restless spirits of Pokemon Tower
@ ===========================================================================
SE_EventScript_SpiritElder::
	lock
	faceplayer
	switch VAR_SE_SPIRIT_QUEST
	case 0, SE_EventScript_SpiritElder0
	case 4, SE_EventScript_SpiritElder4
	case 5, SE_EventScript_SpiritElder5
	case 6, SE_EventScript_SpiritGiveTag
	case 7, SE_EventScript_SpiritGiveStone
	msgbox SE_Text_SpiritElderWaiting, MSGBOX_DEFAULT
	release
	end
SE_EventScript_SpiritElder0::
	msgbox SE_Text_SpiritElder0, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_SpiritElderNo
	msgbox SE_Text_SpiritElderYes, MSGBOX_DEFAULT
	setvar VAR_SE_SPIRIT_QUEST, 1
	release
	end
SE_EventScript_SpiritElderNo::
	msgbox SE_Text_SpiritElderNo, MSGBOX_DEFAULT
	release
	end
SE_EventScript_SpiritElder4::
	msgbox SE_Text_SpiritElder4, MSGBOX_DEFAULT
	giveitem ITEM_REAPER_CLOTH
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_SPIRIT_QUEST, 6
SE_EventScript_SpiritGiveTag::
	giveitem ITEM_SPELL_TAG
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_SPIRIT_QUEST, 7
SE_EventScript_SpiritGiveStone::
	giveitem ITEM_DUSK_STONE
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_SPIRIT_QUEST, 5
	msgbox SE_Text_SpiritElderBye, MSGBOX_DEFAULT
	release
	end
SE_EventScript_SpiritElder5::
	msgbox SE_Text_SpiritElder5, MSGBOX_DEFAULT
	release
	end

SE_EventScript_Spirit1::
	lock
	faceplayer
	msgbox SE_Text_Spirit1, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_SPIRIT_CHANNELER_1
	trainerbattle_no_intro TRAINER_SE_SPIRIT_CHANNELER_1, SE_Text_SpiritDefeat
	msgbox SE_Text_Spirit1After, MSGBOX_DEFAULT
	setvar VAR_SE_SPIRIT_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_Spirit2::
	lock
	faceplayer
	msgbox SE_Text_Spirit2, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_SPIRIT_CHANNELER_2
	trainerbattle_no_intro TRAINER_SE_SPIRIT_CHANNELER_2, SE_Text_SpiritDefeat
	msgbox SE_Text_Spirit2After, MSGBOX_DEFAULT
	setvar VAR_SE_SPIRIT_QUEST, 3
	goto SE_EventScript_QuestLeave

SE_EventScript_Spirit3::
	lock
	faceplayer
	msgbox SE_Text_Spirit3, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_SPIRIT_CHANNELER_3
	trainerbattle_no_intro TRAINER_SE_SPIRIT_CHANNELER_3, SE_Text_SpiritDefeat
	msgbox SE_Text_Spirit3After, MSGBOX_DEFAULT
	setvar VAR_SE_SPIRIT_QUEST, 4
	goto SE_EventScript_QuestLeave

@ ===========================================================================
@ SINNOH: Looker's last case
@ ===========================================================================
SE_EventScript_LookerCase::
	lock
	faceplayer
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_LookerBeforeLeague
	call_if_set FLAG_SE_LOOKER_OVAL_CHARM_PENDING, SE_EventScript_TryGiveLookerOvalCharm
	switch VAR_SE_GALACTIC_QUEST
	case 0, SE_EventScript_LookerCase0
	case 1, SE_EventScript_LookerMars
	case 2, SE_EventScript_LookerJupiter
	case 3, SE_EventScript_LookerSaturn
	case 4, SE_EventScript_LookerCharon
	case 5, SE_EventScript_LookerCase5
	case 6, SE_EventScript_LookerCase6
	case 7, SE_EventScript_LookerCase7
	case 8, SE_EventScript_LookerCase8
	case 9, SE_EventScript_LookerCaseClosed
	release
	end
SE_EventScript_LookerBeforeLeague::
	msgbox SE_Text_LookerBeforeLeague, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_LOOKER_MET
	release
	end

SE_Text_LookerBeforeLeague:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sigo una pista del\n"
	.string "antiguo almacén del Equipo Galaxia.\p"
	.string "Ven a verme tras la Liga. Para\n"
	.string "entonces sabré algo más.$"

SE_EventScript_LookerMars::
	msgbox SE_Text_LookerMars, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerJupiter::
	msgbox SE_Text_LookerJupiter, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerSaturn::
	msgbox SE_Text_LookerSaturn, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerCharon::
	msgbox SE_Text_LookerCharon, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerCase0::
	msgbox SE_Text_Looker0, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 1
	release
	end
SE_EventScript_LookerCase5::
	msgbox SE_Text_Looker5, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 6
	setflag FLAG_SE_LOOKER_OVAL_CHARM_PENDING
	call SE_EventScript_TryGiveLookerOvalCharm
	msgbox SE_Text_LookerNext, MSGBOX_DEFAULT
	release
	end

SE_EventScript_TryGiveLookerOvalCharm::
	checkitemspace ITEM_OVAL_CHARM
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_LookerKeepsOvalCharm
	giveitem ITEM_OVAL_CHARM
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_LookerKeepsOvalCharm
	clearflag FLAG_SE_LOOKER_OVAL_CHARM_PENDING
	msgbox SE_Text_LookerOvalCharmEffect, MSGBOX_DEFAULT
	return

SE_EventScript_LookerKeepsOvalCharm::
	msgbox SE_Text_LookerKeepsOvalCharm, MSGBOX_DEFAULT
	return

SE_Text_LookerKeepsOvalCharm:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Guardaré el Amuleto Oval\n"
	.string "hasta que tengas sitio para él.$"

SE_EventScript_LookerCase6::
	msgbox SE_Text_Looker6, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerCase7::
	msgbox SE_Text_Looker7, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerCase8::
	msgbox SE_Text_LookerBye, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 9
	call_if_set FLAG_SE_CYRUS_REWARD_PENDING, SE_EventScript_LookerCyrusReward
	release
	end
SE_EventScript_LookerCaseClosed::
	goto_if_set FLAG_SE_CYRUS_REWARD_PENDING, SE_EventScript_LookerCollectCyrusReward
	msgbox SE_Text_LookerClosed, MSGBOX_DEFAULT
	release
	end

SE_EventScript_LookerCollectCyrusReward::
	call SE_EventScript_LookerCyrusReward
	release
	end

SE_EventScript_LookerCyrusReward::
	msgbox SE_Text_LookerCyrusReward, MSGBOX_DEFAULT
	call SE_EventScript_GiveCyrusReward
	call_if_set FLAG_SE_CYRUS_REWARD_PENDING, Common_EventScript_BagIsFull
	return

SE_Text_LookerCyrusReward:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Helio dejó algo para ti.\n"
	.string "Lo he tenido bien guardado.$"

SE_EventScript_Mars::
	lock
	faceplayer
	msgbox SE_Text_MarsIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_MARS_RETURN
	trainerbattle_no_intro TRAINER_SE_MARS_RETURN, SE_Text_MarsDefeat
	msgbox SE_Text_MarsAfter, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_Jupiter::
	lock
	faceplayer
	msgbox SE_Text_JupiterIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_JUPITER_RETURN
	trainerbattle_no_intro TRAINER_SE_JUPITER_RETURN, SE_Text_JupiterDefeat
	msgbox SE_Text_JupiterAfter, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 3
	goto SE_EventScript_QuestLeave

SE_EventScript_Saturn::
	lock
	faceplayer
	msgbox SE_Text_SaturnIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_SATURN_RETURN
	trainerbattle_no_intro TRAINER_SE_SATURN_RETURN, SE_Text_SaturnDefeat
	msgbox SE_Text_SaturnAfter, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 4
	goto SE_EventScript_QuestLeave

SE_EventScript_Charon::
	lock
	faceplayer
	msgbox SE_Text_CharonIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_CHARON_RETURN
	trainerbattle_no_intro TRAINER_SE_CHARON_RETURN, SE_Text_CharonDefeat
	msgbox SE_Text_CharonAfter, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 5
	goto SE_EventScript_QuestLeave

@ ===========================================================================
@ SINNOH: the Rotom Catalog of the Old Chateau
@ ===========================================================================
SE_EventScript_RotomCollector::
	lock
	faceplayer
	goto_if_set FLAG_SE_RECEIVED_ROTOM_CATALOG, SE_EventScript_RotomCollectorDone
	msgbox SE_Text_RotomCollector, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_ROTOM
	checkspecies SPECIES_ROTOM
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	checkspecies SPECIES_ROTOM_HEAT
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	checkspecies SPECIES_ROTOM_WASH
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	checkspecies SPECIES_ROTOM_FROST
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	checkspecies SPECIES_ROTOM_FAN
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	checkspecies SPECIES_ROTOM_MOW
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	msgbox SE_Text_RotomCollectorNoRotom, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RotomCollectorShow::
	msgbox SE_Text_RotomCollectorShow, MSGBOX_DEFAULT
	giveitem ITEM_ROTOM_CATALOG
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setflag FLAG_SE_RECEIVED_ROTOM_CATALOG
	msgbox SE_Text_RotomCollectorAfter, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RotomCollectorDone::
	msgbox SE_Text_RotomCollectorDone, MSGBOX_DEFAULT
	release
	end

@ ===========================================================================
@ Texts
@ ===========================================================================
SE_Text_RocketOfficer0:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eres el nuevo Campeón de\n"
	.string "Johto, verdad? Necesito tu ayuda.\p"
	.string "Han vuelto a ver en Johto a los\n"
	.string "antiguos Ejecutivos del Team Rocket.\p"
	.string "Uno de ellos merodeaba por el\n"
	.string "Pozo Slowpoke de Pueblo Azalea.\l"
	.string "¿Podrías ir a echar un vistazo?$"

SE_Text_RocketOfficer1:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Venciste a Protón? ¡Bien!\p"
	.string "Ese albarán que se le cayó va\n"
	.string "dirigido al Lago de la Furia.\l"
	.string "Petrel estará allí. ¡Date prisa!$"

SE_Text_RocketOfficer2:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El recibo de Petrel apunta\n"
	.string "a un almacén del Subterráneo de\l"
	.string "Trigal. Atenea vigila el dinero\l"
	.string "allí dentro. ¡Ten mucho cuidado!$"

SE_Text_RocketOfficer3:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Atlas quiere reunir a los\n"
	.string "antiguos Rocket con una emisión\l"
	.string "desde la Torre Radio! ¡Detenlo\l"
	.string "antes de que se emita!$"

SE_Text_RocketOfficer4:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Se cortó la emisión, pero\n"
	.string "Atlas huyó a Pueblo Caoba.\p"
	.string "¡Están usando su antigua guarida\n"
	.string "bajo la tienda de recuerdos!$"

SE_Text_RocketOfficer5:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Busca provisiones Rocket en\n"
	.string "el almacén de Isla Inta.\p"
	.string "Si necesitas un pase para el ferry,\n"
	.string "Bill puede ayudarte. Su casa está\l"
	.string "al norte de Ciudad Celeste.\p"
	.string "Con su pase, coge el ferry en\n"
	.string "Ciudad Carmín.$"

SE_Text_RocketOfficer6:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El manifiesto de Protón\n"
	.string "envía todas las cajas a Azulona.\p"
	.string "El propio Giovanni ha vuelto, a la\n"
	.string "antigua guarida bajo el Casino…\l"
	.string "¡Por favor, detenlo!$"

SE_Text_RocketOfficerDone:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Team Rocket se ha ido\n"
	.string "para siempre gracias a ti. ¡Johto\l"
	.string "te debe una, Campeón!$"

SE_Text_ProtonIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Protón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Tú otra vez? Solo hemos\n"
	.string "venido por unas COLASLOWPOKE…\p"
	.string "El Team Rocket necesita dinero\n"
	.string "para traer a Giovanni. ¡Lárgate!$"

SE_Text_ProtonDefeat:
	.string "Sigues siendo un mocoso molesto…$"

SE_Text_ProtonAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Protón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, vale… ¡El plan de\n"
	.string "Petrel en el Lago de la Furia\l"
	.string "sí que saldrá bien!\p"
	.string "¿Eh? ¿Dónde está mi albarán?\n"
	.string "¡Olvida que has visto eso!\p"
	.string "¡Toma esta porquería y déjame\n"
	.string "en paz!$"

SE_Text_PetrelIntro:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Petrel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Gyarados rojo nos hizo\n"
	.string "famosos una vez. ¡Repitámoslo!\p"
	.string "¡Y esta vez no nos detendrás!$"

SE_Text_PetrelDefeat:
	.string "¡Otra vez no!$"

SE_Text_PetrelAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Petrel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vale, vale! ¡Me largo!\p"
	.string "…¡Espera, devuélveme ese recibo!\p"
	.string "Atenea vigila nuestro dinero bajo\n"
	.string "Trigal. ¡Nunca lo encontrarás!$"

SE_Text_ArianaIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Conque tú estás venciendo\n"
	.string "a mis chicos. Qué fastidio.\p"
	.string "Este dinero es para el regreso de\n"
	.string "Giovanni. ¡No dejaré que lo toques!$"

SE_Text_ArianaDefeat:
	.string "De verdad que eres fuerte…$"

SE_Text_ArianaAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Atlas acabará con esto en\n"
	.string "la Torre Radio.\p"
	.string "Una emisión y todos los Rocket del\n"
	.string "país volverán.\p"
	.string "Toma. Considéralo un regalo del\n"
	.string "bando perdedor.$"

SE_Text_ArcherIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que eres tú. El Campeón\n"
	.string "de Johto… y de Hoenn, según oí.\p"
	.string "Emitiré una última llamada para\n"
	.string "Giovanni desde esta torre.\p"
	.string "¡Nada impedirá el regreso del Team\n"
	.string "Rocket! ¡Ni siquiera tú!$"

SE_Text_ArcherDefeat:
	.string "…Así que este es el fin del Team\n"
	.string "Rocket.$"

SE_Text_ArcherAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Grr… Giovanni no nos ha\n"
	.string "respondido… todavía.\p"
	.string "Toma. Lo robamos de un laboratorio\n"
	.string "en Kanto. Ya no me sirve de nada.$"

SE_Text_ArcherBye:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pero esto no ha acabado.\n"
	.string "Siempre tenemos una segunda salida.\p"
	.string "Nos reuniremos donde empezó todo,\n"
	.string "bajo Pueblo Caoba…\p"
	.string "¡No nos sigas, Campeón!$"

SE_Text_MoomooSick:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Miltank:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Muu…\n"
	.string "Parece estar muy débil.$"

SE_Text_MoomooFeed:
	.string "¿Le das una Baya Aranja a Miltank?$"

SE_Text_MoomooAte:
	.string "Miltank se comió la Baya Aranja.\n"
	.string "Aún parece algo débil…$"

SE_Text_MoomooBetter:
	.string "Miltank se comió la Baya Aranja.\n"
	.string "¡Tiene mucho mejor aspecto!$"

SE_Text_MoomooCured:
	.string "Miltank se comió la Baya Aranja.\p"
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Miltank:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muuu!\n"
	.string "¡Miltank rebosa energía otra vez!$"

SE_Text_MoomooHealthy:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Miltank:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muuu!\n"
	.string "Se la ve sana y feliz.$"

SE_Text_MoomooNoBerry:
	.string "Quizá una Baya Aranja le ayudaría…$"

SE_Text_MoomooTwinsSick:
	.string "Mumu está enferma…\p"
	.string "Necesita muchas Bayas Aranja.\n"
	.string "¿Puedes darle algunas?$"

SE_Text_MoomooTwinsHappy:
	.string "¡Mumu ya está del todo curada!\n"
	.string "¡Muchas gracias!$"

SE_Text_MoomooFarmerSick:
	.string "Nuestra Miltank está enferma y no\n"
	.string "hay LECHE MU-MU que vender ahora.\p"
	.string "Nuestra leche llega hasta Kanto,\n"
	.string "¿sabes? ¡Estamos en un buen lío!$"

SE_Text_MoomooFarmerShop:
	.string "¡Gracias a ti, Mumu está sana otra\n"
	.string "vez! ¿Quieres LECHE MU-MU fresca?$"

SE_Text_MoomooFarmerBye:
	.string "¡Dásela a tus Pokémon para\n"
	.string "restaurar sus PS!$"

SE_Text_MoomooWifeSick:
	.string "Mumu no da nada de leche…\n"
	.string "Necesita bayas, dicen las gemelas.$"

SE_Text_MoomooWifeThanks:
	.string "¿Curaste a Mumu? ¡Bendito seas!\n"
	.string "Por favor, acepta esto en gratitud.$"

SE_Text_MoomooWifeAfter:
	.string "Si un Pokémon lleva RESTOS, curará\n"
	.string "sus PS poco a poco en combate.$"

SE_Text_MoomooWifeDone:
	.string "La leche de Mumu está mejor que\n"
	.string "nunca. ¡Vuelve cuando quieras!$"

SE_Text_Curator0:
	.string "¡Oh, un Campeón! ¡Por favor, debes\n"
	.string "ayudarme!\p"
	.string "¡Anoche robaron nuestra PIEDRA\n"
	.string "LUNAR, el orgullo de este MUSEO!\p"
	.string "Un guardia vio a un hombre con\n"
	.string "camisa a rayas huir al Monte Moon.\l"
	.string "¿Podrías buscarlo?$"

SE_Text_Curator1:
	.string "El ladrón huyó hacia el Monte Moon.\n"
	.string "¡Por favor, encuéntralo!$"

SE_Text_Curator2:
	.string "¿Volvió a escapar? ¡Seguro que va\n"
	.string "al norte, tras Ciudad Celeste!$"

SE_Text_Curator3:
	.string "¡Nuestra PIEDRA LUNAR! ¡La has\n"
	.string "recuperado!\p"
	.string "No sé cómo agradecértelo. Toma esto\n"
	.string "de nuestra colección, por favor.$"

SE_Text_CuratorReward:
	.string "El ÁMBAR VIEJO contiene un Pokémon\n"
	.string "antiguo. ¡Un laboratorio en Isla\l"
	.string "Canela puede devolverlo a la vida!$"

SE_Text_CuratorDone:
	.string "Nuestra PIEDRA LUNAR vuelve a estar\n"
	.string "a salvo. ¡Gracias, Campeón!$"

SE_Text_ThiefMtMoon:
	.string "¡¿Eh?! ¿Vienes del MUSEO?\p"
	.string "¡Nunca me atraparás!\n"
	.string "¡Hasta nunca!$"

SE_Text_ThiefRoute24:
	.string "¿Me has seguido hasta aquí? ¡Vale!\n"
	.string "¡Si gano, la PIEDRA LUNAR será mía\l"
	.string "para siempre!$"

SE_Text_ThiefDefeat:
	.string "¡Vale, vale! ¡Me rindo!$"

SE_Text_ThiefAfter:
	.string "Toma, devuelve la PIEDRA LUNAR al\n"
	.string "MUSEO. ¡Se acabó lo de robar!$"

SE_Text_SpiritElder0:
	.string "Ah, tienes un espíritu fuerte.\p"
	.string "Desde los tiempos del Team Rocket,\n"
	.string "las almas de la Torre Pokémon no\l"
	.string "descansan.\p"
	.string "Tres médiums subieron a calmarlas,\n"
	.string "pero los espíritus las poseyeron.\p"
	.string "¿Irás a la TORRE a liberarlas\n"
	.string "mediante un combate Pokémon?$"

SE_Text_SpiritElderYes:
	.string "Gracias. La primera está en la\n"
	.string "planta 3. Ten cuidado ahí dentro.$"

SE_Text_SpiritElderNo:
	.string "Ya veo… Los espíritus esperarán.$"

SE_Text_SpiritElderWaiting:
	.string "Los espíritus aún no descansan.\n"
	.string "Sigue subiendo la Torre Pokémon.$"

SE_Text_SpiritElder4:
	.string "La TORRE vuelve a estar en calma.\n"
	.string "Los espíritus descansan al fin.\p"
	.string "Acepta esto, por favor. Lo dejaron\n"
	.string "en la TORRE hace mucho tiempo.$"

SE_Text_SpiritElderBye:
	.string "Dicen que algunos Pokémon FANTASMA\n"
	.string "evolucionan si se intercambian\l"
	.string "con una TELA TERRIBLE.$"

SE_Text_SpiritElder5:
	.string "Ahora las almas pueden descansar,\n"
	.string "y yo también. Muchas gracias.$"

SE_Text_Spirit1:
	.string "…Vete… de este lugar…\n"
	.string "…O únete a nosotros… para siempre…$"

SE_Text_Spirit2:
	.string "…¿Por qué subes…?\n"
	.string "…Los muertos… quieren silencio…$"

SE_Text_Spirit3:
	.string "…Esta es la cima…\n"
	.string "…No hay vuelta atrás…$"

SE_Text_SpiritDefeat:
	.string "…Ah… Veo la luz…$"

SE_Text_Spirit1After:
	.string "¿D-dónde estoy? El alma se ha ido…\n"
	.string "¡Las demás siguen allá arriba!$"

SE_Text_Spirit2After:
	.string "Gracias… Otra compañera sigue en la\n"
	.string "última planta. ¡Por favor, sálvala!$"

SE_Text_Spirit3After:
	.string "Se acabó… La TORRE ya está en paz.\n"
	.string "Avisa al anciano de Pueblo Lavanda.$"

SE_Text_Looker0:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy de la Policía\n"
	.string "Internacional. Necesito tu ayuda.\p"
	.string "El Equipo Galaxia cayó, pero sus\n"
	.string "comandantes escaparon. Creemos que\l"
	.string "quieren usar los LAGOS otra vez.\p"
	.string "Vieron a Venus en el Lago Veraz.\n"
	.string "Yo empezaría por allí.$"

SE_Text_LookerMars:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ve primero al Lago Veraz.\n"
	.string "Vieron a Venus cerca de Pueblo\l"
	.string "Hojaverde.$"

SE_Text_LookerJupiter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Venus apunta al norte.\n"
	.string "Ve al Lago Agudeza, cerca de Ciudad\l"
	.string "Puntaneva. Ceres tiene los datos.$"

SE_Text_LookerSaturn:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Toca el Lago Valor.\n"
	.string "Busca a Saturno en la Orilla Valor.\l"
	.string "Él sabe para qué son esos datos.$"

SE_Text_LookerCharon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Plutón está aquí, en\n"
	.string "Rocavelo, en el Almacén Galaxia.\p"
	.string "Esperaré aquí mientras entras.$"

SE_Text_Looker5:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Atrapaste a Plutón! Pero\n"
	.string "sus notas me preocupan…\p"
	.string "La POLICÍA INTERNACIONAL te lo\n"
	.string "agradece. Acepta esto, por favor.$"

SE_Text_LookerOvalCharmEffect:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con ese amuleto hallarás\n"
	.string "Huevos Pokémon más a menudo en la\l"
	.string "Guardería.$"

SE_Text_LookerNext:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Las notas de Plutón\n"
	.string "hablan de un científico de Helio!\p"
	.string "Se oculta en el antiguo EDIFICIO\n"
	.string "Galaxia de Ciudad Vetusta. ¡Ve!$"

SE_Text_Looker6:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El científico está en el\n"
	.string "EDIFICIO Galaxia de Ciudad Vetusta.\l"
	.string "¡Ten mucho cuidado, amigo!$"

SE_Text_Looker7:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡¿Helio ha vuelto?! ¿En\n"
	.string "la Sede Galaxia, aquí en Rocavelo?\p"
	.string "Esto supera a la POLICÍA\n"
	.string "INTERNACIONAL. ¡Solo tú puedes\l"
	.string "hacerle frente!$"

SE_Text_LookerBye:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Helio se ha rendido…\n"
	.string "El caso del Equipo Galaxia queda\l"
	.string "cerrado al fin gracias a ti.\p"
	.string "La policía ya tiene las máquinas,\n"
	.string "los datos y los planes de Plutón.\l"
	.string "El trío del LAGO está a salvo.\p"
	.string "Enviaré mi informe antes de irme.\n"
	.string "Gracias por llegar hasta el final.$"

SE_Text_LookerClosed:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi informe va de camino.\p"
	.string "Si vuelves a visitar los lagos,\n"
	.string "espero que sea por el paisaje.$"

SE_Text_MarsIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Venus:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿El Campeón, aquí?\n"
	.string "Seguro que te envió Handsome.\p"
	.string "¡Helio se fue, pero su sueño no!$"

SE_Text_MarsDefeat:
	.string "¡Argh! ¡Así que por eso te envió!$"

SE_Text_MarsAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Venus:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, llévate las máquinas.\n"
	.string "Solo miden el lago. Ceres tiene\l"
	.string "los datos, en el Lago Agudeza.\l"
	.string "¡No tendrá piedad contigo!$"

SE_Text_JupiterIntro:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Ceres:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Venciste a Venus? ¡Pues\n"
	.string "aquí mismo te dejo helado!$"

SE_Text_JupiterDefeat:
	.string "Qué fastidio…$"

SE_Text_JupiterAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Ceres:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Los datos? Muestran el poder\n"
	.string "del trío del LAGO, nada más.\p"
	.string "Solo Saturno sabe para qué sirven.\n"
	.string "Está en el Lago Valor. Ve, si\l"
	.string "puedes.$"

SE_Text_SaturnIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Saturno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sabía que serías tú.\p"
	.string "La verdad, ya no creo en el plan de\n"
	.string "Helio. Pero lucharé para ver si\l"
	.string "hago bien en dejarlo.$"

SE_Text_SaturnDefeat:
	.string "…Sí. Creo que ya he acabado.$"

SE_Text_SaturnAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Saturno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los datos servían para\n"
	.string "crear una máquina que controle al\l"
	.string "trío del LAGO, como la Cadena Roja.\p"
	.string "Quien impulsa todo esto es Plutón.\n"
	.string "Está en el ALMACÉN Galaxia de\l"
	.string "Rocavelo. Detenlo.$"

SE_Text_CharonIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Plutón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Je, je, je… Me encontraste.\p"
	.string "¡Sin Helio, el Equipo Galaxia es\n"
	.string "mío! ¡El trío del LAGO solo me\l"
	.string "obedece a MÍ!$"

SE_Text_CharonDefeat:
	.string "¡¿Q-qué?! ¡¿Mi genio, derrotado?!$"

SE_Text_CharonAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Plutón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale… Iré sin resistirme.\p"
	.string "Pero mis planes ya salieron de\n"
	.string "este almacén rumbo a alguien de\l"
	.string "Vetusta, je, je…\p"
	.string "Handsome espera fuera, ¿verdad?$"

SE_Text_RotomCollector:
	.string "Colecciono aparatos viejos. Dicen\n"
	.string "que en esta MANSIÓN hay un viejo\l"
	.string "televisor que se mueve de noche…\p"
	.string "¡Si atrapas al fantasma que vive\n"
	.string "en él, enséñamelo, por favor!$"

SE_Text_RotomCollectorNoRotom:
	.string "Creo que está en el cuarto de\n"
	.string "arriba. ¡Ve a mirar, si te atreves!$"

SE_Text_RotomCollectorShow:
	.string "¡Es Rotom! ¡Puede meterse en\n"
	.string "electrodomésticos y cambiar de\l"
	.string "forma!\p"
	.string "Toma mi catálogo. Con él, Rotom\n"
	.string "podrá entrar en cualquiera.$"

SE_Text_RotomCollectorAfter:
	.string "Usa el CATÁLOGO ROTOM de tu\n"
	.string "Mochila para elegir el\l"
	.string "electrodoméstico de Rotom.$"

SE_Text_RotomCollectorDone:
	.string "¿Qué tal Rotom? ¿Ha probado ya\n"
	.string "el cortacésped?$"
