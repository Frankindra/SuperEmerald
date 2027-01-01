AbandonedShip_Corridors_1F_MapScripts::
	.byte 0

AbandonedShip_Corridors_1F_EventScript_Youngster::
	msgbox AbandonedShip_Corridors_1F_Text_IsntItFunHere, MSGBOX_NPC
	end

AbandonedShip_Corridors_1F_EventScript_Charlie::
	trainerbattle_single TRAINER_CHARLIE, AbandonedShip_Corridors_1F_Text_CharlieIntro, AbandonedShip_Corridors_1F_Text_CharlieDefeat
	msgbox AbandonedShip_Corridors_1F_Text_CharliePostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Corridors_1F_Text_CharlieIntro:
	.string "¿Qué tiene de gracioso llevar mi\n"
	.string "flotador a bordo del barco?$"

AbandonedShip_Corridors_1F_Text_CharlieDefeat:
	.string "¡Vaya, me has superado!$"

AbandonedShip_Corridors_1F_Text_CharliePostBattle:
	.string "¡No es fácil lanzar Poké Balls\n"
	.string "sujetándose a un flotador!$"

AbandonedShip_Corridors_1F_Text_IsntItFunHere:
	.string "¿A que es divertido esto?\n"
	.string "¡Me emociono solo de estar aquí!$"
