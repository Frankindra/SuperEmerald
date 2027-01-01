ThreeIsland_Mart_Frlg_MapScripts::
	.byte 0

ThreeIsland_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart ThreeIsland_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
ThreeIsland_Mart_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

ThreeIsland_Mart_EventScript_Picnicker::
	msgbox ThreeIsland_Mart_Text_TrueThatCeldadonDeptStoreBigger, MSGBOX_NPC
	end

ThreeIsland_Mart_EventScript_BugCatcher::
	msgbox ThreeIsland_Mart_Text_PeopleHealWithBerriesFromForest, MSGBOX_NPC
	end

ThreeIsland_Mart_EventScript_Youngster::
	msgbox ThreeIsland_Mart_Text_BikersWereAboutToTrashMart, MSGBOX_NPC
	end

ThreeIsland_Mart_Text_TrueThatCeldadonDeptStoreBigger::
	.string "¿Es verdad?\p"
	.string "¿El Centro Comercial de Ciudad\n"
	.string "Azulona es varias veces más grande\l"
	.string "que esta tienda?$"

ThreeIsland_Mart_Text_PeopleHealWithBerriesFromForest::
	.string "A veces compro medicinas aquí.\p"
	.string "Pero mucha gente cura a sus\n"
	.string "Pokémon con bayas del Bosque Baya.\p"
	.string "Al fin y al cabo, son gratis y\n"
	.string "nunca se acaban.$"

ThreeIsland_Mart_Text_BikersWereAboutToTrashMart::
	.string "Esos MOTORISTAS casi destrozan la\n"
	.string "TIENDA Pokémon cuando llegaron.\p"
	.string "¡Cuánto me alegro de que se hayan\n"
	.string "calmado!$"

