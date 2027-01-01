@ Pokémon Super Emerald: postgame scripts (Kanto and Hoenn) carried over from Super Fire Red.
@ Kanto ones are reworked in the Kanto blocks; Hoenn ones are unlocked by FLAG_SYS_GAME_CLEAR.

SE_EventScript_VermilionToOlivine::
	msgbox SFR_Text_VermilionSailorAllAboard, MSGBOX_DEFAULT
	closemessage
	playse SE_SHIP
	fadescreenspeed FADE_TO_BLACK, 12
	delay 60
	setvar VAR_SE_CRUISE_DEST, 1
	goto SE_EventScript_BoardAqua
	waitstate
	release
	end

SE_EventScript_VermilionToSlateport::
	msgbox SFR_Text_VermilionSailorAllAboard, MSGBOX_DEFAULT
	closemessage
	playse SE_SHIP
	fadescreenspeed FADE_TO_BLACK, 12
	delay 60
	setvar VAR_SE_CRUISE_DEST, 2
	goto SE_EventScript_BoardTidal
	waitstate
	release
	end

SE_Text_VermilionSailorWhere:
	.string "¿Adónde te gustaría navegar?$"

SFR_EventScript_VermilionHoennSailorDeclined::
	msgbox SFR_Text_VermilionSailorComeBackAnytime, MSGBOX_DEFAULT
	release
	end

SFR_Text_VermilionSailorBoardToSlateport:
	.string "El S.S. Marea zarpa rumbo a\n"
	.string "Ciudad Portual, en Hoenn.\p"
	.string "¿Te gustaría subir a bordo?$"

SFR_Text_VermilionSailorAllAboard:
	.string "¡Todos a bordo!$"

SFR_Text_VermilionSailorComeBackAnytime:
	.string "Vuelve cuando lo tengas todo listo\n"
	.string "para zarpar.$"

@ Super Emerald: Kanto is reached from Johto now; Lilycove has no ferry to Kanto.
SE_EventScript_LilycoveOfferKanto::
	return

@ ---------------------------------------------------------------------------
@ Kanto Gym Leader rematches
SFR_EventScript_BrockRematch::
	lock
	faceplayer
	msgbox SFR_Text_BrockRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SFR_BROCK_REMATCH
	trainerbattle_no_intro TRAINER_SFR_BROCK_REMATCH, SFR_Text_BrockRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SFR_BROCK_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SFR_Text_BrockRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡Me enteré\n"
	.string "de tu victoria en la Liga!\p"
	.string "Mis Pokémon duros como rocas han\n"
	.string "entrenado más que nunca.\p"
	.string "¿Quieres ponerlos a prueba?$"

SFR_Text_BrockRematchDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi defensa se desmoronó…\n"
	.string "¡Sigues tan firme como siempre!$"

SFR_EventScript_MistyRematch::
	lock
	faceplayer
	msgbox SFR_Text_MistyRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SFR_MISTY_REMATCH
	trainerbattle_no_intro TRAINER_SFR_MISTY_REMATCH, SFR_Text_MistyRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SFR_MISTY_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SFR_Text_MistyRematch:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Misty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, eres tú! ¡Supe que\n"
	.string "derrotaste a Lance!\p"
	.string "He entrenado a Pokémon de tipo\n"
	.string "AGUA de todo el mundo.\p"
	.string "¿Te apetece darte un chapuzón?$"

SFR_Text_MistyRematchDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Misty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sigues siendo demasiado\n"
	.string "fuerte!$"

SFR_EventScript_LtSurgeRematch::
	lock
	faceplayer
	msgbox SFR_Text_LtSurgeRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SFR_LT_SURGE_REMATCH
	trainerbattle_no_intro TRAINER_SFR_LT_SURGE_REMATCH, SFR_Text_LtSurgeRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SFR_LT_SURGE_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SFR_Text_LtSurgeRematch:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Lt. Surge:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ey, campeón! ¿Todo\n"
	.string "listo para otro combate?\p"
	.string "¡Mis tropas ELÉCTRICAS están\n"
	.string "cargadas a tope! ¿Quieres marcha?$"

SFR_Text_LtSurgeRematchDefeat:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Lt. Surge:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Guau! ¡Nos has dado\n"
	.string "una buena descarga!$"

SFR_EventScript_ErikaRematch::
	lock
	faceplayer
	msgbox SFR_Text_ErikaRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SFR_ERIKA_REMATCH
	trainerbattle_no_intro TRAINER_SFR_ERIKA_REMATCH, SFR_Text_ErikaRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SFR_ERIKA_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SFR_Text_ErikaRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, qué alegría verte…\p"
	.string "Mi jardín ha florecido con flores\n"
	.string "de muchas tierras.\p"
	.string "¿Te gustaría echar un combate?$"

SFR_Text_ErikaRematchDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya… Espléndido, como\n"
	.string "siempre.$"

SFR_EventScript_KogaRematch::
	lock
	faceplayer
	msgbox SFR_Text_KogaRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SFR_KOGA_REMATCH
	trainerbattle_no_intro TRAINER_SFR_KOGA_REMATCH, SFR_Text_KogaRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SFR_KOGA_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SFR_Text_KogaRematch:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jijiji… ¡Así que ha\n"
	.string "vuelto quien ganó la Liga!\p"
	.string "Mi padre me entrenó aún más duro\n"
	.string "tras nuestro último combate.\p"
	.string "¿Afrontarás mis nuevas técnicas?$"

SFR_Text_KogaRematchDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hum… ¡Aún me queda\n"
	.string "mucho camino por recorrer!$"

SFR_EventScript_SabrinaRematch::
	lock
	faceplayer
	msgbox SFR_Text_SabrinaRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SFR_SABRINA_REMATCH
	trainerbattle_no_intro TRAINER_SFR_SABRINA_REMATCH, SFR_Text_SabrinaRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SFR_SABRINA_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SFR_Text_SabrinaRematch:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sabrina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ya preví tu regreso.\p"
	.string "Mis poderes psíquicos son ahora\n"
	.string "aún más fuertes.\p"
	.string "¿Combatimos?$"

SFR_Text_SabrinaRematchDefeat:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sabrina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ni mis visiones pudieron\n"
	.string "prever este desenlace…$"

SFR_EventScript_BlaineRematch::
	lock
	faceplayer
	msgbox SFR_Text_BlaineRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SFR_BLAINE_REMATCH
	trainerbattle_no_intro TRAINER_SFR_BLAINE_REMATCH, SFR_Text_BlaineRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SFR_BLAINE_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SFR_Text_BlaineRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Blaine:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ja! ¡Vuelve quien\n"
	.string "conquistó la Liga!\p"
	.string "¡Mis ardientes Pokémon queman más\n"
	.string "que un volcán! ¿Te vas a quemar?$"

