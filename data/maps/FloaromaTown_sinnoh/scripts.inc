FloaromaTown_sinnoh_MapScripts::
	.byte 0

FloaromaTown_EventScript_PtNpc1::
	msgbox FloaromaTown_Text_PtNpc1, MSGBOX_NPC
	end

FloaromaTown_Text_PtNpc1::
	.string "¡Bienvenidos a Aromaflor, el pueblo\n"
	.string "de las flores, flores y más flores!\p"
	.string "Tú también deberías plantar alguna.\n"
	.string "¡Vivan las flores!$"

FloaromaTown_EventScript_PtNpc2::
	msgbox FloaromaTown_Text_PtNpc2, MSGBOX_NPC
	end

FloaromaTown_Text_PtNpc2::
	.string "Me encanta este sitio… El ambiente\n"
	.string "es tan reconfortante.\p"
	.string "Tú también has venido a curar el\n"
	.string "espíritu, ¿verdad?$"

FloaromaTown_EventScript_PtNpc3::
	msgbox FloaromaTown_Text_PtNpc3, MSGBOX_NPC
	end

FloaromaTown_Text_PtNpc3::
	.string "Unos tipos del Equipo Galaxia con\n"
	.string "trajes llamativos rondaban antes\l"
	.string "por el Prado Aromaflor…\p"
	.string "Ya se han ido, ¡así que puedo\n"
	.string "volver a recoger flores allí!$"

FloaromaTown_EventScript_SNGracideaDone::
	msgbox FloaromaTown_Text_SNGracideaLong, MSGBOX_DEFAULT
	release
	end

FloaromaTown_EventScript_PtNpc4::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_GRACIDEA, FloaromaTown_EventScript_SNGracideaDone
	setvar VAR_0x8004, SPECIES_SHAYMIN
	special SinnohPartyHasSpecies
	goto_if_eq VAR_RESULT, FALSE, FloaromaTown_EventScript_SNGracideaAsk
	msgbox FloaromaTown_Text_SNHaveGracidea, MSGBOX_DEFAULT
	giveitem ITEM_GRACIDEA
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_GRACIDEA
	goto FloaromaTown_EventScript_SNGracideaDone

FloaromaTown_Text_SNHaveGracidea::
	.string "¡Oh, un Shaymin!\p"
	.string "Si tienes a ese Pokémon, entonces\n"
	.string "también deberías tener flores de\l"
	.string "GRACÍDEA.\p"
	.string "Tengo un montón, así que toma unas\n"
	.string "cuantas.$"

FloaromaTown_EventScript_SNGracideaAsk::
	msgbox FloaromaTown_Text_SNGracideaAskT, MSGBOX_DEFAULT
	release
	end

FloaromaTown_Text_SNGracideaAskT::
	.string "¿Conoces las flores de GRACÍDEA?\p"
	.string "Se regalan en ramos para expresar\n"
	.string "sentimientos de gratitud.\p"
	.string "Es una antigua tradición por aquí.$"

FloaromaTown_Text_SNGracideaLong::
	.string "Las flores de Gracídea existen\n"
	.string "desde hace mucho en esta región.\p"
	.string "Se regalan en ramos para expresar\n"
	.string "sentimientos de gratitud.\p"
	.string "¿No es encantador?\p"
	.string "Con estas flores de GRACÍDEA no\n"
	.string "hace falta dar las gracias hablando.\p"
	.string "En su lugar, demuestras gratitud\n"
	.string "con un ramo. ¡Qué bonito!$"

FloaromaTown_EventScript_PtNpc5::
	msgbox FloaromaTown_Text_PtNpc5, MSGBOX_NPC
	end

FloaromaTown_Text_PtNpc5::
	.string "Las Bayas que recoges sirven de\n"
	.string "alimento para los Pokémon.\p"
	.string "También puedes cambiarlas en la\n"
	.string "floristería.\p"
	.string "Allí cambian Bayas por Accesorios\n"
	.string "para adornar a tus Pokémon.$"

FloaromaTown_EventScript_PtNpc6::
	msgbox FloaromaTown_Text_PtNpc6, MSGBOX_NPC
	end

FloaromaTown_Text_PtNpc6::
	.string "Me atrajo hasta aquí el dulce aroma\n"
	.string "de la MIEL…\p"
	.string "¿En serio, qué es esto? ¿Qué soy,\n"
	.string "un Pokémon o qué? Mmm… Miel.$"

FloaromaTown_EventScript_Sign1::
	msgbox FloaromaTown_Text_Sign1, MSGBOX_SIGN
	end

FloaromaTown_Text_Sign1::
	.string "FLORISTERÍA ARCO IRIS$"

FloaromaTown_EventScript_Sign2::
	msgbox FloaromaTown_Text_Sign2, MSGBOX_SIGN
	end

FloaromaTown_Text_Sign2::
	.string "Pueblo Aromaflor\p"
	.string "El pueblo con aroma a flores.$"

FloaromaTown_EventScript_Sign3::
	msgbox FloaromaTown_Text_Sign3, MSGBOX_SIGN
	end

FloaromaTown_Text_Sign3::
	.string "Pueblo Aromaflor\p"
	.string "El pueblo con aroma a flores.$"

FloaromaTown_EventScript_Sign4::
	msgbox FloaromaTown_Text_Sign4, MSGBOX_SIGN
	end

FloaromaTown_Text_Sign4::
	.string "CENTRO POKéMON\p"
	.string "¡Cura a tus POKéMON!$"
