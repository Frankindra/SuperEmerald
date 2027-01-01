EcruteakCity_Mart_hns_MapScripts::
	.byte 0


EcruteakCity_Mart_EventScript_Granny::
	lock
	faceplayer
	msgbox EcruteakMart_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakMart_Text_Granny::
	.string "Si usas REVIVIR, un Pokémon\n"
	.string "debilitado se recuperará al acto.$"

EcruteakCity_Mart_EventScript_Nerd::
	lock
	faceplayer
	msgbox EcruteakMart_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakMart_Text_SuperNerd::
	.string "Mi Eevee evolucionó a Espeon.\p"
	.string "Pero el Eevee de mi amigo se\n"
	.string "convirtió en Umbreon.\p"
	.string "¿Por qué será? Los dos criamos a\n"
	.string "nuestros Eevee igual…$"

SE_J_EcruteakCity_Mart_hns_Cherrygrove_Pokemart_EventScript_Clerk::
	setvar VAR_0x8004, 3 @ Ecruteak stock
	goto SE_EventScript_JohtoMartClerk
