LostTower_2F_sinnoh_MapScripts::
	.byte 0


LostTower_2F_EventScript_Oliver::
	trainerbattle_single TRAINER_TIMOTHY_1_SINNOH, LostTower_2F_Text_OliverIntro, LostTower_2F_Text_OliverDefeat
	msgbox LostTower_2F_Text_OliverPost, MSGBOX_AUTOCLOSE
	end

LostTower_2F_Text_OliverPost::
	.string "Vine a la Torre Perdida por una\n"
	.string "apuesta…\p"
	.string "Prometí llegar hasta lo más alto…$"

LostTower_2F_Text_OliverDefeat::
	.string "Eh… Tú no eres un fantasma…$"

LostTower_2F_Text_OliverIntro::
	.string "¡Aaah! ¡Un fantasma! ¡Atrás! ¡Ay,\n"
	.string "equipo, ayudadme!$"
