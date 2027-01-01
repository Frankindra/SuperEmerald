

CanalaveCity_EventScript_PtNpc1::
	lock
	faceplayer
	call CanalaveCity_EventScript_SNExploded
	goto_if_eq VAR_RESULT, TRUE, CanalaveCity_EventScript_PtNpc1_SNVar0
	msgbox CanalaveCity_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Text_PtNpc1::
	.string "¿Qué tal? Llevas la ropa húmeda.\p"
	.string "¿Has ido en barco a ISLA HIERRO a\n"
	.string "por una Máquina Oculta, verdad?$"

CanalaveCity_EventScript_PtNpc1_SNVar0::
	msgbox CanalaveCity_EventScript_PtNpc1_Text_SNVar0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_EventScript_PtNpc1_Text_SNVar0::
	.string "Lo de antes no fue un terremoto.\n"
	.string "¡Parece una misteriosa explosión!$"

CanalaveCity_EventScript_SNExplodedEnd::
	return

CanalaveCity_EventScript_SNExploded::
	setvar VAR_RESULT, FALSE
	goto_if_ne VAR_SN_SINNOH_STORY, 31, CanalaveCity_EventScript_SNExplodedEnd
	goto_if_set FLAG_SN_RECEIVED_GALACTIC_KEY, CanalaveCity_EventScript_SNExplodedEnd
	setvar VAR_RESULT, TRUE
	goto CanalaveCity_EventScript_SNExplodedEnd

CanalaveCity_EventScript_PtNpc2::
	lock
	faceplayer
	call CanalaveCity_EventScript_SNExploded
	goto_if_eq VAR_RESULT, TRUE, CanalaveCity_EventScript_PtNpc2_SNVar0
	msgbox CanalaveCity_Text_PtNpc2, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Text_PtNpc2::
	.string "Mi Psyduck está muy unido a mí.\n"
	.string "¡Eso potencia mucho su RETRIBUCIÓN!$"

CanalaveCity_EventScript_PtNpc2_SNVar0::
	msgbox CanalaveCity_EventScript_PtNpc2_Text_SNVar0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_EventScript_PtNpc2_Text_SNVar0::
	.string "¡N-ni siquiera la PREMONICIÓN de\n"
	.string "PS-PSYDUCK predijo ese temblor!$"

CanalaveCity_EventScript_PtNpc3_Base::
	msgbox CanalaveCity_Text_PtNpc3, MSGBOX_DEFAULT
	release
	end

CanalaveCity_EventScript_PtNpc3::
	lock
	faceplayer
	call CanalaveCity_EventScript_SNExploded
	goto_if_eq VAR_RESULT, TRUE, CanalaveCity_EventScript_PtNpc3_SNVar0
	goto_if_unset FLAG_SINNOH_BADGE6_GET, CanalaveCity_EventScript_PtNpc3_Base
	goto_if_lt VAR_SN_SINNOH_STORY, 31, CanalaveCity_EventScript_PtNpc3_SNVar1
	goto CanalaveCity_EventScript_PtNpc3_Base

CanalaveCity_EventScript_PtNpc3_SNVar1::
	msgbox CanalaveCity_EventScript_PtNpc3_Text_SNVar1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_EventScript_PtNpc3_Text_SNVar1::
	.string "Hay un chico muy impaciente\n"
	.string "esperando frente a la biblioteca.\p"
	.string "Está tan nervioso que solo verlo me\n"
	.string "pone de los nervios a mí también.$"

CanalaveCity_Text_PtNpc3::
	.string "¡Te doy la bienvenida a Ciudad\n"
	.string "Canal, la ciudad de los canales!\p"
	.string "Antaño, este puerto era un gran\n"
	.string "centro de transporte de mercancías.$"

CanalaveCity_EventScript_PtNpc3_SNVar0::
	msgbox CanalaveCity_EventScript_PtNpc3_Text_SNVar0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_EventScript_PtNpc3_Text_SNVar0::
	.string "¿Qué fue ese temblor? ¡Creí que el\n"
	.string "MONTE CORONA entraba en erupción!$"

CanalaveCity_EventScript_PtNpc4::
	lock
	faceplayer
	call CanalaveCity_EventScript_SNExploded
	goto_if_eq VAR_RESULT, TRUE, CanalaveCity_EventScript_PtNpc4_SNVar0
	msgbox CanalaveCity_Text_PtNpc4, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Text_PtNpc4::
	.string "Voy a estudiar a la biblioteca.\p"
	.string "Me interesa mucho el tema del\n"
	.string "tiempo y del espacio.$"

