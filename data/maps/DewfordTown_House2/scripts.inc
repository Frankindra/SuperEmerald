DewfordTown_House2_MapScripts::
	.byte 0

DewfordTown_House2_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SILK_SCARF, DewfordTown_House2_EventScript_ExplainSilkScarf
	msgbox DewfordTown_House2_Text_WantYouToHaveSilkScarf, MSGBOX_DEFAULT
	giveitem ITEM_SILK_SCARF
	goto_if_eq VAR_RESULT, FALSE, DewfordTown_House2_EventScript_NoRoomForScarf
	setflag FLAG_RECEIVED_SILK_SCARF
	release
	end

DewfordTown_House2_EventScript_NoRoomForScarf::
	msgbox DewfordTown_House2_Text_NoRoom, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_ExplainSilkScarf::
	msgbox DewfordTown_House2_Text_ExplainSilkScarf, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_Boy::
	msgbox DewfordTown_House2_Text_BrawlySoCool, MSGBOX_NPC
	end

DewfordTown_House2_Text_WantYouToHaveSilkScarf:
	.string "¡Alégrate la vista con esto!\p"
	.string "Es un PAÑUELO SEDA. ¡Está a la\n"
	.string "última moda, sí señor!\p"
	.string "¡Oh, veo cómo te brillan los ojos!\n"
	.string "¡Aprecias mi estilo deslumbrante!\p"
	.string "¡Eres un encanto!\n"
	.string "Toma, quiero que te lo quedes.$"

DewfordTown_House2_Text_NoRoom:
	.string "¿Oh, no tienes sitio?\p"
	.string "Escúchame bien, ¡este PAÑUELO es\n"
	.string "imprescindible! ¡Vendería todos mis\l"
	.string "objetos con tal de conseguirlo!$"

DewfordTown_House2_Text_ExplainSilkScarf:
	.string "El PAÑUELO SEDA aumenta la potencia\n"
	.string "de los movimientos de tipo NORMAL.\p"
	.string "¡Es un PAÑUELO maravilloso que le va\n"
	.string "bien a casi cualquier Pokémon!$"

DewfordTown_House2_Text_BrawlySoCool:
	.string "Vaya, ¿te has molestado en cruzar el\n"
	.string "mar para visitar Azuliza?\p"
	.string "¿Has venido por si acaso tras oír\n"
	.string "hablar de Marcial?\p"
	.string "Es tan guay…\n"
	.string "Todo el mundo lo idolatra.$"

