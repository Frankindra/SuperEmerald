@ Super Emerald: Terastallization in Johto (AUDIT pass 44)
@ - Safari Zone gate: Geeta, Paldea's Champion, explains Terastallization, gives the Tera Orb and battles
@   with a basic team (no whiteout: a loss lets the player try again). After her Route 26 rematch, she returns to study Paradox Pokémon.
@ - Blackthorn City (after the Safari): a talk by the Dragon's Den. Route 26 (after the Safari, before Victory
@   Road): her stronger team. Her objects: FLAG_SE_TOBJ_* (SE_TERA_IsObjectHidden).
@ - Safari Zone gate (with the Tera Orb): a researcher changes a Pokémon's Tera Type for 10 Tera Shards
@   of the new type; the PWT exchange sells them.

SE_TERA_EventScript_GeetaSafari::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	goto_if_set FLAG_SE_TERA_GEETA_REMATCH, SE_TERA_EventScript_ParadoxResearch
	goto_if_set FLAG_SE_TERA_GEETA_MET, SE_TERA_EventScript_GeetaPracticeDone
	goto_if_set FLAG_SE_TERA_GEETA_LOST, SE_TERA_EventScript_GeetaAgain
	checkitem ITEM_TERA_ORB
	goto_if_eq VAR_RESULT, TRUE, SE_TERA_EventScript_GeetaAskBattle
	msgbox SE_TERA_Text_GeetaIntro
	giveitem ITEM_TERA_ORB
	goto_if_eq VAR_RESULT, FALSE, SE_TERA_EventScript_GeetaNoRoom
	setflag FLAG_SE_TERA_ORB_CHARGED
	msgbox SE_TERA_Text_GeetaOrbExplain
SE_TERA_EventScript_GeetaAskBattle::
	call SE_TERA_EventScript_GiveTeraBlastTM
	msgbox SE_TERA_Text_GeetaAskBattle, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_TERA_EventScript_GeetaLater
SE_TERA_EventScript_GeetaBattle::
	msgbox SE_TERA_Text_GeetaGo
	closemessage
	cleartrainerflag TRAINER_SE_GEETA_SAFARI
	setflag FLAG_SE_NO_WHITEOUT
	trainerbattle_no_intro TRAINER_SE_GEETA_SAFARI, SE_TERA_Text_GeetaDefeat
	clearflag FLAG_SE_NO_WHITEOUT
	specialvar VAR_RESULT, GetBattleOutcome
	special HealPlayerParty
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, SE_TERA_EventScript_GeetaLost
	setflag FLAG_SE_TERA_GEETA_MET
	clearflag FLAG_SE_TERA_GEETA_LOST
	msgbox SE_TERA_Text_GeetaWon
	release
	end

SE_TERA_EventScript_GeetaPracticeDone::
	call SE_TERA_EventScript_GiveTeraBlastTM
	msgbox SE_TERA_Text_GeetaWon
	release
	end

SE_TERA_EventScript_GeetaLost::
	setflag FLAG_SE_TERA_GEETA_LOST
	msgbox SE_TERA_Text_GeetaLost
	release
	end

SE_TERA_EventScript_GeetaAgain::
	call SE_TERA_EventScript_GiveTeraBlastTM
	msgbox SE_TERA_Text_GeetaAgain, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SE_TERA_EventScript_GeetaBattle
SE_TERA_EventScript_GeetaLater::
	msgbox SE_TERA_Text_GeetaLater
	release
	end

SE_TERA_EventScript_GeetaNoRoom::
	msgbox SE_TERA_Text_GeetaNoRoom
	release
	end

SE_TERA_EventScript_GeetaBlackthorn::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SE_TERA_Text_GeetaBlackthorn
	setflag FLAG_SE_TERA_GEETA_BLACKTHORN
	release
	end

