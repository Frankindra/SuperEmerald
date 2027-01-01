IronIsland_B2F_Right_sinnoh_MapScripts::
	.byte 0


IronIsland_B2F_Right_EventScript_Noel::
	trainerbattle_single TRAINER_LOLA_3_SINNOH, IronIsland_B2F_Right_Text_NoelIntro, IronIsland_B2F_Right_Text_NoelDefeat
	msgbox IronIsland_B2F_Right_Text_NoelPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Right_Text_NoelPost::
	.string "Hace mucho trabajé aquí, antes de\n"
	.string "que cerraran la mina.\p"
	.string "También trabajé en la forja cerca\n"
	.string "de Pueblo Aromaflor.\p"
	.string "Se podría decir que el hierro me\n"
	.string "atrae como un imán.$"

IronIsland_B2F_Right_Text_NoelDefeat::
	.string "El héroe obrero se despide…$"

IronIsland_B2F_Right_Text_NoelIntro::
	.string "¡El héroe obrero te saluda!$"

IronIsland_B2F_Right_EventScript_Braden::
	trainerbattle_single TRAINER_LOLA_4_SINNOH, IronIsland_B2F_Right_Text_BradenIntro, IronIsland_B2F_Right_Text_BradenDefeat
	msgbox IronIsland_B2F_Right_Text_BradenPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Right_Text_BradenPost::
	.string "Reviso los montacargas a menudo.\n"
	.string "¡Puedes fiarte de su seguridad!$"

IronIsland_B2F_Right_Text_BradenDefeat::
	.string "¡Todo en orden! ¡Parece seguro!\n"
	.string "¡Ni un solo problema a la vista!$"

IronIsland_B2F_Right_Text_BradenIntro::
	.string "Mientras reviso los montacargas,\n"
	.string "¡me centraré en combatir contigo!$"
