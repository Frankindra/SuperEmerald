SeafloorCavern_Room3_MapScripts::
	.byte 0

SeafloorCavern_Room3_EventScript_Shelly::
	trainerbattle_single TRAINER_SHELLY_SEAFLOOR_CAVERN, SeafloorCavern_Room3_Text_ShellyIntro, SeafloorCavern_Room3_Text_ShellyDefeat
	msgbox SeafloorCavern_Room3_Text_ShellyPostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room3_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_5, SeafloorCavern_Room3_Text_Grunt5Intro, SeafloorCavern_Room3_Text_Grunt5Defeat
	msgbox SeafloorCavern_Room3_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room3_Text_ShellyIntro:
	.string "¡Ajajajaja!\p"
	.string "¿Cómo has logrado llegar hasta aquí\n"
	.string "sin un submarino?\l"
	.string "¡Qué criatura más impresionante!\p"
	.string "Pero… no puedo permitir que sigas\n"
	.string "metiendo las narices aquí.\p"
	.string "Además, me debes una por lo del\n"
	.string "Instituto Meteorológico…\p"
	.string "¡Voy a darte una lección inolvidable!\n"
	.string "¡Prepárate!$"

SeafloorCavern_Room3_Text_ShellyDefeat:
	.string "¡Ajajajaja!\p"
	.string "¡Ay!$"

SeafloorCavern_Room3_Text_ShellyPostBattle:
	.string "¡Ajajajaja!\n"
	.string "Eres increíblemente fuerte.\p"
	.string "Es una verdadera lástima que no\n"
	.string "formes parte del Team Aqua.\p"
	.string "Podrías haber disfrutado del mundo\n"
	.string "fabuloso que nuestro JEFE nos ha\l"
	.string "prometido…$"

SeafloorCavern_Room3_Text_Grunt5Intro:
	.string "Para hacer realidad nuestro sueño,\n"
	.string "necesitamos el poder de los Pokémon.\p"
	.string "¡Pero entrometidos como tú usan ese\n"
	.string "mismo poder para fastidiarnos hasta\l"
	.string "en un lugar como este!\p"
	.string "¡La vida nunca sale como uno\n"
	.string "quiere!$"

SeafloorCavern_Room3_Text_Grunt5Defeat:
	.string "¡Guaah!$"

SeafloorCavern_Room3_Text_Grunt5PostBattle:
	.string "¿Sabes? Jamás nos atreveríamos a\n"
	.string "dudar de nuestro líder.\p"
	.string "Pero aquí estás, alguien tan joven,\n"
	.string "enfrentándote a nuestro JEFE.\p"
	.string "Quizá…\n"
	.string "Tú seas alguien especial…$"

