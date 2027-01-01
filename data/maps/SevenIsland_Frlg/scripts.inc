SevenIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_OnTransition
	.byte 0

SevenIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SEVEN_ISLAND
	end

SevenIsland_EventScript_IslandSign::
	msgbox SevenIsland_Text_IslandSign, MSGBOX_SIGN
	end

SevenIsland_EventScript_OldWoman::
	msgbox SevenIsland_Text_IslandsMadeInSevenDays, MSGBOX_NPC
	end

SevenIsland_EventScript_Scientist::
	msgbox SevenIsland_Text_IslandVirtuallyUntouched, MSGBOX_NPC
	end

Text_SwordsDanceTeach::
	.string "No viene mucha gente por aquí.\p"
	.string "Si entreno aquí, estoy seguro de\n"
	.string "que seré cada vez más fuerte.\p"
	.string "Sí, cada vez más fuerte…\p"
	.string "¿Te gustaría aprender un ataque\n"
	.string "así? Se llama DANZA ESPADA.$"

Text_SwordsDanceDeclined::
	.string "Bueno, tampoco pasa nada.$"

Text_SwordsDanceWhichMon::
	.string "Muy bien, elige a qué Pokémon\n"
	.string "se lo enseño.$"

Text_SwordsDanceTaught::
	.string "Ojalá pudiéramos hacernos cada\n"
	.string "vez más fuertes, ¿eh?$"

SevenIsland_Text_IslandSign::
	.string "Isla Sétima\n"
	.string "La Isla de la Búsqueda Infinita$"

SevenIsland_Text_IslandsMadeInSevenDays::
	.string "Estas islas se llaman Archi7\n"
	.string "porque son siete.\p"
	.string "…O al menos eso es lo que creen\n"
	.string "los jóvenes.\p"
	.string "La verdad es que se llaman así\n"
	.string "porque se dice que fueron creadas\l"
	.string "en siete días.$"

SevenIsland_Text_IslandVirtuallyUntouched::
	.string "Esta isla se ha conservado casi\n"
	.string "intacta en su estado natural.\p"
	.string "Por eso puede costar un poco\n"
	.string "recorrerla a pie.$"

