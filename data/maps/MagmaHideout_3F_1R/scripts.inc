MagmaHideout_3F_1R_MapScripts::
	.byte 0

MagmaHideout_3F_1R_EventScript_Grunt9::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_9, MagmaHideout_3F_1R_Text_Grunt9Intro, MagmaHideout_3F_1R_Text_Grunt9Defeat
	msgbox MagmaHideout_3F_1R_Text_Grunt9PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_1R_EventScript_Grunt16::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_16, MagmaHideout_3F_1R_Text_Grunt16Intro, MagmaHideout_3F_1R_Text_Grunt16Defeat
	msgbox MagmaHideout_3F_1R_Text_Grunt16PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_1R_Text_Grunt9Intro:
	.string "¿Qué he hecho yo para merecer este\n"
	.string "puesto de guardia?\p"
	.string "¡Me arde la oreja izquierda!$"

MagmaHideout_3F_1R_Text_Grunt9Defeat:
	.string "Me está dando un golpe de calor…$"

MagmaHideout_3F_1R_Text_Grunt9PostBattle:
	.string "¿Te parece raro que llevemos\n"
	.string "capuchas en este volcán con magma?$"

MagmaHideout_3F_1R_Text_Grunt16Intro:
	.string "Nos unimos para ayudar a nuestro\n"
	.string "jefe a cumplir su gran sueño.\p"
	.string "Me da igual si eres del Team Aqua\n"
	.string "o alguien que pasaba por aquí.\p"
	.string "¡Nadie se interpone en nuestro\n"
	.string "camino y se va de rositas!$"

MagmaHideout_3F_1R_Text_Grunt16Defeat:
	.string "¡Oh, no!\n"
	.string "¡No eres de fiar en absoluto!$"

MagmaHideout_3F_1R_Text_Grunt16PostBattle:
	.string "¡Escúchame!\n"
	.string "¡El Team Magma tiene razón!\p"
	.string "No hagas caso al Team Aqua.\n"
	.string "¡No te creas sus mentiras!$"

