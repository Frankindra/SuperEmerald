Route37_hns_MapScripts::
	.byte 0


Route37_EventScript_TwinAnn::
	trainerbattle_double TRAINER_ANN_AND_ANNE_HNS, Route37_Text_TwinsAnnAndAnne1_Seen, Route37_Text_TwinsAnnAndAnne1_Beaten, SE_Text_NeedsTwoMons_Ann
	special GetPlayerBigGuyGirlString
	msgbox Route37_Text_TwinsAnnAndAnne1_After, MSGBOX_DEFAULT
	release
	end

Route37_Text_TwinsAnnAndAnne1_After::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Ann:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sé lo que piensan mi hermana\n"
	.string "y mis Pokémon.$"

Route37_Text_TwinsAnnAndAnne1_Beaten::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ann y Anne:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mmm… Un poco\n"
	.string "demasiado fuerte.$"

Route37_Text_TwinsAnnAndAnne1_Seen::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Ann:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Anne y yo estamos juntas\n"
	.string "en esto!$"

Route37_EventScript_TwinAnne::
	trainerbattle_double TRAINER_ANN_AND_ANNE_HNS, Route37_Text_TwinsAnnAndAnne2_Seen, Route37_Text_TwinsAnnAndAnne2_Beaten, SE_Text_NeedsTwoMons_Anne
	special GetPlayerBigGuyGirlString
	msgbox Route37_Text_TwinsAnnAndAnne2_After, MSGBOX_DEFAULT
	release
	end

Route37_Text_TwinsAnnAndAnne2_After::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Anne:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Compartimos los mismos\n"
	.string "sentimientos que nuestros Pokémon.$"

Route37_Text_TwinsAnnAndAnne2_Beaten::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ann y Anne:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mmm… Un poco\n"
	.string "demasiado fuerte.$"

Route37_Text_TwinsAnnAndAnne2_Seen::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Anne:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ann y yo estamos juntas\n"
	.string "en esto!$"

Route37_EventScript_Greg::
	trainerbattle_single TRAINER_GREG_HNS, Route37_Text_PsychicGreg_Seen, Route37_Text_PsychicGreg_Beaten
	msgbox Route37_Text_PsychicGreg_After, MSGBOX_AUTOCLOSE
	end

Route37_Text_PsychicGreg_After::
	.string "Dormir o paralizar a los Pokémon\n"
	.string "son buenas técnicas de combate.$"

Route37_Text_PsychicGreg_Beaten::
	.string "He perdido. Es bastante triste…$"

Route37_Text_PsychicGreg_Seen::
	.string "Los Pokémon no pueden hacer nada\n"
	.string "si están dormidos.\p"
	.string "¡Te enseñaré lo terrible que es!$"

Route37_Text_Sunny_Meet::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Domingo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El domingo es mi día\n"
	.string "favorito!\p"
	.string "Desde aquí hay solo un paseíto\n"
	.string "hasta Ciudad Iris.$"

SE_J_Route37_hns_Route37_EventScript_Sunny::
	msgbox Route37_Text_Sunny_Meet, MSGBOX_NPC
	end

Route37_EventScript_Sign::
	lock
	msgbox Route37_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route37_Text_Sign::
	.string "Ruta 37\n"
	.string "Más adelante: Ciudad Iris$"