SFR_Text_BlaineRematchDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Blaine:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Me he consumido!\n"
	.string "¡Tienes una llama imparable!$"

SFR_EventScript_BlueRematch::
	lock
	faceplayer
	msgbox SE_Text_BlueRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_KantoRematchDecline
	cleartrainerflag TRAINER_SE_BLUE_REMATCH
	trainerbattle_no_intro TRAINER_SE_BLUE_REMATCH, SE_Text_BlueRematchDefeat
	buffertrainername STR_VAR_3, TRAINER_SE_BLUE_REMATCH
	msgbox SFR_Text_KantoRematchAfter, MSGBOX_DEFAULT
	release
	end

SE_Text_BlueRematch:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que volviste a vencer\n"
	.string "a Lance…\p"
	.string "Je. Sabía que podías hacerlo.\p"
	.string "Pero yo también he entrenado.\n"
	.string "¡Veamos quién es más fuerte ahora!$"

SE_Text_BlueRematchDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Tch. Sigo sin poder\n"
	.string "ganarte. ¡La próxima vez será!$"

SFR_EventScript_KantoRematchDecline::
	msgbox SFR_Text_KantoRematchDecline, MSGBOX_DEFAULT
	release
	end

SFR_Text_KantoRematchDecline:
	.string "Vuelve cuando lo tengas todo\n"
	.string "listo.$"

SFR_Text_KantoRematchAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}{STR_VAR_3}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Qué gran combate!\n"
	.string "Vuelve a retarme cuando quieras.$"

@ ---------------------------------------------------------------------------
@ Prof. Oak after the Kanto League rematch: a Sinnoh starter, then the Shiny Charm
@ ---------------------------------------------------------------------------
@ Oak: Sinnoh starter and Shiny Charm
SFR_EventScript_OakAfterHoenn::
	goto_if_unset FLAG_SFR_RECEIVED_SINNOH_STARTER, SFR_EventScript_OakSinnohStarter
	goto_if_set FLAG_SFR_RECEIVED_SHINY_CHARM, SFR_EventScript_OakAfterHoennDone
	call_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SFR_EventScript_OakShinyCharmThree
	call_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, SFR_EventScript_OakShinyCharmFour
	giveitem ITEM_SHINY_CHARM
	goto_if_eq VAR_RESULT, FALSE, SFR_EventScript_OakAfterHoennDone
	setflag FLAG_SFR_RECEIVED_SHINY_CHARM
	msgbox SFR_Text_OakExplainShinyCharm, MSGBOX_DEFAULT
SFR_EventScript_OakAfterHoennDone::
	return

@ Super Emerald: SINNOH can be won before or after the KANTO rematch
SFR_EventScript_OakShinyCharmThree::
	msgbox SFR_Text_OakShinyCharm, MSGBOX_DEFAULT
	return
SFR_EventScript_OakShinyCharmFour::
	msgbox SFR_Text_OakShinyCharmFour, MSGBOX_DEFAULT
	return

SFR_EventScript_OakSinnohStarter::
	call_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SFR_EventScript_OakSinnohIntroThree
	call_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, SFR_EventScript_OakSinnohIntroFour
	goto SFR_EventScript_OakSinnohStarterChoose
SFR_EventScript_OakSinnohIntroThree::
	msgbox SFR_Text_OakSinnohStarterIntro, MSGBOX_DEFAULT
	return
SFR_EventScript_OakSinnohIntroFour::
	msgbox SFR_Text_OakSinnohStarterIntroFour, MSGBOX_DEFAULT
	return
SFR_EventScript_OakSinnohStarterChoose::
	message SFR_Text_OakWhichSinnohStarter
	waitmessage
	dynmultipush SFR_Text_Turtwig, 0
	dynmultipush SFR_Text_Chimchar, 1
	dynmultipush SFR_Text_Piplup, 2
	dynmultistack 20, 4, TRUE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, SFR_EventScript_OakTurtwig
	case 1, SFR_EventScript_OakChimchar
	setvar VAR_0x8004, SPECIES_PIPLUP
	goto SFR_EventScript_OakConfirmSinnohStarter
	end

SFR_EventScript_OakTurtwig::
	setvar VAR_0x8004, SPECIES_TURTWIG
	goto SFR_EventScript_OakConfirmSinnohStarter
	end

SFR_EventScript_OakChimchar::
	setvar VAR_0x8004, SPECIES_CHIMCHAR
	goto SFR_EventScript_OakConfirmSinnohStarter
	end

SFR_EventScript_OakConfirmSinnohStarter::
	bufferspeciesname STR_VAR_1, VAR_0x8004
	showmonpic VAR_0x8004, 10, 3
	msgbox SFR_Text_OakSoYouWant, MSGBOX_YESNO
	hidemonpic
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_OakSinnohStarterChoose
	givemon VAR_0x8004, 45, ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, SFR_EventScript_OakSinnohStarterParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, SFR_EventScript_OakSinnohStarterPC
	msgbox gText_NoMoreRoomForPokemon, MSGBOX_DEFAULT
	release
	end

SFR_EventScript_OakSinnohStarterParty::
	call SFR_EventScript_OakReceivedSinnohStarter
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_OakSinnohStarterEnd
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto SFR_EventScript_OakSinnohStarterEnd
	end

SFR_EventScript_OakSinnohStarterPC::
	call SFR_EventScript_OakReceivedSinnohStarter
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SFR_EventScript_OakSinnohStarterSent
	call Common_EventScript_NameReceivedBoxMon
SFR_EventScript_OakSinnohStarterSent::
	call Common_EventScript_TransferredToPC
	goto SFR_EventScript_OakSinnohStarterEnd
	end

SFR_EventScript_OakReceivedSinnohStarter::
	setflag FLAG_SFR_RECEIVED_SINNOH_STARTER
	playfanfare MUS_OBTAIN_ITEM
	message SFR_Text_ReceivedSinnohStarter
	waitmessage
	waitfanfare
	return

SFR_EventScript_OakSinnohStarterEnd::
	msgbox SFR_Text_OakAfterSinnohStarter, MSGBOX_DEFAULT
	call SFR_EventScript_OakAfterHoenn
	release
	end

SFR_Text_Turtwig:
	.string "Turtwig$"
SFR_Text_Chimchar:
	.string "Chimchar$"
SFR_Text_Piplup:
	.string "Piplup$"

