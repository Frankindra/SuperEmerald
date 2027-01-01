ResortArea_RibbonSyndicate_F2_sinnoh_MapScripts::
	.byte 0


ResortArea_RibbonSyndicate_F2_EventScript_SNSpa::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_SPA, ResortArea_RibbonSyndicate_F2_EventScript_SNSpa_Done
	bufferleadmonspeciesname STR_VAR_1
	msgbox ResortArea_RibbonSyndicate_F2_Text_SNSpaAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_RibbonSyndicate_F2_EventScript_SNSpa_No
	msgbox ResortArea_RibbonSyndicate_F2_Text_SNSpa1, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special SinnohSpaTreatment
	fadescreen FADE_FROM_BLACK
	msgbox ResortArea_RibbonSyndicate_F2_Text_SNSpa2, MSGBOX_DEFAULT
	setflag FLAG_DAILY_SN_SPA
	release
	end

ResortArea_RibbonSyndicate_F2_Text_SNSpa2::
	.string "Listo. Ya está.\p"
	.string "Nuestro tratamiento ha hecho que tu\n"
	.string "mimado pequeño te quiera mucho más.$"

ResortArea_RibbonSyndicate_F2_Text_SNSpa1::
	.string "Ah, sí. Por aquí, por favor…\p"
	.string "Ya estamos listos. Por favor,\n"
	.string "relaja todos los músculos.\p"
	.string "Este aceite contiene diamantes\n"
	.string "disueltos para mayor eficacia.\p"
	.string "Esta espuma contiene extracto\n"
	.string "obtenido de perlas.$"

ResortArea_RibbonSyndicate_F2_EventScript_SNSpa_No::
	msgbox ResortArea_RibbonSyndicate_F2_Text_SNSpaNo, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F2_Text_SNSpaNo::
	.string "Esperamos volver a verte pronto.$"

ResortArea_RibbonSyndicate_F2_Text_SNSpaAsk::
	.string "¿Cómo podemos atenderte hoy?\n"
	.string "¿Quizá con una sesión de spa?\p"
	.string "Nuestro tratamiento de spa hará que\n"
	.string "tu {STR_VAR_1} te coja más cariño.\p"
	.string "¿Te gustaría disfrutar de una\n"
	.string "sesión de spa, {PLAYER}?$"

ResortArea_RibbonSyndicate_F2_EventScript_SNSpa_Done::
	msgbox ResortArea_RibbonSyndicate_F2_Text_SNSpaDone, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F2_Text_SNSpaDone::
	.string "Oh, cuánto lo lamento.\p"
	.string "Solo podemos ofrecer una sesión de\n"
	.string "spa al día a nuestros miembros.$"

ResortArea_RibbonSyndicate_F2_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox ResortArea_RibbonSyndicate_F2_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F2_Text_PtNpc2_0::
	.string "Nuestro servicio es muy exclusivo.\n"
	.string "Solo aceptamos cinco socios al día.$"

ResortArea_RibbonSyndicate_F2_EventScript_PtNpc3::
	msgbox ResortArea_RibbonSyndicate_F2_Text_PtNpc3, MSGBOX_NPC
	end

ResortArea_RibbonSyndicate_F2_Text_PtNpc3::
	.string "Oh, cuánto lo lamento.\p"
	.string "Solo podemos ofrecer una sesión de\n"
	.string "spa al día a nuestros miembros.$"

ResortArea_RibbonSyndicate_F2_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox ResortArea_RibbonSyndicate_F2_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F2_Text_PtNpc4_0::
	.string "Tenemos fama de estrechar los\n"
	.string "lazos entre nuestros miembros y\p"
	.string "sus Pokémon.$"
