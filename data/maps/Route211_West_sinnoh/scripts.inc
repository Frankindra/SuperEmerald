Route211_West_sinnoh_MapScripts::
	.byte 0


Route211_West_EventScript_Alexandra::
	trainerbattle_single TRAINER_KOICHI_SINNOH, Route211_West_Text_AlexandraIntro, Route211_West_Text_AlexandraDefeat
	msgbox Route211_West_Text_AlexandraPost, MSGBOX_AUTOCLOSE
	end

Route211_West_Text_AlexandraPost::
	.string "¿Sabías que existe un Pokémon pájaro\n"
	.string "que aprende el habla humana?$"

Route211_West_Text_AlexandraDefeat::
	.string "¡Pero bueno! ¡Te voy a dar un\n"
	.string "picotazo por eso!$"

Route211_West_Text_AlexandraIntro::
	.string "¡Mira qué alas tan preciosas!$"

Route211_West_EventScript_Louis::
	trainerbattle_single TRAINER_YUJI_SINNOH, Route211_West_Text_LouisIntro, Route211_West_Text_LouisDefeat
	msgbox Route211_West_Text_LouisPost, MSGBOX_AUTOCLOSE
	end

Route211_West_Text_LouisPost::
	.string "El Monte Corona es famoso por ser\n"
	.string "una montaña antigua y misteriosa.$"

Route211_West_Text_LouisDefeat::
	.string "¡Te alzas ante mí como una presencia\n"
	.string "gigantesca!$"

Route211_West_Text_LouisIntro::
	.string "¡Mira cómo se alza el Monte Corona!\n"
	.string "¡Algún día quiero ser así de grande!$"

Route211_West_EventScript_Zach::
	trainerbattle_single TRAINER_DAISUKE_SINNOH, Route211_West_Text_ZachIntro, Route211_West_Text_ZachDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route211_West_EventScript_Zach_Rematch
	msgbox Route211_West_Text_ZachPost, MSGBOX_AUTOCLOSE
	end

Route211_West_Text_ZachPost::
	.string "Sembrar la confusión en el rival es\n"
	.string "una táctica ninja.\p"
	.string "Un Pokémon no se libra de la\n"
	.string "confusión a menos que lo cambies.$"

Route211_West_EventScript_Zach_Rematch::
	trainerbattle_rematch TRAINER_DAISUKE_SINNOH, Route211_West_Text_ZachIntro, Route211_West_Text_ZachDefeat
	msgbox Route211_West_Text_ZachPost, MSGBOX_AUTOCLOSE
	end

Route211_West_Text_ZachDefeat::
	.string "¡Ay! Mis estrellas ninja Zubat…$"

Route211_West_Text_ZachIntro::
	.string "¡Zubat! ¿No suena a un ninja\n"
	.string "saliendo de su escondite?$"

Route211_West_EventScript_PtSign1::
	msgbox Route211_West_Text_PtSign1, MSGBOX_SIGN
	end

Route211_West_Text_PtSign1::
	.string "Ruta 211\n"
	.string "Monte Corona$"

Route211_West_EventScript_PtSign2::
	msgbox Route211_West_Text_PtSign2, MSGBOX_SIGN
	end

Route211_West_Text_PtSign2::
	.string "Ruta 211\n"
	.string "Ciudad Vetusta$"