CanalaveCity_EventScript_PtNpc4_SNVar0::
	msgbox CanalaveCity_EventScript_PtNpc4_Text_SNVar0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_EventScript_PtNpc4_Text_SNVar0::
	.string "¡Eh, eh! ¡Viejo y chavales!\n"
	.string "¿Os habéis enterado?\p"
	.string "¡Dicen que hubo una enorme\n"
	.string "explosión en el Lago Valor!\p"
	.string "Aunque dicen que ya está todo\n"
	.string "bien. Al final fue mucho ruido.$"

CanalaveCity_EventScript_PtNpc5::
	lock
	faceplayer
	call CanalaveCity_EventScript_SNExploded
	goto_if_eq VAR_RESULT, TRUE, CanalaveCity_EventScript_PtNpc5_SNVar0
	msgbox CanalaveCity_Text_PtNpc5, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Text_PtNpc5::
	.string "El Líder y los Entrenadores de este\n"
	.string "gimnasio suelen ir a Isla Hierro.\p"
	.string "No solo entrenan a sus Pokémon,\n"
	.string "también se ponen en forma allí.$"

CanalaveCity_EventScript_PtNpc5_SNVar0::
	msgbox CanalaveCity_EventScript_PtNpc5_Text_SNVar0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_EventScript_PtNpc5_Text_SNVar0::
	.string "¡No doy crédito! ¿Qué habrá podido\n"
	.string "explotar en el Lago Valor?$"

CanalaveCity_EventScript_SailorEldritch::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_GAME_CLEAR, CanalaveCity_EventScript_SNEldritchMenu
	goto_if_set FLAG_SN_ELDRITCH_SON_WOKE, CanalaveCity_EventScript_SNEldritchWoke
	checkitem ITEM_LUNAR_WING
	goto_if_eq VAR_RESULT, TRUE, CanalaveCity_EventScript_SNEldritchTakeWing
	goto_if_set FLAG_SN_ELDRITCH_ASKED, CanalaveCity_EventScript_SNEldritchMenu
	setflag FLAG_SN_ELDRITCH_ASKED
	msgbox CanalaveCity_Text_SNGoingToFullmoon, MSGBOX_DEFAULT
	msgbox CanalaveCity_Text_SNCountingOnYou, MSGBOX_DEFAULT
	goto CanalaveCity_EventScript_SNEldritchMenu

CanalaveCity_EventScript_SailorMenu::
	dynmultipush CanalaveCity_Text_DestCancel, 3
	dynmultistack 0, 0, FALSE, 4, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, CanalaveCity_EventScript_SailIronIsland
	case 1, CanalaveCity_EventScript_SailFullmoon
	case 2, CanalaveCity_EventScript_SailNewmoon
	msgbox CanalaveCity_Text_TellWheneverSetSail, MSGBOX_DEFAULT
	release
	end

CanalaveCity_EventScript_SNEldritchMenu::
	msgbox CanalaveCity_Text_DoYouWannaSetSail, MSGBOX_DEFAULT
	dynmultipush CanalaveCity_Text_DestIronIsland, 0
	goto_if_unset FLAG_SYS_GAME_CLEAR, CanalaveCity_EventScript_SailorMenu
	dynmultipush CanalaveCity_Text_DestFullmoon, 1
	dynmultipush CanalaveCity_Text_DestNewmoon, 2
	goto CanalaveCity_EventScript_SailorMenu

CanalaveCity_Text_DestNewmoon::
	.string "Isla Lunanueva$"

CanalaveCity_Text_DestFullmoon::
	.string "Isla Plenilunio$"

CanalaveCity_Text_TellWheneverSetSail::
	.string "¡Tú avísame en cuanto quieras\n"
	.string "zarpar!$"

CanalaveCity_EventScript_SailNewmoon::
	msgbox CanalaveCity_Text_SailorAllAboard, MSGBOX_DEFAULT
	closemessage
	warp MAP_NEWMOON_ISLAND_SINNOH, 23, 20
	waitstate
	release
	end

CanalaveCity_Text_SailorAllAboard::
	.string "¡Muy bien! ¡Todos a bordo!$"

CanalaveCity_EventScript_SailFullmoon::
	msgbox CanalaveCity_Text_SailorAllAboard, MSGBOX_DEFAULT
	closemessage
	warp MAP_FULLMOON_ISLAND_SINNOH, 8, 20
	waitstate
	release
	end

CanalaveCity_EventScript_SailIronIsland::
	msgbox CanalaveCity_Text_SailorAllAboard, MSGBOX_DEFAULT
	closemessage
	warp MAP_IRON_ISLAND_SINNOH, 4, 22
	waitstate
	release
	end

CanalaveCity_Text_DestCancel::
	.string "CANCELAR$"

