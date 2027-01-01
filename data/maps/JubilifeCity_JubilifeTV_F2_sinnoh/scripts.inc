JubilifeCity_JubilifeTV_F2_sinnoh_MapScripts::
	.byte 0


JubilifeCity_JubilifeTV_F2_EventScript_PtNpc1::
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc1::
	.string "¡La, la, la! ¡Estoy ensayando para\n"
	.string "mi gran actuación de hoy!$"

JubilifeCity_JubilifeTV_F2_EventScript_PtNpc2::
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc2::
	.string "La sala del fondo es nuestro\n"
	.string "probador de ensueño.\p"
	.string "Aunque está cerrado por reformas.\n"
	.string "¡Qué pena de ensueño!$"

JubilifeCity_JubilifeTV_F2_EventScript_PtNpc3::
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc3::
	.string "No sé qué hacer.\p"
	.string "¿Qué Complementos quedarán bien hoy\n"
	.string "con mi vestido?$"

JubilifeCity_JubilifeTV_F2_EventScript_PtNpc4::
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc4::
	.string "¡Qué buen estilo!\p"
	.string "¡Espero que te aficiones a reunir\n"
	.string "Complementos para tus Pokémon!$"

JubilifeCity_JubilifeTV_F2_EventScript_PtNpc5::
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc5, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc5::
	.string "¡Ay, tus Pokémon son tan\n"
	.string "encantadores! ¡Qué maravilla!\p"
	.string "Me encantaría vestirlos en mi\n"
	.string "tocador y sacarles una foto…\p"
	.string "¡Pero ay, lo están redecorando!\n"
	.string "Qué lástima, ¿no te parece?$"

JubilifeCity_JubilifeTV_F2_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc6_0::
	.string "Aquí exponen fotos de entrenadores\n"
	.string "con los que compartes récords, ¿no?\p"
	.string "¡Espero que consigas buenas fotos\n"
	.string "de tus Pokémon bien vestidos!$"
