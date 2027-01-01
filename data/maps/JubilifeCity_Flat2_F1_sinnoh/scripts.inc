JubilifeCity_Flat2_F1_sinnoh_MapScripts::
	.byte 0


JubilifeCity_Flat2_F1_EventScript_PtNpc1::
	msgbox JubilifeCity_Flat2_F1_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_Flat2_F1_Text_PtNpc1::
	.string "Los Pokémon son criaturas\n"
	.string "maravillosas y muy misteriosas.\p"
	.string "Pero para un Entrenador, lo clave\n"
	.string "es combatir con sus Pokémon.\p"
	.string "Al fin y al cabo, todo se reduce\n"
	.string "a eso.$"

JubilifeCity_Flat2_F1_EventScript_PtNpc2::
	msgbox JubilifeCity_Flat2_F1_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_Flat2_F1_Text_PtNpc2::
	.string "¡Hola, joven Entrenador!\p"
	.string "Si te quedas atascado y no sabes\n"
	.string "qué hacer…\p"
	.string "¡Habla con la gente! ¡Habla con\n"
	.string "todo el mundo que veas!\p"
	.string "¡Ve a sitios! ¡Explora todo lo\n"
	.string "que puedas!\p"
	.string "Así descubrirás un montón de\n"
	.string "lugares nuevos.$"

JubilifeCity_Flat2_F1_EventScript_PtNpc3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox JubilifeCity_Flat2_F1_Text_PtNpc3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JubilifeCity_Flat2_F1_Text_PtNpc3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Kukkuuuh!$"