CanalaveCity_Text_DestIronIsland::
	.string "Isla Hierro$"

CanalaveCity_Text_DoYouWannaSetSail::
	.string "¡Ah del barco! Soy el marinero\n"
	.string "Marín. ¿Quieres zarpar?$"

CanalaveCity_Text_SNCountingOnYou::
	.string "¡Los dos contamos contigo!\p"
	.string "Solo tú puedes despertar a mi hijo\n"
	.string "de esa horrible pesadilla…\p"
	.string "¡Por favor, necesito el Ala Lunar\n"
	.string "de Isla Plenilunio para despertarlo!\p"
	.string "Fui allí, pero no la encontré…$"

CanalaveCity_Text_SNGoingToFullmoon::
	.string "¿Tú… Vas a ir a Isla Plenilunio\n"
	.string "por nosotros?$"

CanalaveCity_EventScript_SNEldritchTakeWing::
	msgbox CanalaveCity_Text_SNTakeLunarWing, MSGBOX_DEFAULT
	goto CanalaveCity_EventScript_SNEldritchMenu

CanalaveCity_Text_SNTakeLunarWing::
	.string "¡El Ala Lunar…! ¡Por favor,\n"
	.string "llévasela a mi hijo…!$"

CanalaveCity_EventScript_SNEldritchWoke::
	goto_if_set FLAG_SN_ELDRITCH_THANKED, CanalaveCity_EventScript_SNEldritchMenu
	setflag FLAG_SN_ELDRITCH_THANKED
	msgbox CanalaveCity_Text_SNComeSailWithMe, MSGBOX_DEFAULT
	goto CanalaveCity_EventScript_SNEldritchMenu

CanalaveCity_Text_SNComeSailWithMe::
	.string "¡Ver a mi chico ya recuperado me\n"
	.string "hace sentir genial!\p"
	.string "¡He recobrado mi espíritu marinero!\n"
	.string "¡Ven a navegar conmigo luego!$"

CanalaveCity_EventScript_PtNpc6::
	lock
	faceplayer
	goto_if_set FLAG_SN_LAKE_VALOR_EXPLODED_4, CanalaveCity_EventScript_PtNpc6_PsyduckCryGuaagwa
	msgbox CanalaveCity_Text_PtNpc6_0, MSGBOX_DEFAULT
	goto CanalaveCity_EventScript_PtNpc6_NPCEnd

CanalaveCity_EventScript_PtNpc6_NPCEnd::
	release
	end

CanalaveCity_Text_PtNpc6_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Gua?$"

CanalaveCity_EventScript_PtNpc6_PsyduckCryGuaagwa::
	msgbox CanalaveCity_Text_PtNpc6_1, MSGBOX_DEFAULT
	goto CanalaveCity_EventScript_PtNpc6_NPCEnd

CanalaveCity_Text_PtNpc6_1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gua! ¡Gua! ¿Gua? ¡Guaa!\n"
	.string "¿¡Guuagua?!$"

CanalaveCity_EventScript_PtSign1::
	msgbox CanalaveCity_Text_PtSign1, MSGBOX_SIGN
	end

CanalaveCity_Text_PtSign1::
	.string "Biblioteca de Ciudad Canal$"

CanalaveCity_EventScript_PtSign2::
	msgbox CanalaveCity_Text_PtSign2, MSGBOX_SIGN
	end

CanalaveCity_Text_PtSign2::
	.string "GIMNASIO POKéMON DE CIUDAD CANAL\n"
	.string "LÍDER: Acerón\l"
	.string "El Hombre con Cuerpo de Acero$"

CanalaveCity_EventScript_PtSign3::
	msgbox CanalaveCity_Text_PtSign3, MSGBOX_SIGN
	end

CanalaveCity_Text_PtSign3::
	.string "Muelle de Ciudad Canal$"

CanalaveCity_EventScript_PtSign4::
	msgbox CanalaveCity_Text_PtSign4, MSGBOX_SIGN
	end

CanalaveCity_Text_PtSign4::
	.string "Puerto de Carga de Ciudad Canal$"

CanalaveCity_EventScript_PtSign5::
	msgbox CanalaveCity_Text_PtSign5, MSGBOX_SIGN
	end

CanalaveCity_Text_PtSign5::
	.string "Casa del Marinero MARÍN$"

CanalaveCity_EventScript_PtSign6::
	msgbox CanalaveCity_Text_PtSign6, MSGBOX_SIGN
	end

CanalaveCity_Text_PtSign6::
	.string "Posada del Puerto: Refugio para\n"
	.string "marineros inquietos “¡Disfruta de\l"
	.string "dulces sueños en nuestras camas!”$"
