MagmaHideout_2F_2R_MapScripts::
	.byte 0

MagmaHideout_2F_2R_EventScript_Grunt15::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_15, MagmaHideout_2F_2R_Text_Grunt15Intro, MagmaHideout_2F_2R_Text_Grunt15Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt15PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_EventScript_Grunt6::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_6, MagmaHideout_2F_2R_Text_Grunt6Intro, MagmaHideout_2F_2R_Text_Grunt6Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt6PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_EventScript_Grunt7::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_7, MagmaHideout_2F_2R_Text_Grunt7Intro, MagmaHideout_2F_2R_Text_Grunt7Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt7PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_EventScript_Grunt8::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_8, MagmaHideout_2F_2R_Text_Grunt8Intro, MagmaHideout_2F_2R_Text_Grunt8Defeat
	msgbox MagmaHideout_2F_2R_Text_Grunt8PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_2F_2R_Text_Grunt15Intro:
	.string "No tengo nada contra ti.\n"
	.string "¡Solo cumplo órdenes!$"

MagmaHideout_2F_2R_Text_Grunt15Defeat:
	.string "Puede que haya perdido, pero…$"

MagmaHideout_2F_2R_Text_Grunt15PostBattle:
	.string "¡Desenterramos algo increíble!\n"
	.string "¡Y tenemos la ESFERA AZUL!\p"
	.string "Ya solo falta que nuestro jefe…\n"
	.string "¡Jujuju…! ¡Buajajaja!$"

MagmaHideout_2F_2R_Text_Grunt6Intro:
	.string "No aguanto el calor. Igual tendría\n"
	.string "que haberme unido al Team Aqua…$"

MagmaHideout_2F_2R_Text_Grunt6Defeat:
	.string "Sí, puede que no esté hecho para\n"
	.string "el Team Magma…$"

MagmaHideout_2F_2R_Text_Grunt6PostBattle:
	.string "¿No echas de menos el mar estando\n"
	.string "en un sitio como este?$"

MagmaHideout_2F_2R_Text_Grunt7Intro:
	.string "A veces se notan temblores aquí.\p"
	.string "¿Será el rugido del volcán?\n"
	.string "¿O será GROU…?\p"
	.string "¡Uy!\n"
	.string "¡Nada, nada, olvídalo!$"

MagmaHideout_2F_2R_Text_Grunt7Defeat:
	.string "Luchas con mucha fuerza.\n"
	.string "¡Igual que un volcán!$"

MagmaHideout_2F_2R_Text_Grunt7PostBattle:
	.string "Esta vez has ganado de casualidad,\n"
	.string "pero da igual.\p"
	.string "¡El objetivo del Team Magma está\n"
	.string "a punto de cumplirse!$"

MagmaHideout_2F_2R_Text_Grunt8Intro:
	.string "Uno de los nuestros estaba de los\n"
	.string "nervios por perder su SIGNO MAGMA…\p"
	.string "¡Espera un momento!\n"
	.string "¿Lo encontraste tú?$"

MagmaHideout_2F_2R_Text_Grunt8Defeat:
	.string "Me cuesta creer esto…$"

MagmaHideout_2F_2R_Text_Grunt8PostBattle:
	.string "Me da la sensación de que nuestro\n"
	.string "plan va a acabar en fracaso…$"