SFR_Text_OakSinnohStarterIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡Lograste las\n"
	.string "dieciséis medallas de Johto y\l"
	.string "Kanto y ganaste de nuevo la LIGA!\p"
	.string "Has llegado muy lejos desde Hoenn.\n"
	.string "¡Tres regiones conquistadas!\l"
	.string "¡Extraordinario!\p"
	.string "Para celebrarlo, tengo un regalo\n"
	.string "para ti.\p"
	.string "Un amigo mío, el Prof. Serbal, me\n"
	.string "envió tres Pokémon de Sinnoh.\p"
	.string "Como los demás, llevan una\n"
	.string "PIEDRA ETERNA.$"

SFR_Text_OakSinnohStarterIntroFour:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡Lograste las\n"
	.string "dieciséis medallas de Johto y\l"
	.string "Kanto y ganaste de nuevo la LIGA!\p"
	.string "Hoenn, Johto, Kanto y Sinnoh…\n"
	.string "¡Cuatro regiones! ¡Extraordinario!\p"
	.string "Para celebrarlo, tengo un regalo\n"
	.string "para ti.\p"
	.string "El Prof. Serbal, a quien conociste\n"
	.string "en Sinnoh, me envió tres Pokémon.\p"
	.string "Como los demás, llevan una\n"
	.string "PIEDRA ETERNA.$"

SFR_Text_OakWhichSinnohStarter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Cuál vas a elegir?$"

SFR_Text_OakSoYouWant:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Así que quieres a {STR_VAR_1}?$"

SFR_Text_ReceivedSinnohStarter:
	.string "¡{PLAYER} recibió un {STR_VAR_1}\n"
	.string "del Prof. Oak!$"

SFR_Text_OakAfterSinnohStarter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hay tantos Pokémon ahí\n"
	.string "fuera, de cada rincón del mundo.\p"
	.string "Ah, y hay una cosa más que me\n"
	.string "gustaría entregarte.$"

SFR_Text_OakShinyCharmFour:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Un Entrenador que haya\n"
	.string "conquistado cuatro regiones\l"
	.string "merece algo especial.\p"
	.string "¡Por favor, acepta esto!$"

SFR_Text_OakShinyCharm:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Un Entrenador que haya\n"
	.string "conquistado tres regiones merece\l"
	.string "algo especial.\p"
	.string "¡Por favor, acepta esto!$"

SFR_Text_OakExplainShinyCharm:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Es el AMULETO IRIS.\p"
	.string "Hace que aparezcan más a menudo\n"
	.string "Pokémon raros de color distinto.$"

@ ---------------------------------------------------------------------------
@ New Regis: Regieleki (Ancient Tomb) and Regidrago (Desert Ruins) appear once the three
@ classic Regis are done; Regigigas (Island Cave) once all five are done.
@ ---------------------------------------------------------------------------
@ Regidrago, Regigigas and Regieleki
SFR_EventScript_CheckClassicRegis::
	setvar VAR_RESULT, FALSE
	goto_if_unset FLAG_DEFEATED_REGIROCK, SFR_EventScript_CheckRegisDone
	goto_if_unset FLAG_DEFEATED_REGICE, SFR_EventScript_CheckRegisDone
	goto_if_unset FLAG_DEFEATED_REGISTEEL, SFR_EventScript_CheckRegisDone
	setvar VAR_RESULT, TRUE
SFR_EventScript_CheckRegisDone::
	return

SFR_EventScript_CheckAllFiveRegis::
	call SFR_EventScript_CheckClassicRegis
	goto_if_eq VAR_RESULT, FALSE, SFR_EventScript_CheckRegisDone
	setvar VAR_RESULT, FALSE
	goto_if_unset FLAG_SFR_DEFEATED_REGIELEKI, SFR_EventScript_CheckRegisDone
	goto_if_unset FLAG_SFR_DEFEATED_REGIDRAGO, SFR_EventScript_CheckRegisDone
	setvar VAR_RESULT, TRUE
	return

SFR_EventScript_SetupRegieleki::
	setflag FLAG_SFR_HIDE_REGIELEKI
	goto_if_set FLAG_SFR_DEFEATED_REGIELEKI, SFR_EventScript_CheckRegisDone
	call SFR_EventScript_CheckClassicRegis
	goto_if_eq VAR_RESULT, FALSE, SFR_EventScript_CheckRegisDone
	clearflag FLAG_SFR_HIDE_REGIELEKI
	return

SFR_EventScript_Regieleki::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_REGIELEKI, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_REGIELEKI, 75
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special StartRegiBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, SFR_EventScript_RegielekiRan
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, SFR_EventScript_RegielekiRan
	setflag FLAG_SFR_DEFEATED_REGIELEKI
	setflag FLAG_SFR_HIDE_REGIELEKI
	goto Common_EventScript_RemoveStaticPokemon
	end

SFR_EventScript_RegielekiRan::
	setvar VAR_0x8004, SPECIES_REGIELEKI
	goto Common_EventScript_LegendaryFlewAway
	end

SFR_EventScript_SetupRegidrago::
	setflag FLAG_SFR_HIDE_REGIDRAGO
	goto_if_set FLAG_SFR_DEFEATED_REGIDRAGO, SFR_EventScript_CheckRegisDone
	call SFR_EventScript_CheckClassicRegis
	goto_if_eq VAR_RESULT, FALSE, SFR_EventScript_CheckRegisDone
	clearflag FLAG_SFR_HIDE_REGIDRAGO
	return

SFR_EventScript_Regidrago::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_REGIDRAGO, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_REGIDRAGO, 75
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special StartRegiBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, SFR_EventScript_RegidragoRan
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, SFR_EventScript_RegidragoRan
	setflag FLAG_SFR_DEFEATED_REGIDRAGO
	setflag FLAG_SFR_HIDE_REGIDRAGO
	goto Common_EventScript_RemoveStaticPokemon
	end

SFR_EventScript_RegidragoRan::
	setvar VAR_0x8004, SPECIES_REGIDRAGO
	goto Common_EventScript_LegendaryFlewAway
	end

SFR_EventScript_SetupRegigigas::
	setflag FLAG_SFR_HIDE_REGIGIGAS
	goto_if_set FLAG_SFR_DEFEATED_REGIGIGAS, SFR_EventScript_CheckRegisDone
	call SFR_EventScript_CheckAllFiveRegis
	goto_if_eq VAR_RESULT, FALSE, SFR_EventScript_CheckRegisDone
	clearflag FLAG_SFR_HIDE_REGIGIGAS
	return

SFR_EventScript_Regigigas::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_REGIGIGAS, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_REGIGIGAS, 75
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special StartRegiBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, SFR_EventScript_RegigigasRan
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, SFR_EventScript_RegigigasRan
	setflag FLAG_SFR_DEFEATED_REGIGIGAS
	setflag FLAG_SFR_HIDE_REGIGIGAS
	goto Common_EventScript_RemoveStaticPokemon
	end

