OlivineCity_Mart_hns_MapScripts::
	.byte 0


OlivineCity_EventScript_Trainer1::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartCooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_MartCooltrainerF::
	.string "¿Saben ya tus Pokémon el\n"
	.string "movimiento para llevar gente\l"
	.string "sobre el agua?$"

OlivineCity_EventScript_Lass::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartLass, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_MartLass::
	.string "Mi Butterfree me lo mandó mi\n"
	.string "novio desde el extranjero.\p"
	.string "Traía una CARTA suya.\p"
	.string "¿Quieres saber qué dice?\p"
	.string "A ver… ¡Pues no! ¡Es un\n"
	.string "secreto!$"

SE_J_OlivineCity_Mart_hns_Cherrygrove_Pokemart_EventScript_Clerk::
	setvar VAR_0x8004, 4 @ Olivine stock
	goto SE_EventScript_JohtoMartClerk
