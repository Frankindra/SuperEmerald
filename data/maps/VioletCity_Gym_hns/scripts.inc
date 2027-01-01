VioletCity_Gym_hns_MapScripts::
	.byte 0


VioletGym_Text_Falkner_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pegaso:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Soy Pegaso, el Líder\n"
	.string "del Gimnasio de Ciudad Malva!\p"
	.string "La gente dice que se pueden cortar\n"
	.string "las alas de los Pokémon de tipo\l"
	.string "VOLADOR con una descarga…\p"
	.string "¡No permitiré tales insultos a\n"
	.string "los Pokémon pájaro!\p"
	.string "¡Te mostraré el verdadero poder de\n"
	.string "los magníficos Pokémon pájaro!$"

SE_J_VioletCity_Gym_hns_VioletCity_Gym_EventScript_Falkner::
	msgbox VioletGym_Text_Falkner_Intro, MSGBOX_NPC
	end

VioletCity_Gym_EventScript_Abe::
	trainerbattle_single TRAINER_ABE_HNS, VioletGym_Text_BirdKeeperAbe_Seen, VioletGym_Text_BirdKeeperAbe_Beaten
	msgbox VioletGym_Text_BirdKeeperAbe_After, MSGBOX_AUTOCLOSE
	end

VioletGym_Text_BirdKeeperAbe_After::
	.string "Qué patético, perder contra alguien\n"
	.string "que acaba de empezar…$"

VioletGym_Text_BirdKeeperAbe_Beaten::
	.string "¡Esto no puede ser verdad!$"

VioletGym_Text_BirdKeeperAbe_Seen::
	.string "¡Veamos si das la talla para\n"
	.string "enfrentarte a Pegaso!$"

VioletCity_Gym_EventScript_Rod::
	trainerbattle_single TRAINER_ROD_HNS, VioletGym_Text_BirdKeeperRod_Seen, VioletGym_Text_BirdKeeperRod_Beaten
	msgbox VioletGym_Text_BirdKeeperRod_After, MSGBOX_AUTOCLOSE
	end

VioletGym_Text_BirdKeeperRod_After::
	.string "¡La destreza de Pegaso es real!\p"
	.string "¡No te creas superior solo por\n"
	.string "haberme vencido!$"

VioletGym_Text_BirdKeeperRod_Beaten::
	.string "¡Gaaah!$"

VioletGym_Text_BirdKeeperRod_Seen::
	.string "¡La clave es el coraje!\p"
	.string "Aquí entrenamos día y noche para\n"
	.string "ser maestros de Pokémon pájaro.\p"
	.string "¡Adelante!$"

VioletCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE1_GET, VioletCity_Gym_EventScript_GymGuy2
	msgbox VioletGym_Text_GymGuide_Intro, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletGym_Text_GymGuide_Intro::
	.string "Los pájaros de Pegaso atacan muy\n"
	.string "rápido.\p"
	.string "Guarda un ataque ELÉCTRICO o ROCA\n"
	.string "para su Pidgeot. ¡Lleva una baya!$"

VioletCity_Gym_EventScript_GymGuy2::
	msgbox VioletGym_Text_GymGuide_Win, MSGBOX_DEFAULT
	release
	end	

VioletGym_Text_GymGuide_Win::
	.string "¡Has dejado en tierra al equipo de\n"
	.string "Pegaso!\p"
	.string "Esa MEDALLA CÉFIRO te sienta muy\n"
	.string "bien, {PLAYER}.$"

VioletCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE1_GET, VioletCity_Gym_EventScript_Statue2
	msgbox VioletCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Ciudad Malva\p"
	.string "Entrenadores certificados\n"
	.string "por Pegaso: Gold$"

VioletCity_Gym_EventScript_Statue2::
	msgbox VioletCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON de Ciudad Malva\p"
	.string "Entrenadores certificados\n"
	.string "por Pegaso: Gold, {PLAYER}$"
