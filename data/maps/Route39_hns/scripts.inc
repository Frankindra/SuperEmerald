Route39_hns_MapScripts::
	.byte 0

Route39_EventScript_Norman::
	trainerbattle_single TRAINER_NORMAN_HNS, Route39_Text_PsychicNormanSeen, Route39_Text_PsychicNormanBeaten
	msgbox Route39_Text_PsychicNormanAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_PsychicNormanAfter::
	.string "¿Sabes que los Pokémon tienen\n"
	.string "habilidades distintas?\p"
	.string "Pues con las personas igual.\n"
	.string "Cada una tiene un potencial\l"
	.string "diferente.$"

Route39_Text_PsychicNormanBeaten::
	.string "Oh, tus Pokémon tienen\n"
	.string "potencial.$"

Route39_Text_PsychicNormanSeen::
	.string "Veamos de qué son capaces\n"
	.string "tus Pokémon.$"

Route39_EventScript_Ruth::
	trainerbattle_single TRAINER_RUTH_HNS, Route39_Text_PokefanFRuthSeen, Route39_Text_PokefanFRuthBeaten
	msgbox Route39_Text_PokefanFRuthAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_PokefanFRuthAfter::
	.string "¿Conoces a los Pokémon\n"
	.string "cría?\p"
	.string "¡Seguro que son adorables!$"

Route39_Text_PokefanFRuthBeaten::
	.string "No me importa perder.$"

Route39_Text_PokefanFRuthSeen::
	.string "Qué Pokémon tan adorables.\p"
	.string "Mostremos a nuestros Pokémon\n"
	.string "a la vez.$"

Route39_Text_PokefanMDerekSeen::
	.string "¡Es un buen momento para\n"
	.string "presumir de mi Pikachu!$"

Route39_Text_PokefanMDerekBeaten::
	.string "No me dio tiempo a lucir\n"
	.string "a Pikachu…$"

Route39_Text_PokefanMDerekAfter::
	.string "¡No pienso escuchar cómo\n"
	.string "presumes!\p"
	.string "¡Los POKéFANS tenemos por norma\n"
	.string "no escuchar fanfarronadas!$"

SE_J_Route39_hns_Route39_EventScript_Derek::
	trainerbattle_single TRAINER_DEREK_HNS, Route39_Text_PokefanMDerekSeen, Route39_Text_PokefanMDerekBeaten
	msgbox Route39_Text_PokefanMDerekAfter, MSGBOX_AUTOCLOSE
	end

Route39_EventScript_Eugene::
	trainerbattle_single TRAINER_EUGENE_HNS, Route39_Text_SailorEugeneSeen, Route39_Text_SailorEugeneBeaten
	msgbox Route39_Text_SailorEugeneAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_SailorEugeneAfter::
	.string "Mis Pokémon fueron capturados\n"
	.string "y criados en alta mar.\p"
	.string "Son mis compañeros en estas\n"
	.string "largas travesías.$"

Route39_Text_SailorEugeneBeaten::
	.string "¡Aaaaargh!$"

Route39_Text_SailorEugeneSeen::
	.string "Acabo de volver a Ciudad Olivo.\p"
	.string "¿Qué tal un combate Pokémon?$"

Route39_EventScript_Miltank::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	msgbox Route39_Text_Miltank, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route39_Text_Miltank::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Miltank:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muuu!$"

SE_J_Route39_hns_Route39_EventScript_Item_TM::
	finditem ITEM_TM60
	end

Route39_EventScript_Jamie::
	trainerbattle_single TRAINER_JAMIE_HNS, Route39_Text_PokefanFJaimeSeen, Route39_Text_PokefanFJaimeBeaten
	msgbox Route39_Text_PokefanFJaimeAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_PokefanFJaimeAfter::
	.string "Conocí a Umbreon de noche,\n"
	.string "aquí mismo en la Ruta 39.\p"
	.string "No sé por qué, pero parece\n"
	.string "que le gusta que entrenemos\l"
	.string "aquí.\p"
	.string "Se vuelve más cariñoso\n"
	.string "entrenando aquí que en ningún\l"
	.string "otro lugar.$"

Route39_Text_PokefanFJaimeBeaten::
	.string "Oh, qué decepción…$"

Route39_Text_PokefanFJaimeSeen::
	.string "Has llegado en el momento\n"
	.string "justo.\p"
	.string "Luchemos.$"

Route39_EventScript_Item_Nugget::
	finditem ITEM_BIG_NUGGET
	end

Route39_EventScript_Woman::
	lock
	faceplayer
	msgbox Route39_Text_Woman, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39_Text_Woman::
	.string "Esa sombra… ¿Sería un Pidgey\n"
	.string "gigante?$"

Route39_EventScript_Sign3::
	lock
	msgbox Route39_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end

Route39_Text_TrainerTips::
	.string "PISTAS ENTRENADOR\p"
	.string "Usa GOLPE CABEZA en los árboles\n"
	.string "para hacer caer POKéMON.\p"
	.string "De los árboles caen distintos\n"
	.string "tipos de POKéMON.\p"
	.string "¡Solo algunos árboles tiemblan\n"
	.string "cuando los golpeas!$"

Route39_EventScript_Sign1::
	lock
	msgbox Route39_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route39_Text_Sign::
	.string "Ruta 39\p"
	.string "Ciudad Olivo - Ciudad Iris$"

Route39_EventScript_Sign2::
	lock
	msgbox Route39_Text_MoomooFarmSign, MSGBOX_SIGN
	closemessage
	release
	end

Route39_Text_MoomooFarmSign::
	.string "GRANJA MU-MU\p"
	.string "Disfruta de nuestra leche fresca$"

Route39_EventScript_Baoba::
	msgbox Route39_Text_Baoba, MSGBOX_NPC
	end

Route39_Text_Baoba::
	.string "¡Hola! Soy Baoba y dirijo la\n"
	.string "Zona Safari de Johto.\p"
	.string "Si quieres visitarla, sigue el\n"
	.string "camino al oeste de Ciudad\l"
	.string "Orquídea.$"
