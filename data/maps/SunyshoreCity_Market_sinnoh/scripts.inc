SunyshoreCity_Market_sinnoh_MapScripts::
	.byte 0


SunyshoreCity_Market_EventScript_PtNpc1::
	msgbox SunyshoreCity_Market_Text_PtNpc1, MSGBOX_NPC
	end

SunyshoreCity_Market_Text_PtNpc1::
	.string "La Cinta Esfuerzo es para los\n"
	.string "Pokémon que entrenan muy duro.\p"
	.string "¡Espero que mi Pokémon consiga una\n"
	.string "algún día!$"

SunyshoreCity_Market_EventScript_PtNpc2::
	msgbox SunyshoreCity_Market_Text_PtNpc2, MSGBOX_NPC
	end

SunyshoreCity_Market_Text_PtNpc2::
	.string "¿Ves al vendedor de Sellos de ahí?$"

SunyshoreCity_Market_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox SunyshoreCity_Market_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Market_Text_PtNpc3_0::
	.string "El Mercado de Ciudad Marina destaca\n"
	.string "por su gran variedad de Sellos.$"

SunyshoreCity_Market_EventScript_PtNpc4::
	msgbox SunyshoreCity_Market_Text_PtNpc4, MSGBOX_NPC
	end

SunyshoreCity_Market_Text_PtNpc4::
	.string "Ah, concédeme un momento de tu\n"
	.string "tiempo, por favor.\p"
	.string "…¡Oh, pero no, no, no! ¿No tienes\n"
	.string "Caja de Sellos? ¡Qué lástima! Hoy en\l"
	.string "día son muy difíciles de conseguir.$"

SunyshoreCity_Market_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox SunyshoreCity_Market_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Market_Text_PtNpc5_0::
	.string "¡Adoro los Juguetes Táctiles! ¡Y los\n"
	.string "Juegos de la Plaza también!\p"
	.string "¡Soy muy fan del Casino de Ciudad\n"
	.string "Rocavelo, así que lo promociono!$"
