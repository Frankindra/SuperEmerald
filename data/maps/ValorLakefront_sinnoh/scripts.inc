ValorLakefront_sinnoh_MapScripts::
	.byte 0

ValorLakefront_EventScript_SNCynthia::
	lock
	faceplayer
	goto_if_set FLAG_SN_HIDE_VALOR_BARRY, ValorLakefront_EventScript_SNCynthia_NoBarry
	msgbox ValorLakefront_Text_SNIHadToTalk, MSGBOX_DEFAULT
	closemessage
	sn_walktoplayer LOCALID_SN_VALOR_BARRY, SN_SPEED_FAST, 0, 0
	waitmovement LOCALID_SN_VALOR_BARRY
	sn_playerface LOCALID_SN_VALOR_BARRY, 1
	waitmovement OBJ_EVENT_ID_PLAYER
	msgbox ValorLakefront_Text_SNBarry0, MSGBOX_DEFAULT
	msgbox ValorLakefront_Text_SNSister, MSGBOX_DEFAULT
	msgbox ValorLakefront_Text_SNBarry1, MSGBOX_DEFAULT
	closemessage
	sn_walkto LOCALID_SN_VALOR_BARRY, 46, 20, SN_SPEED_FAST, 0, 0, 0
	waitmovement LOCALID_SN_VALOR_BARRY
	removeobject LOCALID_SN_VALOR_BARRY
	setflag FLAG_SN_HIDE_VALOR_BARRY
	msgbox ValorLakefront_Text_SNHesYourFriend, MSGBOX_DEFAULT
	closemessage
	sn_playerface LOCALID_SN_VALOR_CYNTHIA, 1
	waitmovement OBJ_EVENT_ID_PLAYER
	applymovement LOCALID_SN_VALOR_CYNTHIA, Common_Movement_FacePlayer
	waitmovement 0
	msgbox ValorLakefront_Text_SNPsyduck, MSGBOX_YESNO
	goto ValorLakefront_EventScript_SNCynthia_Answer

ValorLakefront_EventScript_SNCynthia_Answer::
	goto_if_eq VAR_RESULT, YES, ValorLakefront_EventScript_SNCynthia_Seen
	msgbox ValorLakefront_Text_SNHaventSeen, MSGBOX_DEFAULT
	goto ValorLakefront_EventScript_SNCynthia_Potion

ValorLakefront_EventScript_SNCynthia_Potion::
	msgbox ValorLakefront_EventScript_SNCynthia_T2, MSGBOX_DEFAULT
	giveitem ITEM_SECRET_POTION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_SECRET_POTION
	msgbox ValorLakefront_EventScript_SNCynthia_T3, MSGBOX_DEFAULT
	closemessage
	sn_walkto VAR_LAST_TALKED, 47, 18, SN_SPEED_NORMAL, 0, 0, 0
	waitmovement VAR_LAST_TALKED
	removeobject VAR_LAST_TALKED
	setflag FLAG_SN_HIDE_VALOR_CYNTHIA
	release
	end

ValorLakefront_EventScript_SNCynthia_T3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} De joven viví una gran\n"
	.string "aventura con una Pokédex.\p"
	.string "Espero que llegues a conocer todas\n"
	.string "las especies de Pokémon que hay.\p"
	.string "Puede que te ayude con el secreto\n"
	.string "del Pokémon espejismo.\p"
	.string "¡Hasta pronto!$"

ValorLakefront_EventScript_SNCynthia_T2::
	.string "En fin, lo que debes hacer es usar\n"
	.string "esta medicina en los Psyduck.\p"
	.string "Estás completando la Pokédex, así\n"
	.string "que te vendrá muy bien.$"

ValorLakefront_Text_SNHaventSeen::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿No los has visto?\n"
	.string "Junto al café de la Ruta 210.\p"
	.string "Hay un grupo de Psyduck hechos un\n"
	.string "ovillo con la cabeza entre las,\p"
	.string "eh… ¿manos?$"

ValorLakefront_EventScript_SNCynthia_Seen::
	msgbox ValorLakefront_EventScript_SNCynthia_T1, MSGBOX_DEFAULT
	goto ValorLakefront_EventScript_SNCynthia_Potion

ValorLakefront_EventScript_SNCynthia_T1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sí, eso es. Junto al café\n"
	.string "de la Ruta 210.\p"
	.string "¿Has visto a ese grupo de Psyduck\n"
	.string "hechos un ovillo, sujetándose\p"
	.string "con las manos la cabeza…?$"

ValorLakefront_Text_SNPsyduck::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bueno, volviendo a lo que\n"
	.string "te decía antes…\p"
	.string "¿Has visto al grupo de Psyduck\n"
	.string "en la Ruta 210?$"

ValorLakefront_Text_SNHesYourFriend::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Es amigo tuyo?\p"
	.string "Es más impaciente que enérgico,\n"
	.string "¿verdad?$"

ValorLakefront_Text_SNBarry1::
	.string "¿La explosión del GRAN PANTANO?\n"
	.string "No fue nada grave.\p"
	.string "Mananti me pidió que te lo dijera.\p"
	.string "Pero ese Equipo Galaxia… ¡Madre mía!\n"
	.string "¿Se han vuelto locos o qué?\p"
	.string "La próxima vez que los vea, ¡les\n"
	.string "daré una lección inolvidable!\p"
	.string "¡Nos vemos!$"

ValorLakefront_Text_SNSister::
	.string "¿Eh?\n"
	.string "¿Es tu hermana mayor?\p"
	.string "¿No? ¿No lo es?\n"
	.string "Ah, vale.$"

