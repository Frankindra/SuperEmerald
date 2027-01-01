Route29_hns_MapScripts::
	.byte 0


Route29_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_J_ADVENTURE_STARTED, Route29_EventScript_OldMan2
	msgbox Route29_Text_OldMan1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_OldMan1::
	.string "Los Pokémon se esconden en la\n"
	.string "hierba. ¡A saber cuándo saldrán…!$"

Route29_EventScript_OldMan2::
	msgbox Route29_Text_OldMan2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route29_EventScript_OldMan_Tutorial
	waitmessage
	msgbox Route29_Text_OldManDeclined, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_OldManDeclined::
	.string "Oh. Bueno, pues nada.\p"
	.string "Explora cada ruta para encontrar\n"
	.string "distintos tipos de Pokémon.\p"
	.string "¡Tu Pokédex también muestra dónde\n"
	.string "puedes encontrarlos!\p"
	.string "¡Si quieres aprender más, ve a la\n"
	.string "ACADEMIA de Ciudad Malva!\p"
	.string "Los alumnos saben mucho sobre\n"
	.string "Pokémon.$"

Route29_EventScript_OldMan_Tutorial::
	msgbox Route29_Text_OldManExplanation, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_OldManExplanation::
	.string "Si los debilitas primero, es más\n"
	.string "fácil atrapar a los Pokémon.\p"
	.string "Luego, ¡lánzales una Ball de tu\n"
	.string "mochila! Cualquier Ball vale.\p"
	.string "¡Si quieres aprender más, ve a la\n"
	.string "ACADEMIA de Ciudad Malva!\p"
	.string "Los alumnos de allí saben mucho\n"
	.string "sobre Pokémon.$"

Route29_Text_OldMan2::
	.string "Te he visto un par de veces.\n"
	.string "¿Cuántos Pokémon has atrapado?\p"
	.string "¿Quieres que te explique cómo\n"
	.string "se atrapan los Pokémon?$"

Route29_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route29_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_Youngster::
	.string "Buenas. ¿Cómo están tus Pokémon?\p"
	.string "Si están débiles y no listos para\n"
	.string "combatir, no pises la hierba.$"

Route29_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_NIGHT_POKEMON, Route29_EventScript_Boy2
	msgbox Route29_Text_Boy_WaitingForDay, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_Boy_WaitingForDay::
	.string "Estoy esperando a Pokémon que\n"
	.string "solo salen más tarde, de día.$"

Route29_EventScript_Boy2::
	msgbox Route29_Text_Boy_WaitingForNight, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_Boy_WaitingForNight::
	.string "Estoy esperando a Pokémon que\n"
	.string "solo salen de noche.$"

Route29_Text_MeetTuscany::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Marti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El martes es mi día!\p"
	.string "En esta ruta conozco a entrenadores\n"
	.string "que salen de Pueblo Primavera.$"

SE_J_Route29_hns_Route29_EventScript_Tuscany::
	msgbox Route29_Text_MeetTuscany, MSGBOX_NPC
	end

Route29_EventScript_Girl::
	lock
	faceplayer
	msgbox Route29_Text_Girl, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_Girl::
	.string "Quería tomarme un descanso,\n"
	.string "así que guardé la partida.$"

Route29_EventScript_Lass::
	lock
	faceplayer
	msgbox Route29_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_Lass::
	.string "¿Ves esos desniveles?\n"
	.string "Da miedo saltar desde ahí.\p"
	.string "Pero así vas a Pueblo Primavera\n"
	.string "sin caminar por la hierba.$"

Route29_EventScript_ItemPotion::
	finditem ITEM_POTION
	end

Route29_EventScript_Sign::
	lock
	msgbox Route29_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route29_Text_Sign1::
	.string "Ruta 29\p"
	.string "Ciudad Cerezo - Pueblo Primavera$"
