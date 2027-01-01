SunyshoreCity_VistaLighthouse_sinnoh_MapScripts::
	.byte 0

SunyshoreCity_VistaLighthouse_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SunyshoreCity_VistaLighthouse_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_VistaLighthouse_Text_PtNpc1_0::
	.string "El Faro Vista representa seguridad y\n"
	.string "protección para los marineros.$"

SunyshoreCity_VistaLighthouse_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SunyshoreCity_VistaLighthouse_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_VistaLighthouse_Text_PtNpc2_0::
	.string "Me encanta lo lejos que se ve con\n"
	.string "los prismáticos.\p"
	.string "¡Algún día viajaré así de lejos con\n"
	.string "mis Pokémon!$"

SunyshoreCity_VistaLighthouse_EventScript_PtSign1::
	msgbox SunyshoreCity_VistaLighthouse_Text_PtSign1, MSGBOX_SIGN
	end

SunyshoreCity_VistaLighthouse_Text_PtSign1::
	.string "{PLAYER} miró a través de los\n"
	.string "prismáticos.\p"
	.string "¡A lo lejos, al otro lado del mar,\n"
	.string "se divisa la Liga Pokémon!$"
