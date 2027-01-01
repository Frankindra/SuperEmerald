LostTower_3F_sinnoh_MapScripts::
	.byte 0


LostTower_3F_EventScript_Leonard::
	trainerbattle_single TRAINER_TIMOTHY_2_SINNOH, LostTower_3F_Text_LeonardIntro, LostTower_3F_Text_LeonardDefeat
	msgbox LostTower_3F_Text_LeonardPost, MSGBOX_AUTOCLOSE
	end

LostTower_3F_Text_LeonardPost::
	.string "Las ganas de combatir perduran…\p"
	.string "¿Seguirán vagando entre estos muros\n"
	.string "los espíritus de los Pokémon?$"

LostTower_3F_Text_LeonardDefeat::
	.string "¿Eh? ¡¿Qué estaba haciendo?!$"

LostTower_3F_Text_LeonardIntro::
	.string "No sé explicarlo… ¡Estar aquí me\n"
	.string "impulsa a combatir!$"

LostTower_3F_EventScript_Kirby::
	trainerbattle_single TRAINER_TIMOTHY_3_SINNOH, LostTower_3F_Text_KirbyIntro, LostTower_3F_Text_KirbyDefeat
	msgbox LostTower_3F_Text_KirbyPost, MSGBOX_AUTOCLOSE
	end

LostTower_3F_Text_KirbyPost::
	.string "No le hago ningún favor a mi\n"
	.string "Pokémon manchando así su recuerdo…\p"
	.string "No puedo lamentarme para siempre.\n"
	.string "Tengo que seguir adelante y pasar\l"
	.string "página.$"

LostTower_3F_Text_KirbyDefeat::
	.string "¡Guaaaaaah!$"

LostTower_3F_Text_KirbyIntro::
	.string "Me arrebataron a mis Pokémon… Fue\n"
	.string "el Equipo Galaxia…\p"
	.string "Desde entonces, no he podido\n"
	.string "olvidar sus caras…$"
