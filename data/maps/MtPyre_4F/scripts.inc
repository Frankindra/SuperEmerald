MtPyre_4F_MapScripts::
	.byte 0

@ Seems like the scripts for the 4F and 5F were swapped

MtPyre_5F_EventScript_Atsushi::
	trainerbattle_single TRAINER_ATSUSHI, MtPyre_5F_Text_AtsushiIntro, MtPyre_5F_Text_AtsushiDefeat
	msgbox MtPyre_5F_Text_AtsushiPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_5F_Text_AtsushiIntro:
	.string "Maestro…\n"
	.string "¡Contempla cuánto he progresado!$"

MtPyre_5F_Text_AtsushiDefeat:
	.string "Maestro…\n"
	.string "¡Por favor, perdóname!$"

MtPyre_5F_Text_AtsushiPostBattle:
	.string "Hasta que no mejore, mi maestro,\n"
	.string "que descansa aquí, no tendrá paz…$"