SFR_EventScript_RegigigasRan::
	setvar VAR_0x8004, SPECIES_REGIGIGAS
	goto Common_EventScript_LegendaryFlewAway
	end



@ ---------------------------------------------------------------------------
@ Event tickets after becoming Champion
SE_EventScript_RivalEonTicket::
	checkitem ITEM_EON_TICKET
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RivalUnlockEonTicket
	msgbox SE_Text_RivalEonTicket, MSGBOX_DEFAULT
	giveitem ITEM_EON_TICKET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	msgbox SE_Text_TicketUseAtLilycove, MSGBOX_DEFAULT
SE_EventScript_RivalUnlockEonTicket:
	setflag FLAG_SFR_RECEIVED_EON_TICKET
	setflag FLAG_ENABLE_SHIP_SOUTHERN_ISLAND
	return

SE_EventScript_BrineyOldSeaMap::
	checkitem ITEM_OLD_SEA_MAP
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_BrineyUnlockFarawayIsland
	msgbox SE_Text_BrineyOldSeaMap, MSGBOX_DEFAULT
	giveitem ITEM_OLD_SEA_MAP
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	msgbox SE_Text_TicketUseAtLilycove, MSGBOX_DEFAULT

SE_EventScript_BrineyUnlockFarawayIsland:
	setflag FLAG_SFR_RECEIVED_OLD_SEA_MAP
	setflag FLAG_ENABLE_SHIP_FARAWAY_ISLAND
	return

SE_EventScript_CozmoAuroraTicket::
	checkitem ITEM_AURORA_TICKET
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_CozmoUnlockBirthIsland
	msgbox SE_Text_CozmoAuroraTicket, MSGBOX_DEFAULT
	giveitem ITEM_AURORA_TICKET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	msgbox SE_Text_TicketUseAtLilycove, MSGBOX_DEFAULT
	call SE_EventScript_CozmoRecordAuroraTicket
	release
	end

SE_EventScript_CozmoUnlockBirthIsland:
	call SE_EventScript_CozmoRecordAuroraTicket
	goto SE_EventScript_CozmoAfterTicket

SE_EventScript_CozmoRecordAuroraTicket:
	setflag FLAG_SFR_RECEIVED_AURORA_TICKET
	setflag FLAG_ENABLE_SHIP_BIRTH_ISLAND
	return

@ Talking to COZMO again once the player has the AURORA TICKET (also from older saves)
SE_EventScript_CozmoAfterTicket::
	goto_if_unset FLAG_RECEIVED_TM_RETURN, Common_EventScript_NopReturn @ the METEORITE is still to be handed over
	goto_if_set FLAG_BATTLED_DEOXYS, SE_EventScript_CozmoMetVisitor
	goto_if_set FLAG_DEFEATED_DEOXYS, SE_EventScript_CozmoMetVisitor
	msgbox SE_Text_CozmoBirthIslandNotYet, MSGBOX_DEFAULT
	release
	end

SE_EventScript_CozmoMetVisitor::
	msgbox SE_Text_CozmoBirthIslandMet, MSGBOX_DEFAULT
	release
	end

SE_Text_CozmoBirthIslandNotYet:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Cozmo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Has ido ya a\n"
	.string "Isla Origen?\p"
	.string "Enseña el ORI-TICKET en el puerto\n"
	.string "de Ciudad Calagua.\p"
	.string "Si algo se mueve en la isla,\n"
	.string "detente y mira hacia dónde va.$"

SE_Text_CozmoBirthIslandMet:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Cozmo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Viste al visitante\n"
	.string "de Isla Origen? ¡Era un Pokémon!\p"
	.string "Esos rastros en el METEORITO…\n"
	.string "¿Procederían de él?\p"
	.string "¡Gracias, {PLAYER}! Eso me da\n"
	.string "algo nuevo que investigar.$"

SE_EventScript_WallyMysticTicket::
	checkitem ITEM_MYSTIC_TICKET
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_WallyUnlockMysticTicket
	msgbox SE_Text_WallyMysticTicket, MSGBOX_DEFAULT
	giveitem ITEM_MYSTIC_TICKET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	msgbox SE_Text_TicketUseAtLilycove, MSGBOX_DEFAULT
SE_EventScript_WallyUnlockMysticTicket:
	setflag FLAG_SFR_RECEIVED_MYSTIC_TICKET
	setflag FLAG_ENABLE_SHIP_NAVEL_ROCK
	return

SE_Text_RivalEonTicket:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}{KUN}! ¡Enhorabuena\n"
	.string "por el título!\p"
	.string "Papá lo recibió de un amigo,\n"
	.string "pero creo que deberías tenerlo.\p"
	.string "Es un TICKET EÓN. Te lleva a una\n"
	.string "isla al sur donde dicen que vive\l"
	.string "un Pokémon muy raro.$"

SE_Text_BrineyOldSeaMap:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, campeón!\p"
	.string "Ordenando encontré este mapa\n"
	.string "viejo. Muestra una isla a la que\l"
	.string "nunca he navegado.\p"
	.string "Eso sí, esa costa no se deja ver\n"
	.string "fácilmente. Sigue navegando más\l"
	.string "allá de donde la carta queda en\l"
	.string "blanco y la isla te encontrará.\p"
	.string "¡Alguien tan aventurero como tú\n"
	.string "debería tenerlo!$"

SE_Text_CozmoAuroraTicket:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Cozmo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, el nuevo\n"
	.string "campeón!\p"
	.string "He rastreado otros meteoritos.\n"
	.string "Una de las rocas cayó mar adentro,\l"
	.string "en Isla Origen.\p"
	.string "Han visto algo moverse por allí.\n"
	.string "¿Podrías ir a echar un vistazo?\l"
	.string "Tengo un ticket para ti.\p"
	.string "Si algo se mueve, fíjate adónde\n"
	.string "va antes de dar otro paso.$"

SE_Text_WallyMysticTicket:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡Ahora eres\n"
	.string "el campeón! ¡Es increíble!\p"
	.string "Mi tío consiguió este ticket, pero\n"
	.string "aún no soy lo bastante fuerte.\p"
	.string "Un marinero le dijo que la cueva\n"
	.string "se divide en dos. Una senda sube\l"
	.string "a la cima, la otra baja a lo\l"
	.string "hondo, y algo espera en ambas.\p"
	.string "¡Quiero que te lo quedes!$"

SE_Text_TicketUseAtLilycove:
	.string "Enséñalo en el puerto de Ciudad\n"
	.string "Calagua para zarpar.$"

