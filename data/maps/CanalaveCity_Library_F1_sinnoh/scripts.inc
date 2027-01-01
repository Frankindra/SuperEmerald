CanalaveCity_Library_F1_sinnoh_MapScripts::
	.byte 0

CanalaveCity_Library_F1_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_LAKE_VALOR_EXPLODED, CanalaveCity_Library_F1_EventScript_PtNpc1_ThatWasntMeScreaming
	msgbox CanalaveCity_Library_F1_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F1_Text_PtNpc1_0::
	.string "Hola. Esto es la Biblioteca de\n"
	.string "Ciudad Canal.\p"
	.string "Por favor, guarda silencio mientras\n"
	.string "estés en el recinto.$"

CanalaveCity_Library_F1_EventScript_PtNpc1_ThatWasntMeScreaming::
	msgbox CanalaveCity_Library_F1_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F1_Text_PtNpc1_1::
	.string "¡H-hola! Esto es la Biblioteca de\n"
	.string "Ciudad Canal.\p"
	.string "Por favor, guarda silencio mientras\n"
	.string "estés en el recinto.\p"
	.string "Desde luego, no fui yo quien gritó:\p"
	.string "“¡Aaaah!!”\p"
	.string "ni quien chilló:\p"
	.string "“¡Socorrooo!!”\p"
	.string "¡De verdad que no era yo gritando!$"

CanalaveCity_Library_F1_EventScript_PtNpc2::
	msgbox CanalaveCity_Library_F1_Text_PtNpc2, MSGBOX_NPC
	end

CanalaveCity_Library_F1_Text_PtNpc2::
	.string "Llevo rato pidiendo que no me\n"
	.string "molesten mientras leo…\p"
	.string "Para qué me habré molestado… ¡Ahora\n"
	.string "estoy de los nervios!$"

CanalaveCity_Library_F1_EventScript_PtSign1::
	msgbox CanalaveCity_Library_F1_Text_PtSign1, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign1::
	.string "Las estanterías, altas como el\n"
	.string "techo, están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign2::
	msgbox CanalaveCity_Library_F1_Text_PtSign2, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign2::
	.string "Los estantes están llenos de libros\n"
	.string "gastados de tanto ser leídos.$"

CanalaveCity_Library_F1_EventScript_PtSign3::
	msgbox CanalaveCity_Library_F1_Text_PtSign3, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign3::
	.string "Las estanterías, altas como el\n"
	.string "techo, están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign4::
	msgbox CanalaveCity_Library_F1_Text_PtSign4, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign4::
	.string "Las estanterías, altas como el\n"
	.string "techo, están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign5::
	msgbox CanalaveCity_Library_F1_Text_PtSign5, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign5::
	.string "Las estanterías, altas como el\n"
	.string "techo, están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign6::
	msgbox CanalaveCity_Library_F1_Text_PtSign6, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign6::
	.string "Las estanterías, altas como el\n"
	.string "techo, están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign7::
	msgbox CanalaveCity_Library_F1_Text_PtSign7, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign7::
	.string "Las estanterías, altas como el\n"
	.string "techo, están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign8::
	msgbox CanalaveCity_Library_F1_Text_PtSign8, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign8::
	.string "Los estantes están llenos de libros\n"
	.string "gastados de tanto ser leídos.$"

CanalaveCity_Library_F1_EventScript_PtSign9::
	msgbox CanalaveCity_Library_F1_Text_PtSign9, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign9::
	.string "Los estantes están llenos de libros\n"
	.string "gastados de tanto ser leídos.$"

CanalaveCity_Library_F1_EventScript_PtSign10::
	msgbox CanalaveCity_Library_F1_Text_PtSign10, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign10::
	.string "Los estantes están llenos de libros\n"
	.string "gastados de tanto ser leídos.$"

CanalaveCity_Library_F1_EventScript_PtSign11::
	msgbox CanalaveCity_Library_F1_Text_PtSign11, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign11::
	.string "Las estanterías, altas como el\n"
	.string "techo, están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign12::
	msgbox CanalaveCity_Library_F1_Text_PtSign12, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign12::
	.string "Las estanterías, altas como el\n"
	.string "techo, están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign13::
	msgbox CanalaveCity_Library_F1_Text_PtSign13, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign13::
	.string "Las estanterías, altas como el\n"
	.string "techo, están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign14::
	msgbox CanalaveCity_Library_F1_Text_PtSign14, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign14::
	.string "Las estanterías, altas como el\n"
	.string "techo, están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign15::
	msgbox CanalaveCity_Library_F1_Text_PtSign15, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign15::
	.string "Las estanterías llegan hasta el\n"
	.string "techo y están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign16::
	msgbox CanalaveCity_Library_F1_Text_PtSign16, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign16::
	.string "Las estanterías llegan hasta el\n"
	.string "techo y están repletas de libros.$"

CanalaveCity_Library_F1_EventScript_PtSign17::
	msgbox CanalaveCity_Library_F1_Text_PtSign17, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign17::
	.string "Las estanterías están llenas de\n"
	.string "libros gastados de tanto leerlos.$"

CanalaveCity_Library_F1_EventScript_PtSign18::
	msgbox CanalaveCity_Library_F1_Text_PtSign18, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign18::
	.string "Las estanterías están llenas de\n"
	.string "libros gastados de tanto leerlos.$"

CanalaveCity_Library_F1_EventScript_PtSign19::
	msgbox CanalaveCity_Library_F1_Text_PtSign19, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign19::
	.string "Las estanterías están llenas de\n"
	.string "libros gastados de tanto leerlos.$"

CanalaveCity_Library_F1_EventScript_PtSign20::
	msgbox CanalaveCity_Library_F1_Text_PtSign20, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign20::
	.string "Las estanterías están llenas de\n"
	.string "libros gastados de tanto leerlos.$"

CanalaveCity_Library_F1_EventScript_PtSign21::
	msgbox CanalaveCity_Library_F1_Text_PtSign21, MSGBOX_SIGN
	end

CanalaveCity_Library_F1_Text_PtSign21::
	.string "Las estanterías están llenas de\n"
	.string "libros gastados de tanto leerlos.$"