SE_TERA_EventScript_GeetaRoute26::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SE_TERA_Text_GeetaRoute26, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_TERA_EventScript_GeetaRoute26Later
	msgbox SE_TERA_Text_GeetaRoute26Go
	closemessage
	cleartrainerflag TRAINER_SE_GEETA_ROUTE26
	trainerbattle_no_intro TRAINER_SE_GEETA_ROUTE26, SE_TERA_Text_GeetaRoute26Defeat
	setflag FLAG_SE_TERA_GEETA_REMATCH
	msgbox SE_TERA_Text_GeetaRoute26Won
	msgbox SE_TERA_Text_ParadoxReturn
	closemessage
	removeobject VAR_LAST_TALKED
	release
	end

SE_TERA_EventScript_GeetaRoute26Later::
	msgbox SE_TERA_Text_GeetaRoute26Later
	release
	end

SE_TERA_EventScript_GiveTeraBlastTM:
	goto_if_set FLAG_SE_TERA_BLAST_TM_RECEIVED, SE_TERA_EventScript_TeraBlastTMDone
	msgbox SE_TERA_Text_TeraBlastTM
	giveitem ITEM_TM_TERA_BLAST
	goto_if_eq VAR_RESULT, FALSE, SE_TERA_EventScript_TeraBlastTMDone
	setflag FLAG_SE_TERA_BLAST_TM_RECEIVED
SE_TERA_EventScript_TeraBlastTMDone:
	return

@ --- Tera researcher: the Tera Type for 10 Tera Shards ------------------------------------------
SE_TERA_EventScript_Researcher::
	lock
	faceplayer
	call SE_TERA_EventScript_GiveTeraBlastTM
	goto_if_set FLAG_SE_TERA_SHARDS_EXPLAINED, SE_TERA_EventScript_ResearcherAsk
	msgbox SE_TERA_Text_ResearcherIntro
	setflag FLAG_SE_TERA_SHARDS_EXPLAINED
	msgbox SE_TERA_Text_ResearcherGift
	call SE_TERA_EventScript_ChooseType
	goto_if_eq VAR_0x8005, TYPE_NONE, SE_TERA_EventScript_ResearcherGiftLater
	special SE_TERA_ShardItem
	copyvar VAR_0x8009, VAR_RESULT
	giveitem VAR_0x8009, 10
	goto_if_eq VAR_RESULT, FALSE, SE_TERA_EventScript_ResearcherGiftNoRoom
SE_TERA_EventScript_ResearcherAsk::
	msgbox SE_TERA_Text_ResearcherAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_TERA_EventScript_ResearcherBye
	msgbox SE_TERA_Text_ResearcherWhichMon
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, SE_TERA_EventScript_ResearcherBye
	special SE_TERA_CannotChange
	goto_if_eq VAR_RESULT, TRUE, SE_TERA_EventScript_ResearcherCannot
	special SE_TERA_BufferTeraType
	copyvar VAR_0x8006, VAR_RESULT
	msgbox SE_TERA_Text_ResearcherCurrent
	call SE_TERA_EventScript_ChooseType
	goto_if_eq VAR_0x8005, TYPE_NONE, SE_TERA_EventScript_ResearcherBye
	goto_if_eq VAR_0x8005, VAR_0x8006, SE_TERA_EventScript_ResearcherSame
	special SE_TERA_ShardItem
	copyvar VAR_0x8009, VAR_RESULT
	checkitem VAR_0x8009, 10
	goto_if_eq VAR_RESULT, FALSE, SE_TERA_EventScript_ResearcherNoShards
	msgbox SE_TERA_Text_ResearcherConfirm, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_TERA_EventScript_ResearcherBye
	removeitem VAR_0x8009, 10
	special SE_TERA_SetTeraType
	playse SE_EXP_MAX
	waitse
	msgbox SE_TERA_Text_ResearcherDone
	release
	end

SE_TERA_EventScript_ResearcherGiftLater::
	clearflag FLAG_SE_TERA_SHARDS_EXPLAINED
SE_TERA_EventScript_ResearcherBye::
	msgbox SE_TERA_Text_ResearcherBye
	release
	end

