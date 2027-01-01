@ Super Emerald: Pokémon Mansion Hotel, basement. Kitchens, storerooms and staff room.
@ Victini (static, se_dexfill.inc) lives in the back storeroom; the staff talk about it.
PokemonMansion_B1F_Frlg_MapScripts::
	.byte 0

PokemonMansion_B1F_EventScript_Statue::
	msgbox PokemonMansion_B1F_Text_Crates, MSGBOX_SIGN
	end

PokemonMansion_B1F_EventScript_DiarySep1st::
	msgbox PokemonMansion_B1F_Text_Roster, MSGBOX_SIGN
	end

PokemonMansion_B1F_EventScript_Cook::
	msgbox PokemonMansion_B1F_Text_Cook, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_Chef::
	msgbox PokemonMansion_B1F_Text_Chef, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_Cook2::
	msgbox PokemonMansion_B1F_Text_Cook2, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_Porter::
	msgbox PokemonMansion_B1F_Text_Porter, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_Maid::
	msgbox PokemonMansion_B1F_Text_Maid, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_WaitressBreak::
	msgbox PokemonMansion_B1F_Text_WaitressBreak, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_WaiterBreak::
	msgbox PokemonMansion_B1F_Text_WaiterBreak, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_CookVictini::
	lock
	faceplayer
	goto_if_set FLAG_SE_LEG_VICTINI, PokemonMansion_B1F_EventScript_CookVictiniGone
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonMansion_B1F_EventScript_CookBeforeVictini
	msgbox PokemonMansion_B1F_Text_CookVictini, MSGBOX_DEFAULT
	release
	end

PokemonMansion_B1F_EventScript_CookBeforeVictini::
	msgbox PokemonMansion_B1F_Text_CookBeforeVictini, MSGBOX_DEFAULT
	release
	end

PokemonMansion_B1F_EventScript_CookVictiniGone::
	msgbox PokemonMansion_B1F_Text_CookVictiniGone, MSGBOX_DEFAULT
	release
	end

PokemonMansion_B1F_Text_Crates::
	.string "Cajas de fruta, harina y botellas\n"
	.string "de Leche Mu-mu.$"

PokemonMansion_B1F_Text_Roster::
	.string "Es el cuadrante del personal.\p"
	.string "“Cocina: 5:00. Comedor: 7:00.\n"
	.string "NO dejéis dulces en el almacén”.$"

PokemonMansion_B1F_Text_Cook::
	.string "Desayuno para ochenta huéspedes…\n"
	.string "¡Necesito sartenes tamaño Tauros!$"

PokemonMansion_B1F_Text_Chef::
	.string "Soy el jefe de cocina. Nuestras\n"
	.string "Galletas Lava son famosas en Kanto.\p"
	.string "¿El secreto? Una pizca de sal del\n"
	.string "volcán. ¡No se lo digas a nadie!$"

PokemonMansion_B1F_Text_Cook2::
	.string "¡El estofado está listo! ¡Abrid\n"
	.string "paso, abrid paso!$"

PokemonMansion_B1F_Text_Porter::
	.string "En este almacén hay de todo para\n"
	.string "el hotel, desde sábanas a jabón.$"

PokemonMansion_B1F_Text_Maid::
	.string "Aquí abajo lavamos las sábanas de\n"
	.string "los huéspedes. ¡La colada no para!$"

PokemonMansion_B1F_Text_WaitressBreak::
	.string "Cinco minutos de descanso… El\n"
	.string "comedor de arriba está a tope hoy.$"

PokemonMansion_B1F_Text_WaiterBreak::
	.string "La señora Agatha paga bien y nos\n"
	.string "cuida mejor. ¡El mejor trabajo\l"
	.string "de la isla!$"

PokemonMansion_B1F_Text_CookVictini::
	.string "Los macarons desaparecen sin parar\n"
	.string "del almacén del fondo.\p"
	.string "Solo hallamos miguitas y una cálida\n"
	.string "sensación, como tras una victoria.\p"
	.string "La señora Agatha dice que trae\n"
	.string "buena suerte. Ve a ver, si quieres.$"

PokemonMansion_B1F_Text_CookBeforeVictini::
	.string "Estoy haciendo macarons para los\n"
	.string "huéspedes. ¡Arriba vuelan siempre!$"

PokemonMansion_B1F_Text_CookVictiniGone::
	.string "Ya no faltan macarons desde que\n"
	.string "viste a nuestro pequeño invitado.\p"
	.string "A decir verdad, lo echo de menos.$"
