MtCoronet_2F_sinnoh_MapScripts::
	.byte 0

MtCoronet_2F_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_unset FLAG_RECEIVED_SN_MT_CORONET_2F_BLACK_FLUTE, MtCoronet_2F_EventScript_PtNpc1_TryAgainGiveBlackFlute
	msgbox MtCoronet_2F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

MtCoronet_2F_Text_PtNpc1_0::
	.string "El Monte Corona está lleno de\n"
	.string "sorpresas. ¿Quién sabe qué más habrá\l"
	.string "enterrado aquí?$"

MtCoronet_2F_EventScript_PtNpc1_TryAgainGiveBlackFlute::
	msgbox MtCoronet_2F_Text_PtNpc1_1, MSGBOX_DEFAULT
	giveitem ITEM_BLACK_FLUTE, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	call MtCoronet_2F_EventScript_PtNpc1_YouMustStopTeamGalactic
	release
	end

MtCoronet_2F_EventScript_PtNpc1_YouMustStopTeamGalactic::
	setflag FLAG_RECEIVED_SN_MT_CORONET_2F_BLACK_FLUTE
	msgbox MtCoronet_2F_Text_PtNpc1_2, MSGBOX_DEFAULT
	return

MtCoronet_2F_Text_PtNpc1_2::
	.string "El Monte Corona está lleno de\n"
	.string "sorpresas. ¿Quién sabe qué más habrá\l"
	.string "enterrado aquí?$"

MtCoronet_2F_Text_PtNpc1_1::
	.string "Uf… Estos túneles no acaban nunca.\p"
	.string "Encontré esta extraña flauta\n"
	.string "excavando, pero no me sirve de nada.\p"
	.string "Toma, te la puedes quedar.$"
