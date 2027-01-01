Route26_hns_MapScripts::
	.byte 0


Route26_EventScript_Richard::
	trainerbattle_single TRAINER_RICHARD_HNS, Route26_Text_PsychicRichardSeen, Route26_Text_PsychicRichardBeaten
	msgbox Route26_Text_PsychicRichardAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_PsychicRichardAfter::
	.string "Las personas y los Pokémon crecen\n"
	.string "con sus experiencias.\p"
	.string "No te relajes ni te confíes.$"

Route26_Text_PsychicRichardBeaten::
	.string "¡Buen combate!$"

Route26_Text_PsychicRichardSeen::
	.string "¡Vaya, cuántas medallas tienes!\n"
	.string "Me impresionas.\p"
	.string "Pero no te conformas solo con\n"
	.string "coleccionarlas, ¿verdad?$"

Route26_EventScript_Jake::
	trainerbattle_single TRAINER_JAKE_HNS, Route26_Text_CooltrainermJakeSeen, Route26_Text_CooltrainermJakeBeaten
	msgbox Route26_Text_CooltrainermJakeAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_CooltrainermJakeAfter::
	.string "Va a ser difícil ganar en la LIGA.\p"
	.string "Necesito entrenar un poco más.\p"
	.string "Dicen que el ALTO MANDO de la\n"
	.string "LIGA es más duro que los LÍDERES.$"

Route26_Text_CooltrainermJakeBeaten::
	.string "¡La he fastidiado!$"

Route26_Text_CooltrainermJakeSeen::
	.string "Estoy haciendo los últimos\n"
	.string "preparativos para la Liga Pokémon.$"

Route26_EventScript_Joyce::
	trainerbattle_single TRAINER_JOYCE_HNS, Route26_Text_CooltrainerfJoyceSeen, Route26_Text_CooltrainerfJoyceBeaten
	msgbox Route26_Text_CooltrainerfJoyceAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_CooltrainerfJoyceAfter::
	.string "Derroté a ocho Líderes de Gimnasio\n"
	.string "y me sentía muy confiada.\p"
	.string "Tendré que esforzarme más la\n"
	.string "próxima vez.$"

Route26_Text_CooltrainerfJoyceBeaten::
	.string "¡No! ¡No me lo creo!$"

Route26_Text_CooltrainerfJoyceSeen::
	.string "Si has llegado tan lejos, debes\n"
	.string "de ser muy fuerte.\p"
	.string "¡Voy a darlo todo en este combate!$"

Route26_EventScript_Gaven::
	trainerbattle_single TRAINER_GAVEN_HNS, Route26_Text_CooltrainermGavenSeen, Route26_Text_CooltrainermGavenBeaten, Route26_EventScript_RegisterGaven
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route26_EventScript_RematchGaven
	msgbox Route26_Text_CooltrainermGavenAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_CooltrainermGavenAfter::
	.string "Para llegar a la Liga Pokémon,\n"
	.string "hay que cruzar la Calle Victoria.\p"
	.string "Pero la Calle Victoria es durísima.\p"
	.string "¡Casi nadie va por allí!$"

Route26_EventScript_RematchGaven::
	trainerbattle_rematch TRAINER_GAVEN_HNS, Route26_Text_GavenRematchIntro, Route26_Text_GavenRematchDefeat
	msgbox Route26_Text_GavenPostRematch, MSGBOX_AUTOCLOSE
	end

Route26_Text_GavenPostRematch::
	.string "Para llegar a la Liga Pokémon,\n"
	.string "hay que cruzar la Calle Victoria.\p"
	.string "Pero la Calle Victoria es durísima.\p"
	.string "¡Casi nadie va por allí!$"

Route26_Text_GavenRematchDefeat::
	.string "¡Aaah! ¡La vida es aún más dura!$"

Route26_Text_GavenRematchIntro::
	.string "Al vivir combates duros,\n"
	.string "se gana fuerza.$"

Route26_EventScript_RegisterGaven::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route26_Text_GavenRegister, MSGBOX_DEFAULT
	release
	end

Route26_Text_GavenRegister::
	.string "Para llegar a la Liga Pokémon,\n"
	.string "hay que cruzar la Calle Victoria.\p"
	.string "Pero la Calle Victoria es durísima.\p"
	.string "¡Casi nadie va por allí!$"

Route26_Text_CooltrainermGavenBeaten::
	.string "¡Aaah! ¡La vida es aún más dura!$"

Route26_Text_CooltrainermGavenSeen::
	.string "Al vivir combates duros,\n"
	.string "se gana fuerza.$"

Route26_EventScript_Beth::
	trainerbattle_single TRAINER_BETH_HNS, Route26_Text_CooltrainerfBethSeen, Route26_Text_CooltrainerfBethBeaten, Route26_EventScript_RegisterBeth
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route26_EventScript_RematchBeth
	msgbox Route26_Text_CooltrainerfBethAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_CooltrainerfBethAfter::
	.string "Los Pokémon son compañeros\n"
	.string "valiosísimos para toda la vida.$"

Route26_EventScript_RematchBeth::
	trainerbattle_rematch TRAINER_BETH_HNS, Route26_Text_BethRematchIntro, Route26_Text_BethRematchDefeat
	msgbox Route26_Text_BethPostRematch, MSGBOX_AUTOCLOSE
	end

Route26_Text_BethPostRematch::
	.string "Los Pokémon son compañeros\n"
	.string "valiosísimos para toda la vida.$"

Route26_Text_BethRematchDefeat::
	.string "Los Pokémon no son armas de\n"
	.string "guerra.$"

Route26_Text_BethRematchIntro::
	.string "Perdí contra un entrenador\n"
	.string "pelirrojo.\p"
	.string "¡Pero no perderé contra ti!$"

Route26_EventScript_RegisterBeth::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route26_Text_BethRegister, MSGBOX_DEFAULT
	release
	end

Route26_Text_BethRegister::
	.string "Los Pokémon son compañeros\n"
	.string "valiosísimos para toda la vida.$"

Route26_Text_CooltrainerfBethBeaten::
	.string "Los Pokémon no son armas de\n"
	.string "guerra.$"

Route26_Text_CooltrainerfBethSeen::
	.string "Perdí contra un entrenador\n"
	.string "pelirrojo.\p"
	.string "Era muy fuerte, pero…\p"
	.string "Parecía que tenía que ganar\n"
	.string "a toda costa.\p"
	.string "Me dieron pena sus Pokémon.$"
