Route33_hns_MapScripts::
	.byte 0


Route33_EventScript_HikerAnthony::
	trainerbattle_single TRAINER_ANTHONY_HNS, Route33_Text_HikerAnthony2Seen, Route33_Text_HikerAnthony2Beaten, Route33_EventScript_RegisterAnthony
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route33_EventScript_RematchAnthony
	msgbox Route33_Text_HikerAnthony2After, MSGBOX_AUTOCLOSE
	end

Route33_Text_HikerAnthony2After::
	.string "Los MONTAÑEROS estamos en nuestro\n"
	.string "elemento en la montaña.$"

Route33_EventScript_RematchAnthony::
	trainerbattle_rematch TRAINER_ANTHONY_HNS, Route33_Text_AnthonyRematchIntro, Route33_Text_AnthonyRematchDefeat
	msgbox Route33_Text_AnthonyPostRematch, MSGBOX_AUTOCLOSE
	end

Route33_Text_AnthonyPostRematch::
	.string "Los MONTAÑEROS estamos en nuestro\n"
	.string "elemento en la montaña.$"

Route33_Text_AnthonyRematchDefeat::
	.string "¡Vaya! ¡Tienes más energía\n"
	.string "que yo!$"

Route33_Text_AnthonyRematchIntro::
	.string "He atravesado el túnel, pero\n"
	.string "aún me queda energía de sobra.$"

Route33_EventScript_RegisterAnthony::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route33_Text_AnthonyRegister, MSGBOX_DEFAULT
	release
	end

Route33_Text_AnthonyRegister::
	.string "Los MONTAÑEROS estamos en nuestro\n"
	.string "elemento en la montaña.$"

Route33_Text_HikerAnthony2Beaten::
	.string "¡Vaya! ¡Tienes más energía\n"
	.string "que yo!$"

Route33_Text_HikerAnthony2Seen::
	.string "He atravesado el túnel, pero\n"
	.string "aún me queda energía de sobra.$"

Route33_EventScript_Lass::
	lock
	faceplayer
	msgbox Route33_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route33_Text_Lass::
	.string "Uf, uf…\p"
	.string "Esa cueva era más grande de lo\n"
	.string "que esperaba.\p"
	.string "Me cansé demasiado buscando a\n"
	.string "Marill, así que salí fuera.$"
