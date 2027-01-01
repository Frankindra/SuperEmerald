FightArea_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_DMAX_EventScript_FightAreaOnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FightArea_OnFrame
	.byte 0

@ Super Emerald: Professor Magnolia meets the player after the Sinnoh League (Dynamax)
FightArea_OnFrame::
	map_script_2 VAR_TEMP_1, 1, SE_DMAX_EventScript_MagnoliaScene
	.2byte 0

FightArea_EventScript_PtNpc1::
	msgbox FightArea_Text_PtNpc1, MSGBOX_NPC
	end

FightArea_Text_PtNpc1::
	.string "Siempre que voy a un lugar nuevo, me\n"
	.string "emociona pensar en qué descubriré.\p"
	.string "Pero los sitios que ya he visitado…\p"
	.string "¡Incluso esos me entusiasman con\n"
	.string "nuevos descubrimientos!$"

FightArea_EventScript_PtNpc2::
	msgbox FightArea_Text_PtNpc2, MSGBOX_NPC
	end

FightArea_Text_PtNpc2::
	.string "Por culpa del volcán, el terreno de\n"
	.string "por aquí es muy escarpado.\p"
	.string "Lo abrupto del suelo y tanto sube y\n"
	.string "baja hacen difícil caminar.$"

FightArea_EventScript_PtNpc3::
	msgbox FightArea_Text_PtNpc3, MSGBOX_NPC
	end

FightArea_Text_PtNpc3::
	.string "Cómo se alza la Torre Batalla…\p"
	.string "Es un muro que se interpone ante\n"
	.string "cualquier Entrenador.$"

FightArea_EventScript_PtNpc4::
	msgbox FightArea_Text_PtNpc4, MSGBOX_NPC
	end

FightArea_Text_PtNpc4::
	.string "He combatido contra muchos\n"
	.string "Entrenadores a lo largo de los años.\p"
	.string "También he ganado algo de confianza\n"
	.string "en mi nivel.\p"
	.string "Pero el mundo sigue siendo enorme.\n"
	.string "¡No es fácil ganar en la vida!$"

FightArea_EventScript_PtNpc5::
	msgbox FightArea_Text_PtNpc5, MSGBOX_NPC
	end

FightArea_Text_PtNpc5::
	.string "¡El Alto Mando de la Liga Pokémon\n"
	.string "viene por aquí a veces!$"

FightArea_EventScript_PtNpc6::
	msgbox FightArea_Text_PtNpc6, MSGBOX_NPC
	end

FightArea_Text_PtNpc6::
	.string "Me gusta ver a los Entrenadores\n"
	.string "bajar del ferri con sus Pokémon.\p"
	.string "¡Ayer vi una especie que solo había\n"
	.string "visto en un libro!$"

FightArea_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox FightArea_Text_PtNpc7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FightArea_EventScript_PtNpc7_No
	msgbox FightArea_Text_PtNpc7_Yes, MSGBOX_DEFAULT
	closemessage
	warp MAP_SNOWPOINT_CITY_SINNOH, 5, 57
	waitstate
	release
	end

FightArea_Text_PtNpc7_Yes::
	.string "¡Así se habla! ¡Levad anclas, pues!$"

FightArea_EventScript_PtNpc7_No::
	msgbox FightArea_Text_PtNpc7_No, MSGBOX_DEFAULT
	release
	end

FightArea_Text_PtNpc7_No::
	.string "Ah, vale. Tú prefieres ir volando a\n"
	.string "todas partes con tantas prisas.$"

FightArea_Text_PtNpc7::
	.string "¿Qué hay? ¿Quieres zarpar rumbo a\n"
	.string "Ciudad Puntaneva?$"

FightArea_EventScript_PtNpc8::
	msgbox FightArea_Text_PtNpc8, MSGBOX_NPC
	end

FightArea_Text_PtNpc8::
	.string "¡Hacerse fuerte no tiene fin!\p"
	.string "Me lo acabo de inventar, pero suena\n"
	.string "bastante guay, ¿verdad?$"

FightArea_EventScript_SNFisher_Done::
	msgbox FightArea_EventScript_SNFisher_After, MSGBOX_DEFAULT
	release
	end

FightArea_EventScript_SNFisher::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_SUPER_ROD, FightArea_EventScript_SNFisher_Done
	checkitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, TRUE, FightArea_EventScript_SNFisher_Done
	msgbox FightArea_EventScript_SNFisher_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FightArea_EventScript_SNFisher_Done
	giveitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_SUPER_ROD
	goto FightArea_EventScript_SNFisher_Done

FightArea_EventScript_SNFisher_Ask::
	.string "¡Mmm! ¡Una SUPERCAÑA es una pasada!\p"
	.string "¿No te parece?$"

FightArea_EventScript_SNFisher_After::
	.string "¿Cómo? ¿Algún consejo para pescar?\p"
	.string "Pues te lo diré: ¡todo depende de la\n"
	.string "caña y la técnica!$"