SE_TERA_EventScript_ResearcherGiftNoRoom::
	clearflag FLAG_SE_TERA_SHARDS_EXPLAINED
	msgbox SE_TERA_Text_ResearcherGiftNoRoom
	release
	end

SE_TERA_EventScript_ResearcherCannot::
	msgbox SE_TERA_Text_ResearcherCannot
	release
	end

SE_TERA_EventScript_ResearcherSame::
	msgbox SE_TERA_Text_ResearcherSame
	release
	end

SE_TERA_EventScript_ResearcherNoShards::
	msgbox SE_TERA_Text_ResearcherNoShards
	release
	end

@ VAR_0x8005 = the type chosen (one with a Tera Shard), TYPE_NONE if cancelled
SE_TERA_EventScript_ChooseType::
	message SE_TERA_Text_WhichType
	waitmessage
	dynmultipush SE_TERA_Text_TypeNormal, TYPE_NORMAL
	dynmultipush SE_TERA_Text_TypeFire, TYPE_FIRE
	dynmultipush SE_TERA_Text_TypeWater, TYPE_WATER
	dynmultipush SE_TERA_Text_TypeGrass, TYPE_GRASS
	dynmultipush SE_TERA_Text_TypeElectric, TYPE_ELECTRIC
	dynmultipush SE_TERA_Text_TypeIce, TYPE_ICE
	dynmultipush SE_TERA_Text_TypeFighting, TYPE_FIGHTING
	dynmultipush SE_TERA_Text_TypePoison, TYPE_POISON
	dynmultipush SE_TERA_Text_TypeGround, TYPE_GROUND
	dynmultipush SE_TERA_Text_TypeFlying, TYPE_FLYING
	dynmultipush SE_TERA_Text_TypePsychic, TYPE_PSYCHIC
	dynmultipush SE_TERA_Text_TypeBug, TYPE_BUG
	dynmultipush SE_TERA_Text_TypeRock, TYPE_ROCK
	dynmultipush SE_TERA_Text_TypeGhost, TYPE_GHOST
	dynmultipush SE_TERA_Text_TypeDragon, TYPE_DRAGON
	dynmultipush SE_TERA_Text_TypeDark, TYPE_DARK
	dynmultipush SE_TERA_Text_TypeSteel, TYPE_STEEL
	dynmultipush SE_TERA_Text_TypeFairy, TYPE_FAIRY
	dynmultipush SE_TERA_Text_TypeStellar, TYPE_STELLAR
	dynmultipush gText_Cancel, 255
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	copyvar VAR_0x8005, VAR_RESULT
	goto_if_le VAR_RESULT, TYPE_STELLAR, SE_TERA_EventScript_ChooseTypeEnd
	setvar VAR_0x8005, TYPE_NONE  @ Cancel or B
SE_TERA_EventScript_ChooseTypeEnd:
	return

@ PWT exchange: 5 Tera Shards of a type for 12 BP (from SE_BPShop_EventScript_PwtMenu)
SE_TERA_EventScript_BPShards::
	call SE_TERA_EventScript_ChooseType
	goto_if_eq VAR_0x8005, TYPE_NONE, SE_BPShop_EventScript_BackToMenu
	special SE_TERA_ShardItem
	copyvar VAR_0x8009, VAR_RESULT
	msgbox SE_TERA_Text_BPShardsConfirm, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, SE_BPShop_EventScript_BackToMenu
	specialvar VAR_TEMP_1, GetFrontierBattlePoints
	goto_if_lt VAR_TEMP_1, 12, SE_BPShop_EventScript_NotEnough
	checkitemspace VAR_0x8009, 5
	goto_if_eq VAR_RESULT, FALSE, SE_BPShop_EventScript_BagFull
	setvar VAR_0x8004, 12
	special TakeFrontierBattlePoints
	additem VAR_0x8009, 5
	special UpdateBattlePointsWindow
	playse SE_SHOP
	msgbox BattleFrontier_ExchangeServiceCorner_Text_HereIsYourPrize, MSGBOX_DEFAULT
	goto SE_BPShop_EventScript_BackToMenu

