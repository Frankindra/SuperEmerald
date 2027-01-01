SixIsland_GreenPath_Frlg_MapScripts::
	.byte 0

SixIsland_GreenPath_EventScript_RightRouteSign::
	msgbox SixIsland_GreenPath_Text_LeftRouteSign, MSGBOX_SIGN
	end

SixIsland_GreenPath_EventScript_LeftRouteSign::
	msgbox SixIsland_GreenPath_Text_RightRouteSign, MSGBOX_SIGN
	end

SixIsland_GreenPath_Text_JaclynIntro::
	.string "¿Eh…?\p"
	.string "Estaba pensando en mi casa y,\n"
	.string "¿acabo aquí con TELETRANSPORTE?$"

SixIsland_GreenPath_Text_JaclynDefeat::
	.string "¡Menudo fallo!$"

SixIsland_GreenPath_Text_JaclynPostBattle::
	.string "¡Qué cabeza tengo!\p"
	.string "¡Debo concentrarme para usar bien\n"
	.string "TELETRANSPORTE hasta mi casa!$"

SixIsland_GreenPath_Text_LeftRouteSign::
	.string "Vía Verde\n"
	.string "Bosque Padrón MÁS ADELANTE$"

SixIsland_GreenPath_Text_RightRouteSign::
	.string "Vía Verde\n"
	.string "¡Piensa en verde, cuida el entorno!$"

