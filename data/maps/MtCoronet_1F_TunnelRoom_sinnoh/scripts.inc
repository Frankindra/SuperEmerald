MtCoronet_1F_TunnelRoom_sinnoh_MapScripts::
	.byte 0


MtCoronet_1F_TunnelRoom_EventScript_Grunt::
	trainerbattle_single TRAINER_BROOKE_3_SINNOH, MtCoronet_1F_TunnelRoom_Text_GruntIntro, MtCoronet_1F_TunnelRoom_Text_GruntDefeat
	msgbox MtCoronet_1F_TunnelRoom_Text_GruntPost, MSGBOX_AUTOCLOSE
	end

MtCoronet_1F_TunnelRoom_Text_GruntPost::
	.string "El Monte Corona…\p"
	.string "Seré solo un recluta, ¡pero hasta yo\n"
	.string "noto que tiene una energía rara!$"

MtCoronet_1F_TunnelRoom_Text_GruntDefeat::
	.string "¡¿De dónde sacas ese poder?!$"

MtCoronet_1F_TunnelRoom_Text_GruntIntro::
	.string "¿Un Entrenador? ¿Hasta aquí abajo?\n"
	.string "Vale, veamos de qué pasta estás\l"
	.string "hecho.$"

MtCoronet_1F_TunnelRoom_EventScript_Grunt2::
	trainerbattle_single TRAINER_BROOKE_4_SINNOH, MtCoronet_1F_TunnelRoom_Text_Grunt2Intro, MtCoronet_1F_TunnelRoom_Text_Grunt2Defeat
	msgbox MtCoronet_1F_TunnelRoom_Text_Grunt2Post, MSGBOX_AUTOCLOSE
	end

MtCoronet_1F_TunnelRoom_Text_Grunt2Post::
	.string "¡Cuanto más cerca estás de la cima,\n"
	.string "más cerca estás del espacio!\p"
	.string "Sigo viniendo aquí para pensar en\n"
	.string "lo que dejó atrás el Equipo Galaxia.$"

MtCoronet_1F_TunnelRoom_Text_Grunt2Defeat::
	.string "Me has dado la vuelta a la tortilla…\n"
	.string "¡Esto es interferencia…!$"

MtCoronet_1F_TunnelRoom_Text_Grunt2Intro::
	.string "El Equipo Galaxia habrá acabado,\n"
	.string "¡pero yo aún puedo combatir!$"

MtCoronet_1F_TunnelRoom_EventScript_Grunt3::
	trainerbattle_single TRAINER_BROOKE_5_SINNOH, MtCoronet_1F_TunnelRoom_Text_Grunt3Intro, MtCoronet_1F_TunnelRoom_Text_Grunt3Defeat
	msgbox MtCoronet_1F_TunnelRoom_Text_Grunt3Post, MSGBOX_AUTOCLOSE
	end

MtCoronet_1F_TunnelRoom_Text_Grunt3Post::
	.string "La alegría de unos es la pena de\n"
	.string "otros…\p"
	.string "¿Todo el mundo feliz y riendo?\n"
	.string "¡Qué ridiculez!\p"
	.string "¡El Equipo Galaxia debería ser quien\n"
	.string "riera!$"

MtCoronet_1F_TunnelRoom_Text_Grunt3Defeat::
	.string "¿Ves? También me has roto el\n"
	.string "corazón…$"

MtCoronet_1F_TunnelRoom_Text_Grunt3Intro::
	.string "Oye, escucha, ¿te das cuenta de que\n"
	.string "rompes corazones con tu éxito?\p"
	.string "Algunos aún no hemos superado la\n"
	.string "caída del Equipo Galaxia.$"

MtCoronet_1F_TunnelRoom_EventScript_PtNpc1::
	msgbox MtCoronet_1F_TunnelRoom_Text_PtNpc1, MSGBOX_NPC
	end

MtCoronet_1F_TunnelRoom_Text_PtNpc1::
	.string "Antes llevaba el uniforme Galaxia.\p"
	.string "Ahora vengo a hacer senderismo.\n"
	.string "Conocía estos túneles mejor que los\l"
	.string "planes de nuestro jefe.\p"
	.string "Algunos de los otros siguen\n"
	.string "entrenando aquí. A mí solo me gusta\l"
	.string "la calma.$"
