@ Super Emerald: the Pokémon Mansion is now the Pokémon Mansion Hotel, run by Agatha.
@ Ground floor: lobby, halls and the great dining room full of guests from all over the world.
PokemonMansion_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonMansion_1F_OnTransition
	.byte 0

PokemonMansion_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_POKEMON_MANSION_1F
	end

PokemonMansion_1F_EventScript_Statue::
	msgbox PokemonMansion_1F_Text_Plaque, MSGBOX_SIGN
	end

PokemonMansion_1F_EventScript_Bellhop::
	msgbox PokemonMansion_1F_Text_Bellhop, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestKalos::
	msgbox PokemonMansion_1F_Text_GuestKalos, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestHistory::
	msgbox PokemonMansion_1F_Text_GuestHistory, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestFood::
	msgbox PokemonMansion_1F_Text_GuestFood, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestAlola::
	msgbox PokemonMansion_1F_Text_GuestAlola, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestGirl::
	msgbox PokemonMansion_1F_Text_GuestGirl, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestMom::
	msgbox PokemonMansion_1F_Text_GuestMom, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestGalar::
	msgbox PokemonMansion_1F_Text_GuestGalar, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestVolcano::
	msgbox PokemonMansion_1F_Text_GuestVolcano, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_Waitress::
	msgbox PokemonMansion_1F_Text_Waitress, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_Waiter::
	msgbox PokemonMansion_1F_Text_Waiter, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestJohto::
	msgbox PokemonMansion_1F_Text_GuestJohto, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestSinnoh::
	msgbox PokemonMansion_1F_Text_GuestSinnoh, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestPaldea::
	msgbox PokemonMansion_1F_Text_GuestPaldea, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestUnova::
	msgbox PokemonMansion_1F_Text_GuestUnova, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_Maid::
	msgbox PokemonMansion_1F_Text_Maid, MSGBOX_NPC
	end

PokemonMansion_1F_Text_Plaque::
	.string "Hotel Mansión Pokémon\p"
	.string "“Reconstruido de las cenizas,\n"
	.string "piedra a piedra, por Isla Canela.”$"

PokemonMansion_1F_Text_Bellhop::
	.string "¡Bienvenido al Hotel Mansión\n"
	.string "Pokémon!\p"
	.string "El comedor está a tu izquierda.\n"
	.string "Las habitaciones, arriba.\p"
	.string "Nuestra directora, doña Agatha,\n"
	.string "vive en la última planta.$"

PokemonMansion_1F_Text_GuestKalos::
	.string "He venido desde Kalos.\p"
	.string "Una mansión convertida en hotel en\n"
	.string "una isla volcánica… ¡Magnifique!$"

PokemonMansion_1F_Text_GuestHistory::
	.string "Antes de la erupción, esto era\n"
	.string "una ruina llena de sustos.\p"
	.string "¡Y míralo ahora! Flores frescas y\n"
	.string "sopa caliente.$"

PokemonMansion_1F_Text_GuestFood::
	.string "El chef hace Galletas Lava con\n"
	.string "sal volcánica de verdad.\p"
	.string "Me comí seis. No me arrepiento.$"

PokemonMansion_1F_Text_GuestAlola::
	.string "Volé desde Alola para disfrutar de\n"
	.string "las termas de Isla Canela.\p"
	.string "Es como estar en casa, pero con\n"
	.string "más Pokémon de tipo Fuego.$"

PokemonMansion_1F_Text_GuestGirl::
	.string "¡Mamá dice que hay un fantasma\n"
	.string "en el hotel!\p"
	.string "Pero es la señora maja de arriba.\n"
	.string "Tiene un montón de Gengar.$"

PokemonMansion_1F_Text_GuestMom::
	.string "La directora estuvo en el Alto\n"
	.string "Mando.\p"
	.string "Mi hija cree que es un fantasma.\n"
	.string "Espero que no la oiga…$"

PokemonMansion_1F_Text_GuestGalar::
	.string "Soy de Galar. Vine por el té de\n"
	.string "la tarde.\p"
	.string "Está casi tan bueno como en casa.\n"
	.string "Casi.$"

PokemonMansion_1F_Text_GuestVolcano::
	.string "Vivía en Isla Canela cuando el\n"
	.string "volcán entró en erupción.\p"
	.string "Cuando Agatha compró las ruinas,\n"
	.string "toda la isla vino a ayudar.\p"
	.string "Ahora llegan turistas de todo el\n"
	.string "mundo. Qué orgullo sentimos.$"

PokemonMansion_1F_Text_Waitress::
	.string "¡Hoy tenemos curry de Magby!\n"
	.string "Tranquilo, no lleva ningún Magby.$"

PokemonMansion_1F_Text_Waiter::
	.string "¡Perdón, paso, que voy!\p"
	.string "El comedor se llena todos los días\n"
	.string "desde la reapertura.$"

PokemonMansion_1F_Text_GuestJohto::
	.string "Vengo de Ciudad Trigal.\p"
	.string "¡Me dijeron que las habitaciones\n"
	.string "de arriba dan al volcán!$"

PokemonMansion_1F_Text_GuestSinnoh::
	.string "Vine desde Sinnoh en barco.\p"
	.string "A la gente de las terrazas le va\n"
	.string "combatir. ¡Ten cuidado arriba!$"

PokemonMansion_1F_Text_GuestPaldea::
	.string "Es mi tercer viaje desde Paldea.\p"
	.string "Cada vez que vuelvo, la isla\n"
	.string "parece un poco más viva.$"

PokemonMansion_1F_Text_GuestUnova::
	.string "En Teselia tenemos rascacielos,\n"
	.string "pero nada con tanta historia.$"

PokemonMansion_1F_Text_Maid::
	.string "Doña Agatha quiere que brille cada\n"
	.string "rincón. ¡Ni una mota de ceniza!$"
