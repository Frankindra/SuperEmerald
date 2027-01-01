IronIsland_B1F_Right_sinnoh_MapScripts::
	.byte 0


IronIsland_B1F_Right_EventScript_Summer::
	trainerbattle_single TRAINER_ROSE_4_SINNOH, IronIsland_B1F_Right_Text_SummerIntro, IronIsland_B1F_Right_Text_SummerDefeat
	msgbox IronIsland_B1F_Right_Text_SummerPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B1F_Right_Text_SummerPost::
	.string "¡Me voy a casa a jugar con mis\n"
	.string "Pokémon!$"

IronIsland_B1F_Right_Text_SummerDefeat::
	.string "No vamos a ganar si nos ponemos a\n"
	.string "jugar así…$"

IronIsland_B1F_Right_Text_SummerIntro::
	.string "¿Nos echamos un combate, por favor?\p"
	.string "Así animamos un poco este pícnic\n"
	.string "tan aburrido.$"
