CanalaveCity_House3_sinnoh_MapScripts::
	.byte 0


CanalaveCity_House3_EventScript_PtNpc1::
	lock
	goto_if_unset FLAG_SYS_GAME_CLEAR, CanalaveCity_House3_EventScript_SNBoyAwake
	goto_if_set FLAG_SN_ELDRITCH_SON_WOKE, CanalaveCity_House3_EventScript_SNBoyScary
	checkitem ITEM_LUNAR_WING
	goto_if_eq VAR_RESULT, FALSE, CanalaveCity_House3_EventScript_SNBoyThrash
	msgbox CanalaveCity_House3_Text_SNWingGlows, MSGBOX_DEFAULT
	playfanfare MUS_HEAL
	waitfanfare
	applymovement LOCALID_ELDRITCH_BOY, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox CanalaveCity_House3_Text_SNWokeUp, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SN_ELDRITCH_SON_WOKE
	applymovement LOCALID_ELDRITCH_MOM, Common_Movement_ExclamationMark
	waitmovement 0
	sn_walktoplayer LOCALID_ELDRITCH_MOM, SN_SPEED_FAST, 0, 0
	waitmovement LOCALID_ELDRITCH_MOM
	sn_playerface LOCALID_ELDRITCH_MOM, 1
	waitmovement OBJ_EVENT_ID_PLAYER
	msgbox CanalaveCity_House3_Text_SNYoureAwake, MSGBOX_DEFAULT
	msgbox CanalaveCity_House3_Text_SNNeverForget, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_SNNeverForget::
	.string "¡Gracias! ¡Nunca te olvidaremos!$"

CanalaveCity_House3_Text_SNYoureAwake::
	.string "¡Ay, Dios mío! ¡Has despertado!\p"
	.string "Ay, hijo mío… Yo… no sé ni qué\n"
	.string "decir…$"

CanalaveCity_House3_Text_SNWokeUp::
	.string "¡El niño se ha despertado!$"

CanalaveCity_House3_Text_SNWingGlows::
	.string "El niño se agita entre sueños.\p"
	.string "La Pluma Lunar de {PLAYER} empezó\n"
	.string "a brillar…\p"
	.string "¡El rostro del niño se volvió\n"
	.string "tranquilo y sereno!$"

CanalaveCity_House3_EventScript_SNBoyThrash::
	msgbox CanalaveCity_House3_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_PtNpc1::
	.string "El niño se agita entre sueños.\p"
	.string "Parece estar sufriendo… Está\n"
	.string "murmurando algo…\p"
	.string "“DAR… DARK… me está… mirando…”$"

CanalaveCity_House3_EventScript_SNBoyScary::
	faceplayer
	msgbox CanalaveCity_House3_Text_SNScary, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_SNScary::
	.string "No podía despertarme… Lo vi…\p"
	.string "Era un sueño horrible… Un lugar muy\n"
	.string "oscuro…\p"
	.string "Y había un Pokémon oscuro…\p"
	.string "Pero, papá, mamá… siempre podía oír\n"
	.string "vuestras voces…$"

CanalaveCity_House3_EventScript_SNBoyAwake::
	faceplayer
	msgbox CanalaveCity_House3_Text_SNSailor, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_SNSailor::
	.string "¡Voy a ser Marinero como mi papá!\p"
	.string "¡Es todo un hombretón! ¡Ni el mar le\n"
	.string "da miedo!\p"
	.string "¡Aunque ser LÍDER de gimnasio\n"
	.string "también molaría! ¡Acerón es genial!$"

CanalaveCity_House3_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_SN_ELDRITCH_SON_WOKE, CanalaveCity_House3_EventScript_SNMomThanks
	goto_if_set FLAG_SYS_GAME_CLEAR, CanalaveCity_House3_EventScript_SNMomWorried
	msgbox CanalaveCity_House3_Text_SNEnergy, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_SNEnergy::
	.string "¡Nuestro niño tiene demasiada\n"
	.string "energía! …¡Así es como debe ser!$"

CanalaveCity_House3_EventScript_SNMomWorried::
	msgbox CanalaveCity_House3_Text_PtNpc2, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_PtNpc2::
	.string "Nunca imaginé que nuestro hijo\n"
	.string "caería en esta pesadilla sin fin…\p"
	.string "Ya pasó antes en Ciudad Canal…\p"
	.string "Hubo gente que jamás despertó de sus\n"
	.string "pesadillas…\p"
	.string "…Hasta que lograron despertarlos\n"
	.string "con algo llamado Pluma Lunar.\p"
	.string "Mi marido fue a buscar una Pluma\n"
	.string "Lunar a Isla Plenilunio, sin éxito…\p"
	.string "¿Hará falta ser Entrenador para\n"
	.string "lograrlo? Qué impotencia…$"

CanalaveCity_House3_EventScript_SNMomThanks::
	msgbox CanalaveCity_House3_Text_SNCantThank, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_SNCantThank::
	.string "¡Gracias! ¡No tenemos palabras para\n"
	.string "agradecértelo, muchas gracias!$"
