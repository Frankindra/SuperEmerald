MahoganyTown_Gym_hns_MapScripts::
	.byte 0


MahoganyTown_Gym_EventScript_Clarissa::
	trainerbattle_single TRAINER_CLARISSA_HNS, MahoganyTown_Gym_Text_SkierClarissaSeen, MahoganyTown_Gym_Text_SkierClarissaBeaten
	msgbox MahoganyTown_Gym_Text_SkierClarissaAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_Text_SkierClarissaAfter::
	.string "No debería haber presumido tanto\n"
	.string "de mi estilo esquiando…$"

MahoganyTown_Gym_Text_SkierClarissaBeaten::
	.string "¡No! ¡Me has hecho caer!$"

MahoganyTown_Gym_Text_SkierClarissaSeen::
	.string "¡Mira mi giro en paralelo!$"

MahoganyTown_Gym_EventScript_Brad::
	trainerbattle_single TRAINER_BRAD_HNS, MahoganyTown_Gym_Text_BoarderBradSeen, MahoganyTown_Gym_Text_BoarderBradBeaten
	msgbox MahoganyTown_Gym_Text_BoarderBradAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_Text_BoarderBradAfter::
	.string "Este gimnasio es genial.\n"
	.string "¡Me encanta hacer snowboard con\l"
	.string "mis Pokémon!$"

MahoganyTown_Gym_Text_BoarderBradBeaten::
	.string "¿Ves lo en serio que nos lo\n"
	.string "tomamos?$"

MahoganyTown_Gym_Text_BoarderBradSeen::
	.string "Este gimnasio tiene el suelo muy\n"
	.string "resbaladizo.\p"
	.string "Es divertido, ¿a que sí?\p"
	.string "¡Pero oye, aquí no hemos venido a\n"
	.string "jugar!$"

MahoganyTown_Gym_EventScript_Ronald::
	trainerbattle_single TRAINER_RONALD_HNS, MahoganyTown_Gym_Text_BoarderRonaldSeen, MahoganyTown_Gym_Text_BoarderRonaldBeaten
	msgbox MahoganyTown_Gym_Text_BoarderRonaldAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_Text_BoarderRonaldAfter::
	.string "Creo que hay un movimiento que un\n"
	.string "Pokémon puede usar incluso\l"
	.string "congelado.$"

MahoganyTown_Gym_Text_BoarderRonaldBeaten::
	.string "Maldición. No he podido hacer nada.$"

MahoganyTown_Gym_Text_BoarderRonaldSeen::
	.string "¡Congelaré a tus Pokémon para que\n"
	.string "no puedas hacer nada!$"

MahoganyTown_Gym_EventScript_Douglas::
	trainerbattle_single TRAINER_DOUGLAS_HNS, MahoganyTown_Gym_Text_BoarderDouglasSeen, MahoganyTown_Gym_Text_BoarderDouglasBeaten
	msgbox MahoganyTown_Gym_Text_BoarderDouglasAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_Text_BoarderDouglasAfter::
	.string "El secreto del poder de Fredo…\p"
	.string "Medita bajo una cascada a diario\n"
	.string "para fortalecer su mente y su\l"
	.string "cuerpo.$"

MahoganyTown_Gym_Text_BoarderDouglasBeaten::
	.string "Vale. Te contaré el secreto de\n"
	.string "Fredo.$"

MahoganyTown_Gym_Text_BoarderDouglasSeen::
	.string "Sé cuál es el secreto de Fredo.$"

MahoganyTown_Gym_EventScript_Roxanne::
	trainerbattle_single TRAINER_ROXANNE_HNS, MahoganyTown_Gym_Text_SkierRoxanneSeen, MahoganyTown_Gym_Text_SkierRoxanneBeaten
	msgbox MahoganyTown_Gym_Text_SkierRoxanneAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_Text_SkierRoxanneAfter::
	.string "Si no patinas con precisión, no\n"
	.string "llegarás lejos en este gimnasio.$"

MahoganyTown_Gym_Text_SkierRoxanneBeaten::
	.string "¡Esquiando no perdería contra ti!$"

MahoganyTown_Gym_Text_SkierRoxanneSeen::
	.string "Para llegar hasta Fredo, nuestro\n"
	.string "Líder, piensa antes de patinar.$"

MahoganyTown_Gym_Text_PryceIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fredo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon viven muchas\n"
	.string "experiencias en su vida, igual que\l"
	.string "nosotros.\p"
	.string "Yo también he visto y sufrido mucho\n"
	.string "a lo largo de mi vida.\p"
	.string "Como soy mayor que tú, deja que te\n"
	.string "enseñe lo que quiero decir.\p"
	.string "Llevo con los Pokémon desde antes\n"
	.string "de que nacieras.\p"
	.string "No pierdo fácilmente.\p"
	.string "¡Yo, FREDO, el entrenador del\n"
	.string "invierno, te mostraré mi poder!$"

SE_J_MahoganyTown_Gym_hns_MahoganyTown_Gym_EventScript_Pryce::
	msgbox MahoganyTown_Gym_Text_PryceIntro, MSGBOX_NPC
	end

MahoganyTown_GymEventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE7_GET, MahoganyTown_Gym_EventScript_GymGuy2
	msgbox MahoganyTown_Gym_Text_Guide, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_Guide::
	.string "Fredo es un veterano que lleva\n"
	.string "entrenando Pokémon unos 50 años.\p"
	.string "Tiene un equipo sólido para cubrir\n"
	.string "cualquier estrategia que le\l"
	.string "lances.\p"
	.string "¿Piensas usar tipo FUEGO? ¡Cuidado\n"
	.string "con el SURF de Dewgong y Walrein!$"

MahoganyTown_Gym_EventScript_GymGuy2::
	msgbox MahoganyTown_Gym_Text_GuideWin, MSGBOX_DEFAULT
	release
	end	

MahoganyTown_Gym_Text_GuideWin::
	.string "Fredo es increíble, ¡pero tú aún\n"
	.string "lo eres más!\p"
	.string "¡Ha sido un combate candente que\n"
	.string "ha superado la brecha generacional!$"

MahoganyTown_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE7_GET,  MahoganyTown_Gym_EventScript_Statue2
	msgbox MahoganyTown_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Pueblo Caoba\p"
	.string "Entrenadores certificados por\n"
	.string "Fredo: Gold$"

MahoganyTown_Gym_EventScript_Statue2::
	msgbox MahoganyTown_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON de Pueblo Caoba\p"
	.string "Entrenadores certificados por\n"
	.string "Fredo: Gold, {PLAYER}$"
