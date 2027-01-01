GoldenrodCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_EventScript_OroGoldenrodOnTransition
	.byte 0

GoldenrodCity_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_Lass::
	.string "Ese señor de ahí dentro valora\n"
	.string "los motes de tus Pokémon.\p"
	.string "Incluso puede cambiárselos.$"

GoldenrodCity_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_DAY_POKEMON, GoldenrodCity_EventScript_Hiker2
	msgbox GoldenrodCity_Text_HikerDay, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_HikerDay::
	.string "Cuando entré en el Casino era de\n"
	.string "noche… ¡¿Cuánto tiempo he estado\l"
	.string "ahí dentro?!$"

GoldenrodCity_EventScript_Hiker2::
	msgbox GoldenrodCity_Text_HikerNight, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_HikerNight::
	.string "Cuando entré en el Casino era de\n"
	.string "día… ¡¿Cuánto tiempo he estado\l"
	.string "ahí dentro?!$"

GoldenrodCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_Gramps::
	.string "¡Uf! Esta ciudad es tan grande\n"
	.string "que no encuentro nada de nada.$"

GoldenrodCity_EventScript_Youngster::
	msgbox GoldenrodCity_Text_Youngster1, MSGBOX_NPC
	end

GoldenrodCity_Text_Youngster1::
	.string "Sé que hay una nueva TIENDA DE\n"
	.string "BICIS, pero no la encuentro por\l"
	.string "ningún lado.$"

GoldenrodCity_EventScript_Youngster2::
	msgbox GoldenrodCity_Text_Youngster2, MSGBOX_NPC
	end

GoldenrodCity_Text_Youngster2::
	.string "Je, je, je…\p"
	.string "Me echaron la bronca por jugar en\n"
	.string "el sótano del CENTRO COMERCIAL.$"

GoldenrodCity_EventScript_CooltrainerF::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_GOLDENROD_ROCKET_SCOUT, GoldenrodCity_EventScript_CooltrainerFCleared
	msgbox GoldenrodCity_Text_CooltrainerF1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_CooltrainerF1::
	.string "¿Ese hombre de negro va disfrazado\n"
	.string "de miembro del Team Rocket?\p"
	.string "¡Qué tontería!$"

GoldenrodCity_EventScript_CooltrainerFCleared::
	goto_if_eq VAR_SE_ROCKET_QUEST, 0, SE_GoldenrodCooltrainer_Rumor_Script
	msgbox GoldenrodCity_Text_CooltrainerF1_Cleared, MSGBOX_NPC
	end

GoldenrodCity_Text_CooltrainerF1_Cleared::
	.string "¿Ese hombre de negro era de verdad\n"
	.string "del Team Rocket? ¡No me lo creo!$"

GoldenrodCity_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_PokefanM::
	.string "Construyeron la nueva Torre Radio\n"
	.string "para sustituir a la vieja y\l"
	.string "destartalada.$"

GoldenrodCity_EventScript_Snubbull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SNUBBULL, CRY_MODE_NORMAL
	msgbox GoldenrodCity_Text_Snubbull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_Text_Snubbull::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Snubbull:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡SNUUUBUUUULL!$"

GoldenrodCity_EventScript_Mime::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MR_MIME, CRY_MODE_NORMAL
	msgbox GoldenrodCity_Text_MrMime, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_Text_MrMime::
	.string "……………………….$"

GoldenrodCity_EventScript_Woman::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Woman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_Woman::
	.string "Antes entrenaba en el gimnasio de\n"
	.string "Blanca, pero sus lloriqueos me\l"
	.string "daban dolor de cabeza.$"

GoldenrodCity_EventScript_Beauty::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Beauty, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_Beauty::
	.string "¡Este es el Gimnasio de Ciudad\n"
	.string "Trigal!\p"
	.string "Antes era de tipo NORMAL, ¡pero\n"
	.string "Blanca usa ahora tipo HADA!\p"
	.string "¡Es la Líder de Gimnasio más mona\n"
	.string "de todo Johto!$"

GoldenrodCity_EventScript_SignRadio::
	lock
	msgbox GoldenrodCity_Text_RadioTowerSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_RadioTowerSign::
	.string "Torre Radio de Ciudad Trigal$"

GoldenrodCity_EventScript_SignGameCorner::
	lock
	msgbox GoldenrodCity_Text_GameCornerSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_GameCornerSign::
	.string "¡Tu lugar de ocio!\p"
	.string "Casino de Ciudad Trigal$"

GoldenrodCity_EventScript_SignTrain::
	lock
	msgbox GoldenrodCity_Text_StationSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_StationSign::
	.string "ESTACIÓN de Ciudad Trigal$"

GoldenrodCity_EventScript_SignUnderground::
	lock
	msgbox GoldenrodCity_Text_UndergroundSouthSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_UndergroundSouthSign::
	.string "ENTRADA AL SUBTERRÁNEO$"

GoldenrodCity_EventScript_SignBike::
	lock
	msgbox GoldenrodCity_Text_BikeShopSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_BikeShopSign::
	.string "¡El mundo es un carril bici!\n"
	.string "TIENDA DE BICIS$"

GoldenrodCity_EventScript_SignGym::
	lock
	msgbox GoldenrodCity_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Trigal\n"
	.string "Líder: Blanca\p"
	.string "¡La chica increíblemente guapa!$"

GoldenrodCity_EventScript_SignFlower::
	lock
	msgbox GoldenrodCity_Text_FlowerShopSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_FlowerShopSign::
	.string "FLORISTERÍA Belleza en Flor$"

GoldenrodCity_EventScript_SignDept::
	lock
	msgbox GoldenrodCity_Text_DeptStoreSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_DeptStoreSign::
	.string "¡Todo tipo de artículos POKéMON!\p"
	.string "CENTRO COMERCIAL de Ciudad Trigal$"

GoldenrodCity_EventScript_NameRaterSign::
	msgbox GoldenrodCity_Text_NameRaterSign, MSGBOX_SIGN
	end

GoldenrodCity_Text_NameRaterSign::
	.string "INSPECTOR DE MOTES\p"
	.string "¡Valora los motes de tus POKéMON!$"

SE_GoldenrodCooltrainer_Rumor_Script::
	msgbox SE_GoldenrodCooltrainer_Rumor_Text, MSGBOX_NPC
	end

SE_GoldenrodCooltrainer_Rumor_Text::
	.string "¿Te has enterado? ¡Han vuelto a ver\n"
	.string "en Johto a antiguos jefes del\l"
	.string "Team Rocket!\p"
	.string "Espero que sea solo un rumor…$"
