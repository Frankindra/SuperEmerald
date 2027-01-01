MagmaHideout_2F_1R_MapScripts::
	.byte 0

MagmaHideout_2F_1R_EventScript_Grunt14::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_14, MagmaHideout_2F_1R_Text_Grunt14Intro, MagmaHideout_2F_1R_Text_Grunt14Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt14PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_3, MagmaHideout_2F_1R_Text_Grunt3Intro, MagmaHideout_2F_1R_Text_Grunt3Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_4, MagmaHideout_2F_1R_Text_Grunt4Intro, MagmaHideout_2F_1R_Text_Grunt4Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_5, MagmaHideout_2F_1R_Text_Grunt5Intro, MagmaHideout_2F_1R_Text_Grunt5Defeat
	msgbox MagmaHideout_2F_1R_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_1R_Text_Grunt14Intro:
	.string "¿Cómo, cómo, cómo?\p"
	.string "¡Aquí dentro solo pueden estar los\n"
	.string "miembros del Team Magma!\p"
	.string "Pero tú no llevas el uniforme\n"
	.string "del Team Magma…\p"
	.string "¡Me das mala espina!\n"
	.string "¡Combate conmigo!$"

MagmaHideout_2F_1R_Text_Grunt14Defeat:
	.string "Ay, ay, ay…\n"
	.string "Mi orgullo del Team Magma…$"

MagmaHideout_2F_1R_Text_Grunt14PostBattle:
	.string "Si sueles pasar frío, deberías\n"
	.string "unirte al Team Magma.$"

MagmaHideout_2F_1R_Text_Grunt3Intro:
	.string "¡Alto ahí!\p"
	.string "¿De verdad crees que me voy a\n"
	.string "callar y dejarte pasar sin más?$"

MagmaHideout_2F_1R_Text_Grunt3Defeat:
	.string "¡Ay, madre!\n"
	.string "¡Me rindo!$"

MagmaHideout_2F_1R_Text_Grunt3PostBattle:
	.string "A lo mejor habría sido mejor\n"
	.string "dejarte pasar sin decir ni pío…$"

MagmaHideout_2F_1R_Text_Grunt4Intro:
	.string "¡Ajá!\n"
	.string "¡Alguien se ha colado!$"

MagmaHideout_2F_1R_Text_Grunt4Defeat:
	.string "¡Graaah!$"

MagmaHideout_2F_1R_Text_Grunt4PostBattle:
	.string "Ya he perdido.\p"
	.string "¿De verdad tengo que seguir dando\n"
	.string "vueltas en círculo?$"

MagmaHideout_2F_1R_Text_Grunt5Intro:
	.string "¡Anda, anda!\n"
	.string "¡Alguien se ha colado!$"

MagmaHideout_2F_1R_Text_Grunt5Defeat:
	.string "Qué fastidio…$"

MagmaHideout_2F_1R_Text_Grunt5PostBattle:
	.string "La verdad es que no se me da muy\n"
	.string "bien combatir…$"