@ ---------------------------------------------------------------------------
@ Kanto, the first time the player sails there: the FireRed story is over
@ (no Team Rocket, Silph Co. and Pokémon Tower back to normal, Saffron open,
@ Snorlax gone), like Kanto in HeartGold / SoulSilver with Cinnabar rebuilt.
SE_EventScript_InitKantoPostgame::
	goto_if_set FLAG_SE_KANTO_INITIALIZED, Common_EventScript_NopReturn
	setflag FLAG_SE_KANTO_INITIALIZED
	setvar VAR_SE_KANTO_ARRIVAL, 1
	call SE_EventScript_KantoWorldState
	return

@ Kanto and the Sevii Islands after their stories. Safe to run again: src/script.c runs it on
@ entering Kanto when VAR_SE_KANTO_STATE_VERSION is older than SE_KANTO_STATE_VERSION, so saves
@ made with an older version of this list catch up.
SE_EventScript_KantoWorldState::
	@ FireRed story and link-only people that never appear here
	setflag FLAG_HIDE_OAK_IN_CHAMP_ROOM
	setflag FLAG_HIDE_POKEDEX
	setflag FLAG_HIDE_MG_DELIVERYMEN
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
	setflag FLAG_HIDE_FOUR_ISLAND_RIVAL
	setflag FLAG_HIDE_CINNABAR_BILL
	setflag FLAG_HIDE_CINNABAR_POKECENTER_BILL
	@ Bill waits at his sea cottage with the ticket to the Sevii Islands
	setflag FLAG_HELPED_BILL_IN_SEA_COTTAGE
	setflag FLAG_HIDE_BILL_CLEFAIRY
	clearflag FLAG_HIDE_BILL_HUMAN_SEA_COTTAGE
	setflag FLAG_HIDE_FAME_CHECKER_ERIKA_JOURNALS
	setflag FLAG_HIDE_FAME_CHECKER_KOGA_JOURNAL
	setflag FLAG_HIDE_FAME_CHECKER_LT_SURGE_JOURNAL
	setflag FLAG_HIDE_SAFFRON_CITY_POKECENTER_SABRINA_JOURNALS
	setflag FLAG_HIDE_PEWTER_CITY_GYM_GUIDE
	setflag FLAG_HIDE_PEWTER_CITY_RUNNING_SHOES_GUY
	@ Pallet Town, Oak's lab, Viridian, Route 22
	setflag FLAG_PALLET_LADY_NOT_BLOCKING_SIGN
	setflag FLAG_VISITED_OAKS_LAB
	setflag FLAG_BEAT_RIVAL_IN_OAKS_LAB
	setflag FLAG_HIDE_RIVAL_IN_LAB
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
	setflag FLAG_HIDE_OAK_IN_PALLET_TOWN
	setflag FLAG_HIDE_BULBASAUR_BALL
	setflag FLAG_HIDE_SQUIRTLE_BALL
	setflag FLAG_HIDE_CHARMANDER_BALL
	setflag FLAG_GOT_POKEBALLS_FROM_OAK_AFTER_22_RIVAL
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 3
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 9
	setvar VAR_MAP_SCENE_PALLET_TOWN_PLAYERS_HOUSE_2F, 1
	setvar VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 2
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_MART, 2
	setvar VAR_MAP_SCENE_ROUTE22, 4
	setflag FLAG_HIDE_ROUTE_22_RIVAL
	@ Pewter, Cerulean, Route 24
	setvar VAR_MAP_SCENE_PEWTER_CITY, 2
	setvar VAR_MAP_SCENE_CERULEAN_CITY_RIVAL, 1
	setvar VAR_MAP_SCENE_CERULEAN_CITY_ROCKET, 1
	setvar VAR_MAP_SCENE_ROUTE24, 1
	setflag FLAG_HIDE_CERULEAN_RIVAL
	setflag FLAG_HIDE_CERULEAN_ROCKET
	setflag FLAG_HIDE_NUGGET_BRIDGE_ROCKET
	@ Vermilion: the S.S. Anne has left
	setvar VAR_MAP_SCENE_VERMILION_CITY, 3
	setvar VAR_MAP_SCENE_S_S_ANNE_2F_CORRIDOR, 1
	setflag FLAG_HIDE_SS_ANNE
	setflag FLAG_HIDE_SS_ANNE_RIVAL
	@ Lavender: Pokémon Tower is calm, Mr. Fuji is home
	setvar VAR_MAP_SCENE_POKEMON_TOWER_2F, 1
	setvar VAR_MAP_SCENE_POKEMON_TOWER_6F, 1
	setflag FLAG_HIDE_TOWER_RIVAL
	setflag FLAG_HIDE_TOWER_ROCKET_1
	setflag FLAG_HIDE_TOWER_ROCKET_2
	setflag FLAG_HIDE_TOWER_ROCKET_3
	setflag FLAG_HIDE_TOWER_FUJI
	clearflag FLAG_HIDE_POKEHOUSE_FUJI
	setflag FLAG_RESCUED_MR_FUJI
	@ Celadon: no Rocket Hideout
	setflag FLAG_HIDE_GAME_CORNER_ROCKET
	setflag FLAG_HIDE_CELADON_ROCKETS
	setflag FLAG_HIDE_HIDEOUT_GIOVANNI
	setflag FLAG_HIDE_SILPH_SCOPE
	@ Saffron: Silph Co. freed, gates open
	setvar VAR_MAP_SCENE_ROUTE5_ROUTE6_ROUTE7_ROUTE8_GATES, 1
	setvar VAR_MAP_SCENE_SILPH_CO_7F, 1
	setvar VAR_MAP_SCENE_SILPH_CO_11F, 1
	setflag FLAG_HIDE_SILPH_RIVAL
	setflag FLAG_HIDE_SILPH_ROCKETS
	setflag FLAG_HIDE_SAFFRON_ROCKETS
	clearflag FLAG_HIDE_SAFFRON_CIVILIANS
	setflag FLAG_SILPH_2F_DOOR_1
	setflag FLAG_SILPH_2F_DOOR_2
	setflag FLAG_SILPH_3F_DOOR_1
	setflag FLAG_SILPH_3F_DOOR_2
	setflag FLAG_SILPH_4F_DOOR_1
	setflag FLAG_SILPH_4F_DOOR_2
	setflag FLAG_SILPH_5F_DOOR_1
	setflag FLAG_SILPH_5F_DOOR_2
	setflag FLAG_SILPH_5F_DOOR_3
	setflag FLAG_SILPH_6F_DOOR
	setflag FLAG_SILPH_7F_DOOR_1
	setflag FLAG_SILPH_7F_DOOR_2
	setflag FLAG_SILPH_7F_DOOR_3
	setflag FLAG_SILPH_8F_DOOR
	setflag FLAG_SILPH_9F_DOOR_1
	setflag FLAG_SILPH_9F_DOOR_2
	setflag FLAG_SILPH_9F_DOOR_3
	setflag FLAG_SILPH_9F_DOOR_4
	setflag FLAG_SILPH_10F_DOOR
	setflag FLAG_SILPH_11F_DOOR
	@ Snorlax no longer blocks Routes 12 and 16
	setflag FLAG_HIDE_ROUTE_12_SNORLAX
	setflag FLAG_WOKE_UP_ROUTE_12_SNORLAX
	setflag FLAG_HIDE_ROUTE_16_SNORLAX
	@ Cinnabar Gym is open (Blaine's Secret Key not needed)
	setflag FLAG_HIDE_POKEMON_MANSION_B1F_SECRET_KEY
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND, 4
	@ Every other Team Rocket member in Kanto and the Sevii Islands
	setflag FLAG_HIDE_MISC_KANTO_ROCKETS
	setflag FLAG_HIDE_FIVE_ISLAND_ROCKETS
	setflag FLAG_HIDE_MT_EMBER_EXTERIOR_ROCKETS
	setflag FLAG_HIDE_ICEFALL_CAVE_ROCKETS
	@ Sevii Islands: exploration only, the Bill/Celio story is already over
	setflag FLAG_SYS_SEVII_MAP_123
	setflag FLAG_SYS_SEVII_MAP_4567
	setflag FLAG_SEVII_DETOUR_FINISHED
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND_2, 2
	setvar VAR_MAP_SCENE_ONE_ISLAND_HARBOR, 3
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 7
	setflag FLAG_HIDE_CINNABAR_BILL
	setflag FLAG_HIDE_CINNABAR_POKECENTER_BILL
	setflag FLAG_HIDE_ONE_ISLAND_BILL
	setflag FLAG_HIDE_ONE_ISLAND_POKECENTER_BILL
	@ Two and Three Island: Lostelle is home, the bikers are gone
	setvar VAR_MAP_SCENE_TWO_ISLAND_JOYFUL_GAME_CORNER, 4
	setvar VAR_MAP_SCENE_TWO_ISLAND, 4
	setflag FLAG_TWO_ISLAND_SHOP_INTRODUCED @ the shop has been open for years: full stock, no
	setflag FLAG_TWO_ISLAND_SHOP_EXPANDED_1 @ thanks for a LOSTELLE rescue the player never did
	setflag FLAG_TWO_ISLAND_SHOP_EXPANDED_2
	setflag FLAG_RESCUED_LOSTELLE
	setflag FLAG_GOT_MOON_STONE_FROM_JOYFUL_GAME_CORNER
	setflag FLAG_HIDE_LOSTELLE_IN_BERRY_FOREST
	setflag FLAG_HIDE_TWO_ISLAND_GAME_CORNER_LOSTELLE
	setflag FLAG_HIDE_TWO_ISLAND_GAME_CORNER_BIKER
	clearflag FLAG_HIDE_LOSTELLE_IN_HER_HOME
	setvar VAR_MAP_SCENE_THREE_ISLAND, 4
	setflag FLAG_HIDE_THREE_ISLAND_BIKERS
	setflag FLAG_HIDE_THREE_ISLAND_LONE_BIKER
	setflag FLAG_HIDE_THREE_ISLAND_ANTIBIKERS
	@ Four Island: Lorelei is at home, no rival
	setvar VAR_MAP_SCENE_FOUR_ISLAND, 1
	setvar VAR_MAP_SCENE_ICEFALL_CAVE_BACK, 1
	setflag FLAG_HIDE_FOUR_ISLAND_RIVAL
	setflag FLAG_HIDE_ICEFALL_CAVE_LORELEI
	clearflag FLAG_HIDE_LORELEI_IN_HER_HOUSE
	@ Five Island: the warehouse is empty and open
	setvar VAR_MAP_SCENE_ROCKET_WAREHOUSE, 1
	setflag FLAG_UNLOCKED_ROCKET_WAREHOUSE
	setflag FLAG_DEFEATED_ROCKETS_IN_WAREHOUSE
	@ Mt. Ember and Six Island: no RUBY, no SAPPHIRE, no thief
	setvar VAR_MAP_SCENE_MT_EMBER_EXTERIOR, 2
	setflag FLAG_HIDE_RUBY
	setflag FLAG_HIDE_SAPPHIRE
	setflag FLAG_HIDE_DOTTED_HOLE_SCIENTIST
	setvar VAR_MAP_SCENE_SIX_ISLAND_POKEMON_CENTER_1F, 1
	setflag FLAG_HIDE_SIX_ISLAND_POKECENTER_RIVAL
	setvar VAR_SE_KANTO_STATE_VERSION, SE_KANTO_STATE_VERSION
	return

@ ---------------------------------------------------------------------------
@ Vermilion City: Prof. Oak meets the player at the dock with a Kanto starter
@ The Oak scene plays when the player steps off the ship. Players who reach Kanto another way
@ (Magnet Train, the Johto routes) find Oak waiting at the dock instead (VAR_SE_KANTO_ARRIVAL 3).
SE_EventScript_VermilionOakArrivalCheck::
	getplayerxy VAR_TEMP_2, VAR_TEMP_3
	goto_if_ne VAR_TEMP_2, 23, SE_EventScript_VermilionOakWaits
	goto_if_ne VAR_TEMP_3, 32, SE_EventScript_VermilionOakWaits
	goto SE_EventScript_VermilionOakArrival
	end

@ Oak's arrival spot (23,34) is the gangway, only reachable through the pier ticket check, which
@ always turns the player back (Rainbow Pass or not). The waiting Oak stands on the open pier.
SE_EventScript_VermilionOakWaits::
	setvar VAR_SE_KANTO_ARRIVAL, 3
	clearflag FLAG_SE_HIDE_VERMILION_OAK
	setobjectxyperm LOCALID_VERMILION_SE_OAK, 25, 30
	setobjectmovementtype LOCALID_VERMILION_SE_OAK, MOVEMENT_TYPE_FACE_LEFT
	addobject LOCALID_VERMILION_SE_OAK
	end

SE_EventScript_VermilionShowOak::
	clearflag FLAG_SE_HIDE_VERMILION_OAK
	setobjectxyperm LOCALID_VERMILION_SE_OAK, 25, 30
	setobjectmovementtype LOCALID_VERMILION_SE_OAK, MOVEMENT_TYPE_FACE_LEFT
	return

SE_EventScript_VermilionOakTalk::
	lockall
	faceplayer
	goto_if_ne VAR_SE_KANTO_ARRIVAL, 3, SE_EventScript_VermilionOakTalkEnd
	msgbox SE_Text_VermilionOakWelcomeOverland, MSGBOX_DEFAULT
	msgbox SE_Text_VermilionOakWelcome, MSGBOX_DEFAULT
	goto SE_EventScript_VermilionOakChoose
	end

SE_EventScript_VermilionOakTalkEnd::
	releaseall
	end

SE_EventScript_VermilionOakArrival::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	clearflag FLAG_SE_HIDE_VERMILION_OAK
	addobject LOCALID_VERMILION_SE_OAK
	applymovement LOCALID_VERMILION_SE_OAK, SE_Movement_VermilionOakApproach
	waitmovement 0
	msgbox SE_Text_VermilionOakWelcomeShip, MSGBOX_DEFAULT
	msgbox SE_Text_VermilionOakWelcome, MSGBOX_DEFAULT
SE_EventScript_VermilionOakChoose::
	message SE_Text_OakWhichKantoStarter
	waitmessage
	dynmultipush SE_Text_Bulbasaur, 0
	dynmultipush SE_Text_Charmander, 1
	dynmultipush SE_Text_Squirtle, 2
	dynmultistack 20, 4, TRUE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, SE_EventScript_OakBulbasaur
	case 1, SE_EventScript_OakCharmander
	setvar VAR_0x8004, SPECIES_SQUIRTLE
	goto SE_EventScript_OakConfirmKantoStarter
	end

SE_EventScript_OakBulbasaur::
	setvar VAR_0x8004, SPECIES_BULBASAUR
	goto SE_EventScript_OakConfirmKantoStarter
	end

SE_EventScript_OakCharmander::
	setvar VAR_0x8004, SPECIES_CHARMANDER
	goto SE_EventScript_OakConfirmKantoStarter
	end

SE_EventScript_OakConfirmKantoStarter::
	bufferspeciesname STR_VAR_1, VAR_0x8004
	showmonpic VAR_0x8004, 10, 3
	msgbox SFR_Text_OakSoYouWant, MSGBOX_YESNO
	hidemonpic
	goto_if_eq VAR_RESULT, NO, SE_EventScript_VermilionOakChoose
	call SE_EventScript_LeafStoreStarter
	givemon VAR_0x8004, 45, ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, SE_EventScript_OakKantoStarterParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, SE_EventScript_OakKantoStarterPC
	msgbox gText_NoMoreRoomForPokemon, MSGBOX_DEFAULT
	releaseall
	end

SE_EventScript_OakKantoStarterParty::
	call SE_EventScript_OakReceivedKantoStarter
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_OakKantoStarterEnd
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto SE_EventScript_OakKantoStarterEnd
	end

SE_EventScript_OakKantoStarterPC::
	call SE_EventScript_OakReceivedKantoStarter
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_OakKantoStarterSent
	call Common_EventScript_NameReceivedBoxMon
SE_EventScript_OakKantoStarterSent::
	call Common_EventScript_TransferredToPC
	goto SE_EventScript_OakKantoStarterEnd
	end

SE_EventScript_OakReceivedKantoStarter::
	setvar VAR_SE_KANTO_ARRIVAL, 2
	playfanfare MUS_OBTAIN_ITEM
	message SE_Text_ReceivedKantoStarter
	waitmessage
	waitfanfare
	return

SE_EventScript_OakKantoStarterEnd::
	checkitem ITEM_RAINBOW_PASS
	call_if_eq VAR_RESULT, FALSE, SE_EventScript_VermilionOakBill
	call_if_eq VAR_RESULT, TRUE, SE_EventScript_VermilionOakBillMet
	msgbox SE_Text_VermilionOakGoodbye, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_VERMILION_SE_OAK, SE_Movement_VermilionOakLeave
	waitmovement 0
	removeobject LOCALID_VERMILION_SE_OAK
	setflag FLAG_SE_HIDE_VERMILION_OAK
	goto SE_EventScript_LeafVermilionScene
	end

SE_EventScript_VermilionOakBill::
	msgbox SE_Text_VermilionOakBill, MSGBOX_DEFAULT
	return

SE_EventScript_VermilionOakBillMet::
	msgbox SE_Text_VermilionOakBillMet, MSGBOX_DEFAULT
	return

SE_Movement_VermilionOakApproach:
	walk_up
	step_end

SE_Movement_VermilionOakLeave:
	walk_down
	step_end

SE_Text_Bulbasaur:
	.string "Bulbasaur$"
SE_Text_Charmander:
	.string "Charmander$"
SE_Text_Squirtle:
	.string "Squirtle$"

SE_Text_VermilionOakWelcomeShip:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, tú debes de ser {PLAYER}!\n"
	.string "¡Te doy la bienvenida a Kanto!\p"
	.string "¿Qué tal la travesía desde Olivo?\n"
	.string "Oí que hoy el mar estaba en calma.$"

SE_Text_VermilionOakWelcomeOverland:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, tú debes de ser {PLAYER}!\n"
	.string "¡Te doy la bienvenida a Kanto!\p"
	.string "Veo que viniste por tierra desde\n"
	.string "Johto. Te esperaba en el barco de\l"
	.string "Ciudad Olivo, así que esperé aquí.$"

SE_Text_VermilionOakWelcome:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy el Prof. Oak. Abedul me\n"
	.string "habló de quien triunfó en Hoenn\l"
	.string "y conquistó también Johto.\p"
	.string "Kanto tiene ocho Gimnasios.\n"
	.string "Gana las ocho medallas y la Liga\l"
	.string "Pokémon te abrirá las puertas\l"
	.string "para un desafío mayor.\p"
	.string "Para empezar, me gustaría que\n"
	.string "te llevaras uno de estos Pokémon.\p"
	.string "Están bien entrenados y cada uno\n"
	.string "lleva equipada una PIEDRA ETERNA.$"

SE_Text_OakWhichKantoStarter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Cuál vas a elegir?$"

SE_Text_ReceivedKantoStarter:
	.string "¡{PLAYER} recibió un {STR_VAR_1}\n"
	.string "del Prof. Oak!$"

SE_Text_VermilionOakBill:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, y mi amigo Bill preguntó\n"
	.string "por ti.\p"
	.string "Se aloja en su CASA DEL MAR, en\n"
	.string "el Cabo Celeste, al norte de\l"
	.string "Ciudad Celeste.\p"
	.string "Va al Archipiélago Sete a todas\n"
	.string "horas. ¿Por qué no le haces una\l"
	.string "visita?$"

SE_Text_VermilionOakBillMet:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, y Bill me dice que ya\n"
	.string "has visitado su CASA DEL MAR.\p"
	.string "Con su TICKET ARCO IRIS, el ferri\n"
	.string "de aquí te llevará al Archipiélago\l"
	.string "Sete cuando quieras.$"

SE_Text_VermilionOakGoodbye:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi laboratorio está en\n"
	.string "Pueblo Paleta. ¡Ven cuando quieras!\p"
	.string "Y si vuelves a ganar la LIGA con\n"
	.string "las ocho medallas de Kanto, tendré\l"
	.string "algo especial para ti.$"

@ ---------------------------------------------------------------------------
@ Bill's Sea Cottage on Cerulean Cape: the Rainbow Pass to the Sevii Islands
SE_EventScript_SeaCottageBill::
	lock
	faceplayer
	checkitem ITEM_RAINBOW_PASS
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_SeaCottageBillAfter
	msgbox SE_Text_SeaCottageBillPass, MSGBOX_DEFAULT
	giveitem ITEM_RAINBOW_PASS
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_SeaCottageBillBagFull
	msgbox SE_Text_SeaCottageBillAfterPass, MSGBOX_DEFAULT
	release
	end

SE_EventScript_SeaCottageBillBagFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	release
	end

SE_EventScript_SeaCottageBillAfter::
	msgbox SE_Text_SeaCottageBillAfterPass, MSGBOX_DEFAULT
	release
	end

SE_Text_SeaCottageBillPass:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Buenas! ¡Tú debes de ser\n"
	.string "{PLAYER}! El Prof. Oak me habló\l"
	.string "mucho de ti.\p"
	.string "Acabo de volver del Archipiélago\n"
	.string "Sete. Mi amigo Celio vive en Isla\l"
	.string "Prima.\p"
	.string "¡Deberías verlas por tu cuenta!\n"
	.string "Toma, quédate con esto.$"

SE_Text_SeaCottageBillAfterPass:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ese TICKET ARCO IRIS sirve\n"
	.string "para los ferris Surcamar.\p"
	.string "Enséñaselo a la tripulación en el\n"
	.string "puerto de Ciudad Carmín y te\l"
	.string "llevarán a cada isla del\l"
	.string "Archipiélago Sete!$"

@ ---------------------------------------------------------------------------
@ Rivals: Oro waits outside the Indigo Plateau (after the Kanto League) and Lucas at the
@ Survival Area (after the Sinnoh League). One battle a day each.
SE_EventScript_HideRival::
	setflag FLAG_TEMP_11
	return

SE_EventScript_OroRematch::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SE_RIVAL_ORO, SE_EventScript_OroRematchDone
	msgbox SE_Text_OroRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_OroRematchNo
	goto_if_eq VAR_SE_JOHTO_STARTER, 2, SE_EventScript_OroRematchMeganium
	goto_if_eq VAR_SE_JOHTO_STARTER, 3, SE_EventScript_OroRematchTyphlosion
	cleartrainerflag TRAINER_SE_ORO_REMATCH_FERALIGATR
	trainerbattle_no_intro TRAINER_SE_ORO_REMATCH_FERALIGATR, SE_Text_OroRematchDefeat
	goto SE_EventScript_OroRematchWon

SE_EventScript_OroRematchMeganium::
	cleartrainerflag TRAINER_SE_ORO_REMATCH_MEGANIUM
	trainerbattle_no_intro TRAINER_SE_ORO_REMATCH_MEGANIUM, SE_Text_OroRematchDefeat
	goto SE_EventScript_OroRematchWon

SE_EventScript_OroRematchTyphlosion::
	cleartrainerflag TRAINER_SE_ORO_REMATCH_TYPHLOSION
	trainerbattle_no_intro TRAINER_SE_ORO_REMATCH_TYPHLOSION, SE_Text_OroRematchDefeat
SE_EventScript_OroRematchWon::
	setflag FLAG_DAILY_SE_RIVAL_ORO
SE_EventScript_OroRematchDone::
	msgbox SE_Text_OroRematchDone, MSGBOX_DEFAULT
	release
	end

SE_EventScript_OroRematchNo::
	msgbox SE_Text_OroRematchNo, MSGBOX_DEFAULT
	release
	end

SE_EventScript_LucasRematch::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SE_RIVAL_LUCAS, SE_EventScript_LucasRematchDone
	msgbox SE_Text_LucasRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_LucasRematchNo
	goto_if_eq VAR_SE_SINNOH_STARTER, 2, SE_EventScript_LucasRematchEmpoleon
	goto_if_eq VAR_SE_SINNOH_STARTER, 3, SE_EventScript_LucasRematchTorterra
	cleartrainerflag TRAINER_SE_LUCAS_REMATCH_INFERNAPE
	trainerbattle_no_intro TRAINER_SE_LUCAS_REMATCH_INFERNAPE, SE_Text_LucasRematchDefeat
	goto SE_EventScript_LucasRematchWon

SE_EventScript_LucasRematchEmpoleon::
	cleartrainerflag TRAINER_SE_LUCAS_REMATCH_EMPOLEON
	trainerbattle_no_intro TRAINER_SE_LUCAS_REMATCH_EMPOLEON, SE_Text_LucasRematchDefeat
	goto SE_EventScript_LucasRematchWon

SE_EventScript_LucasRematchTorterra::
	cleartrainerflag TRAINER_SE_LUCAS_REMATCH_TORTERRA
	trainerbattle_no_intro TRAINER_SE_LUCAS_REMATCH_TORTERRA, SE_Text_LucasRematchDefeat
SE_EventScript_LucasRematchWon::
	setflag FLAG_DAILY_SE_RIVAL_LUCAS
SE_EventScript_LucasRematchDone::
	msgbox SE_Text_LucasRematchDone, MSGBOX_DEFAULT
	release
	end

SE_EventScript_LucasRematchNo::
	msgbox SE_Text_LucasRematchNo, MSGBOX_DEFAULT
	release
	end

SE_Text_OroRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ey, {PLAYER}! Sabía que\n"
	.string "aparecerías tarde o temprano.\p"
	.string "He entrenado en el Monte Plateado.\n"
	.string "¡Mi equipo nunca fue tan fuerte!\p"
	.string "¡Venga, otro combate más!$"

SE_Text_OroRematchDefeat:
	.string "¡Argh! ¡Sigues yendo por delante!$"

SE_Text_OroRematchDone:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ha sido genial! Mañana\n"
	.string "estaré aquí otra vez. ¡No tardes!$"

SE_Text_OroRematchNo:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh? ¿Hoy no? Vale, ¡aquí\n"
	.string "seguiré!$"

SE_Text_LucasRematch:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}León:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! He entrenado\n"
	.string "con la gente del Café Combate.\p"
	.string "Quiero ver cuánto he mejorado.\n"
	.string "¿Combates conmigo?$"

SE_Text_LucasRematchDefeat:
	.string "¡Eres increíble, como siempre!$"

SE_Text_LucasRematchDone:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}León:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias por el combate!\n"
	.string "¡Repitamos mañana!$"

SE_Text_LucasRematchNo:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}León:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, vale. Seguiré entrenando\n"
	.string "aquí por ahora.$"