@ --- Texts --------------------------------------------------------------------------------------
SE_TERA_Text_GeetaIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿explorando Johto?\n"
	.string "Soy Ságita, la Supercampeona\l"
	.string "de la región de Paldea.\p"
	.string "Nuestra Academia donó Pokémon de\n"
	.string "Paldea a esta Zona Safari.\p"
	.string "He venido a comprobar cómo se\n"
	.string "adaptan a su nuevo hogar.\p"
	.string "En Paldea, los Pokémon pueden\n"
	.string "teracristalizarse. Brillan como\l"
	.string "gemas y adoptan su teratipo.\p"
	.string "Los movimientos del teratipo son\n"
	.string "mucho más fuertes, y el cambio\l"
	.string "puede dar un vuelco al combate.\p"
	.string "Prometes mucho. Toma esto.$"

SE_TERA_Text_GeetaOrbExplain:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Orbe Teracristal\n"
	.string "permite teracristalizar a un\l"
	.string "Pokémon una vez por combate.\p"
	.string "Mantiene la carga entre combates.\p"
	.string "Cada Pokémon tiene su teratipo.\n"
	.string "Busca el icono del cristal en la\l"
	.string "primera página de sus datos.$"

SE_TERA_Text_TeraBlastTM:
	.string "Esta MT enseña Teraexplosión.\p"
	.string "Si un Pokémon se teracristaliza,\n"
	.string "el movimiento cambia a su\l"
	.string "teratipo.$"

SE_TERA_Text_GeetaAskBattle:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Por qué no lo pruebas\n"
	.string "ya? Un breve combate conmigo\l"
	.string "a modo de prueba.$"

SE_TERA_Text_GeetaGo:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Elige el momento justo.\n"
	.string "Al elegir un movimiento, ¡pulsa\l"
	.string "START para teracristalizar!$"

SE_TERA_Text_GeetaDefeat:
	.string "Espléndido. Un claro uso de la\n"
	.string "teracristalización.$"

SE_TERA_Text_GeetaWon:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Lo captaste enseguida.\n"
	.string "Los Entrenadores de Paldea\l"
	.string "estarían encantados.\p"
	.string "Me quedaré un tiempo en Johto.\n"
	.string "Seguro que volvemos a vernos.$"

SE_TERA_Text_GeetaLost:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Una prueba sirve para\n"
	.string "aprender. Descansa un poco y\l"
	.string "vuelve cuando estés a punto.$"

SE_TERA_Text_GeetaAgain:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿A punto para otro\n"
	.string "intento?$"

SE_TERA_Text_GeetaLater:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estaré aquí. Tómate\n"
	.string "tu tiempo.$"

SE_TERA_Text_GeetaNoRoom:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tienes la Mochila muy\n"
	.string "llena para el Orbe Teracristal.\l"
	.string "Vuelve cuando hagas hueco.$"

SE_TERA_Text_GeetaBlackthorn:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Nos vemos de nuevo.\n"
	.string "Oí que los domadragones de esta\l"
	.string "ciudad entrenan en la guarida\l"
	.string "que hay detrás de mí.\p"
	.string "Un Pokémon Dragón con otro\n"
	.string "teratipo puede sorprenderles.\p"
	.string "Cuando tengas las ocho medallas\n"
	.string "de Johto, búscame junto al\l"
	.string "camino hacia la Liga Pokémon.\p"
	.string "Me gustaría ver hasta dónde has\n"
	.string "llegado.$"

SE_TERA_Text_GeetaRoute26:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aquí estás. El camino\n"
	.string "a la Liga comienza aquí.\p"
	.string "Esta vez combatiré con todo mi\n"
	.string "equipo. ¿Todo a punto?$"

SE_TERA_Text_GeetaRoute26Go:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Demuéstrame todo lo que\n"
	.string "has aprendido.$"

SE_TERA_Text_GeetaRoute26Defeat:
	.string "Admirable. Realmente admirable.$"

