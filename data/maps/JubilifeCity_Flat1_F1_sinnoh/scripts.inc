JubilifeCity_Flat1_F1_sinnoh_MapScripts::
	.byte 0


JubilifeCity_Flat1_F1_EventScript_PtNpc1::
	msgbox JubilifeCity_Flat1_F1_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_Flat1_F1_Text_PtNpc1::
	.string "Conseguí mi Pikachu intercambiando\n"
	.string "con alguien de otra parte.\p"
	.string "Crece muy rápido, así que su nivel\n"
	.string "también sube enseguida.\p"
	.string "Pero no siempre me hace caso…\p"
	.string "Es porque solo tengo una Medalla\n"
	.string "de Gimnasio.\p"
	.string "Aunque no siempre sea fácil, ¡es\n"
	.string "mi compañero insustituible!$"

JubilifeCity_Flat1_F1_EventScript_PtNpc2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox JubilifeCity_Flat1_F1_Text_PtNpc2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JubilifeCity_Flat1_F1_Text_PtNpc2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pikapikapikaaa!$"

JubilifeCity_Flat1_F1_EventScript_PtNpc3::
	msgbox JubilifeCity_Flat1_F1_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_Flat1_F1_Text_PtNpc3::
	.string "Trabajo en la cadena de TV.\n"
	.string "¡Muchas horas, pero divertido!$"
