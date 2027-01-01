SSAqua_RoomSE_hns_MapScripts::
	.byte 0


SSAqua_RoomSE_EventScript_Peg::
	trainerbattle_double TRAINER_MEG_AND_PEG_HNS, SSAqua_RoomSE_Text_TwinsMegandpeg2Seen, SSAqua_RoomSE_Text_TwinsMegandpeg2Beaten, SE_Text_NeedsTwoMons_Peg
	special GetPlayerBigGuyGirlString
	msgbox SSAqua_RoomSE_Text_TwinsMegandpeg2After, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSE_Text_TwinsMegandpeg2After::
	.string "¡A veces los niños son más listos\n"
	.string "que los mayores!$"

SSAqua_RoomSE_Text_TwinsMegandpeg2Beaten::
	.string "¡Oh! ¡Hemos perdido!$"

SSAqua_RoomSE_Text_TwinsMegandpeg2Seen::
	.string "¡No soy un bebé!\n"
	.string "¡Eso no se le dice a una dama!$"

SSAqua_RoomSE_EventScript_Meg::
	trainerbattle_double TRAINER_MEG_AND_PEG_HNS, SSAqua_RoomSE_Text_TwinsMegandpeg1Seen, SSAqua_RoomSE_Text_TwinsMegandpeg1Beaten, SE_Text_NeedsTwoMons_Meg
	special GetPlayerBigGuyGirlString
	msgbox SSAqua_RoomSE_Text_TwinsMegandpeg1After, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSE_Text_TwinsMegandpeg1After::
	.string "¡Llamarnos bebés a las chicas\n"
	.string "es de muy mala educación!$"

SSAqua_RoomSE_Text_TwinsMegandpeg1Beaten::
	.string "¡Oh! ¡Hemos perdido!$"

SSAqua_RoomSE_Text_TwinsMegandpeg1Seen::
	.string "¿Crees que soy un bebé?\n"
	.string "¡Eso no es justo!$"

SSAqua_RoomSE_EventScript_Colin::
	trainerbattle_single TRAINER_COLIN_HNS, SSAqua_RoomSE_Text_PokefanmColinSeen, SSAqua_RoomSE_Text_PokefanmColinBeaten
	msgbox SSAqua_RoomSE_Text_PokefanmColinAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSE_Text_PokefanmColinAfter::
	.string "¿Viajas completamente a solas?\n"
	.string "¿No está preocupada tu madre?$"

SSAqua_RoomSE_Text_PokefanmColinBeaten::
	.string "¡Eres muy fuerte!$"

SSAqua_RoomSE_Text_PokefanmColinSeen::
	.string "¡Eh! ¿Quieres echar un combate\n"
	.string "conmigo?$"