SE_TERA_Text_GeetaRoute26Won:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} También harías un gran papel\n"
	.string "como Campeón en Paldea.\p"
	.string "Estaré en el Pokémon World\n"
	.string "Tournament. ¡Combatamos allí!$"

SE_TERA_Text_GeetaRoute26Later:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ságita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Prepárate bien.\n"
	.string "Aquí te espero.$"

SE_TERA_Text_ResearcherIntro:
	.string "Estudio la teracristalización.\n"
	.string "Ese Orbe Teracristal… ¿te lo\l"
	.string "dio Ságita?\p"
	.string "Con 10 teralitos de un tipo,\n"
	.string "puedo cambiar el teratipo de un\l"
	.string "Pokémon a ese mismo tipo.\p"
	.string "Los tienes en el canje de PB del\n"
	.string "Pokémon World Tournament.$"

SE_TERA_Text_ResearcherGift:
	.string "Para empezar, te daré 10\n"
	.string "teralitos de un tipo.$"

SE_TERA_Text_ResearcherGiftNoRoom:
	.string "Oh, tienes la Mochila llena.\n"
	.string "Vuelve luego a por tus teralitos.$"

SE_TERA_Text_ResearcherAsk:
	.string "¿Cambio el teratipo de un\n"
	.string "Pokémon? Cuesta 10 teralitos.$"

SE_TERA_Text_ResearcherWhichMon:
	.string "¿Qué Pokémon?$"

SE_TERA_Text_ResearcherCurrent:
	.string "El teratipo de {STR_VAR_1} es\n"
	.string "{STR_VAR_2}.$"

SE_TERA_Text_WhichType:
	.string "¿Qué teratipo?$"

SE_TERA_Text_ResearcherSame:
	.string "Ese ya es su teratipo.$"

SE_TERA_Text_ResearcherCannot:
	.string "Me temo que no puedo cambiarle\n"
	.string "el teratipo a ese Pokémon.$"

SE_TERA_Text_ResearcherNoShards:
	.string "Necesitas 10 teralitos de tipo\n"
	.string "{STR_VAR_2} para eso.$"

SE_TERA_Text_ResearcherConfirm:
	.string "¿Usar 10 teralitos de tipo\n"
	.string "{STR_VAR_2} y cambiar su teratipo?$"

SE_TERA_Text_ResearcherDone:
	.string "¡Hecho! El teratipo de {STR_VAR_1}\n"
	.string "es ahora {STR_VAR_2}.$"

SE_TERA_Text_ResearcherBye:
	.string "Vuelve cuando quieras.$"

SE_TERA_Text_BPShardsConfirm:
	.string "¿5 teralitos de tipo {STR_VAR_2}\n"
	.string "por 12 PB?$"

SE_TERA_Text_TypeNormal:
	.string "Normal$"
SE_TERA_Text_TypeFire:
	.string "Fuego$"
SE_TERA_Text_TypeWater:
	.string "Agua$"
SE_TERA_Text_TypeGrass:
	.string "Planta$"
SE_TERA_Text_TypeElectric:
	.string "Eléctrico$"
SE_TERA_Text_TypeIce:
	.string "Hielo$"
SE_TERA_Text_TypeFighting:
	.string "Lucha$"
SE_TERA_Text_TypePoison:
	.string "Veneno$"
SE_TERA_Text_TypeGround:
	.string "Tierra$"
SE_TERA_Text_TypeFlying:
	.string "Volador$"
SE_TERA_Text_TypePsychic:
	.string "Psíquico$"
SE_TERA_Text_TypeBug:
	.string "Bicho$"
SE_TERA_Text_TypeRock:
	.string "Roca$"
SE_TERA_Text_TypeGhost:
	.string "Fantasma$"
SE_TERA_Text_TypeDragon:
	.string "Dragón$"
SE_TERA_Text_TypeDark:
	.string "Siniestro$"
SE_TERA_Text_TypeSteel:
	.string "Acero$"
SE_TERA_Text_TypeFairy:
	.string "Hada$"

SE_TERA_Text_TypeStellar:
	.string "Astral$"

.include "data/scripts/se_paradox_research.inc"