ValorLakefront_Text_SNBarry0::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh, {PLAYER}!\n"
	.string "¿Adónde habrá huido ese Galaxia?$"

ValorLakefront_Text_SNIHadToTalk::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Anda, hola! ¡Cuánto tiempo!\n"
	.string "¿Cómo va esa Pokédex?\p"
	.string "Vine a investigar las leyendas\n"
	.string "del lago, pero…\p"
	.string "Parece que ahora mismo el lago\n"
	.string "no está abierto al público.\p"
	.string "¿Has oído hablar de su leyenda?\p"
	.string "Dicen que hay una isla en medio\n"
	.string "del lago.\p"
	.string "Y que en esa isla habita un\n"
	.string "espejismo de un Pokémon.\p"
	.string "Nadie debe entrar en la cámara\n"
	.string "de ese Pokémon…\p"
	.string "¡Ah, es verdad! Tenía que hablarte\n"
	.string "de otra cosa…$"

ValorLakefront_EventScript_SNCynthia_NoBarry::
	msgbox ValorLakefront_Text_SNIHadToTalk, MSGBOX_DEFAULT
	msgbox ValorLakefront_Text_SNPsyduck, MSGBOX_YESNO
	goto ValorLakefront_EventScript_SNCynthia_Answer

ValorLakefront_EventScript_SNGrunt::
	trainerbattle_single TRAINER_ROBERT_2_SINNOH, ValorLakefront_EventScript_SNGrunt_Intro, ValorLakefront_EventScript_SNGrunt_Defeat, ValorLakefront_EventScript_SNGrunt_Won
	end

ValorLakefront_EventScript_SNNoCyn::
	fadescreen FADE_FROM_BLACK
	release
	end

ValorLakefront_EventScript_SNGrunt_Won::
	lock
	msgbox ValorLakefront_EventScript_SNGrunt_Post, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	setflag FLAG_SN_HIDE_VL_GRUNT
	goto_if_set FLAG_SN_RECEIVED_SECRET_POTION, ValorLakefront_EventScript_SNNoCyn
	clearflag FLAG_SN_HIDE_VALOR_CYNTHIA
	addobject LOCALID_SN_VALOR_CYNTHIA
	goto ValorLakefront_EventScript_SNNoCyn

ValorLakefront_EventScript_SNGrunt_Post::
	.string "No puedo combatir más… Estoy sin\n"
	.string "fuerzas…\p"
	.string "Tendré que dárselo al COMANDANTE…\p"
	.string "Ojalá… hubiera podido usarlo en\n"
	.string "el lago…$"

ValorLakefront_EventScript_SNGrunt_Defeat::
	.string "¡Gah! Estoy sin fuerzas…$"

ValorLakefront_EventScript_SNGrunt_Intro::
	.string "Ay, no… ¿Sigues persiguiéndome…?\p"
	.string "El lago está a la vista…\p"
	.string "No me dejas opción… ¡Mis POKéMON\n"
	.string "te van a dejar KO…!$"

ValorLakefront_EventScript_SNSuiteLady::
	lock
	faceplayer
	goto_if_set FLAG_SN_RETURNED_SUITE_KEY, ValorLakefront_EventScript_SNSuiteLady_After
	checkitem ITEM_SUITE_KEY
	goto_if_eq VAR_RESULT, TRUE, ValorLakefront_EventScript_SNSuiteLady_Key
	msgbox ValorLakefront_EventScript_SNSuiteLady_T1, MSGBOX_DEFAULT
	release
	end

ValorLakefront_EventScript_SNSuiteLady_T1::
	.string "¿Qué hago ahora…? He vuelto a\n"
	.string "perder la LLAVE SUITE por ahí…\l"
	.string "Debe de estar en algún rincón de\l"
	.string "la orilla del lago.$"

ValorLakefront_EventScript_SNSuiteLady_Key::
	msgbox ValorLakefront_EventScript_SNSuiteLady_T2, MSGBOX_DEFAULT
	giveitem ITEM_WHITE_FLUTE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_SUITE_KEY
	setflag FLAG_SN_RETURNED_SUITE_KEY
	release
	end

ValorLakefront_EventScript_SNSuiteLady_T2::
	.string "¡Oh! ¡Es mi LLAVE SUITE! ¡La has\n"
	.string "encontrado! ¡Muchísimas gracias!\l"
	.string "Acepta esto como agradecimiento.$"

ValorLakefront_EventScript_SNSuiteLady_After::
	msgbox ValorLakefront_EventScript_SNSuiteLady_T3, MSGBOX_DEFAULT
	release
	end

ValorLakefront_EventScript_SNSuiteLady_T3::
	.string "Gracias de nuevo por encontrar mi\n"
	.string "llave. Tendré más cuidado.$"


ValorLakefront_EventScript_PtSign1::
	msgbox ValorLakefront_Text_PtSign1, MSGBOX_SIGN
	end

ValorLakefront_Text_PtSign1::
	.string "Restaurante Siete Estrellas:\n"
	.string "¡Más sabor del que puedas DESEAR!$"

ValorLakefront_EventScript_SNSuiteKey::
	goto_if_set FLAG_SN_SUITE_KEY_FOUND, ValorLakefront_EventScript_SNSuiteKey_End
	lockall
	finditem ITEM_SUITE_KEY
	setflag FLAG_SN_SUITE_KEY_FOUND
	releaseall

ValorLakefront_EventScript_SNSuiteKey_End::
	end
