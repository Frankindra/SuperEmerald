SolaceonRuins_Room3_sinnoh_MapScripts::
	.byte 0


SolaceonRuins_Room3_EventScript_Karl::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_2_SINNOH, SolaceonRuins_Room3_Text_KarlIntro, SolaceonRuins_Room3_Text_KarlDefeat
	msgbox SolaceonRuins_Room3_Text_KarlPost, MSGBOX_AUTOCLOSE
	end

SolaceonRuins_Room3_Text_KarlPost::
	.string "El significado de estas antiguas\n"
	.string "ruinas…\p"
	.string "Solo hay Pokémon con forma de letras\n"
	.string "de un extraño idioma…\p"
	.string "¿Intentarán transmitirnos algún\n"
	.string "mensaje?$"

SolaceonRuins_Room3_Text_KarlDefeat::
	.string "¡La búsqueda debe continuar!$"

SolaceonRuins_Room3_Text_KarlIntro::
	.string "Unas ruinas llenas de Unown…\n"
	.string "¡Tiene que haber una explicación!\p"
	.string "Pero no doy con ella, ¡y eso me\n"
	.string "pone de mal humor!$"
