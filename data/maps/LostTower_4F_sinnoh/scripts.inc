LostTower_4F_sinnoh_MapScripts::
	.byte 0


LostTower_4F_EventScript_Rebekah::
	trainerbattle_single TRAINER_TIMOTHY_4_SINNOH, LostTower_4F_Text_RebekahIntro, LostTower_4F_Text_RebekahDefeat
	msgbox LostTower_4F_Text_RebekahPost, MSGBOX_AUTOCLOSE
	end

LostTower_4F_Text_RebekahPost::
	.string "Nunca olvidaré a los Pokémon con\n"
	.string "los que pasé tiempo, aunque fuera\l"
	.string "poco.$"

LostTower_4F_Text_RebekahDefeat::
	.string "Mi pena se ha hecho más honda…$"

LostTower_4F_Text_RebekahIntro::
	.string "Necesito sacudirme esta pena…\n"
	.string "¡Por favor, combate conmigo!$"

LostTower_4F_EventScript_MikeNat::
	trainerbattle_double TRAINER_TIMOTHY_5_SINNOH, LostTower_4F_Text_MikeNatIntro, LostTower_4F_Text_MikeNatDefeat, LostTower_4F_Text_MikeNatNotEnough
	msgbox LostTower_4F_Text_MikeNatPost, MSGBOX_AUTOCLOSE
	end

LostTower_4F_Text_MikeNatPost::
	.string "Ha sido un buen combate.$"

LostTower_4F_Text_MikeNatNotEnough::
	.string "¡Necesitas dos Pokémon para combatir\n"
	.string "contra nosotros!$"

LostTower_4F_Text_MikeNatDefeat::
	.string "¡He perdido!$"

LostTower_4F_Text_MikeNatIntro::
	.string "¡A combatir!$"

LostTower_4F_EventScript_BethBob::
	trainerbattle_double TRAINER_SHELBY_1_SINNOH, LostTower_4F_Text_BethBobIntro, LostTower_4F_Text_BethBobDefeat, LostTower_4F_Text_BethBobNotEnough
	msgbox LostTower_4F_Text_BethBobPost, MSGBOX_AUTOCLOSE
	end

LostTower_4F_Text_BethBobPost::
	.string "Ha sido un buen combate.$"

LostTower_4F_Text_BethBobNotEnough::
	.string "¡Necesitas dos Pokémon para combatir\n"
	.string "contra nosotros!$"

LostTower_4F_Text_BethBobDefeat::
	.string "¡He perdido!$"

LostTower_4F_Text_BethBobIntro::
	.string "¡A combatir!$"
