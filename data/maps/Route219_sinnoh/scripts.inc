Route219_sinnoh_MapScripts::
	.byte 0


Route219_EventScript_Trenton::
	trainerbattle_single TRAINER_ANGELICA_SINNOH, Route219_Text_TrentonIntro, Route219_Text_TrentonDefeat
	msgbox Route219_Text_TrentonPost, MSGBOX_AUTOCLOSE
	end

Route219_Text_TrentonPost::
	.string "Ojalá el Prof. Serbal me diera una\n"
	.string "Pokédex.\p"
	.string "Pero ese señor da un poco de miedo.$"

Route219_Text_TrentonDefeat::
	.string "Me lleva la corriente…$"

Route219_Text_TrentonIntro::
	.string "¡Me encanta mi flotador! Por eso\n"
	.string "admiro a los Pokémon medusa.$"

Route219_EventScript_Mariel::
	trainerbattle_single TRAINER_BEVERLY_SINNOH, Route219_Text_MarielIntro, Route219_Text_MarielDefeat
	msgbox Route219_Text_MarielPost, MSGBOX_AUTOCLOSE
	end

Route219_Text_MarielPost::
	.string "Mi mamá dice que el Prof. Serbal\n"
	.string "es muy bondadoso.$"

Route219_Text_MarielDefeat::
	.string "No eran fuertes, mis Pokémon…$"

Route219_Text_MarielIntro::
	.string "No sé nadar sin flotador, ¡pero\n"
	.string "mis Pokémon igual son fuertes!$"

Route219_EventScript_PtSign1::
	msgbox Route219_Text_PtSign1, MSGBOX_SIGN
	end

Route219_Text_PtSign1::
	.string "Ruta 219: Playa Arena$"
