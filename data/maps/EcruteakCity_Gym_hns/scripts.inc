EcruteakCity_Gym_hns_MapScripts::
	.byte 0


EcruteakCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE4_GET, EcruteakCity_Gym_EventScript_GymGuy2
	msgbox EcruteakCity_GymGuideText, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_GymGuideText::
	.string "Mira por dónde pisas a oscuras.\p"
	.string "¡El Gengar de Morti es tan\n"
	.string "traicionero como este gimnasio!$"

EcruteakCity_Gym_EventScript_GymGuy2::
	msgbox EcruteakCity_GymGuideWinText, MSGBOX_DEFAULT
	release
	end	

EcruteakCity_GymGuideWinText::
	.string "Uf, {PLAYER}. ¡Lo hiciste genial!\p"
	.string "¡Yo estaba encogido en un rincón\n"
	.string "muerto de miedo!$"

EcruteakCity_Gym_EventScript_Jeffrey::
	trainerbattle_single TRAINER_JEFFREY_HNS, SageJeffreySeenText, SageJeffreyBeatenText
	msgbox SageJeffreyAfterBattleText, MSGBOX_AUTOCLOSE
	end

SageJeffreyAfterBattleText::
	.string "¿De dónde vinieron los Pokémon?$"

SageJeffreyBeatenText::
	.string "Victorias y derrotas…\n"
	.string "He conocido ambas cosas.$"

SageJeffreySeenText::
	.string "Pasé la primavera con mis\n"
	.string "Pokémon.\p"
	.string "Luego el verano, el otoño y el\n"
	.string "invierno…\p"
	.string "Y volvió la primavera.\n"
	.string "Llevamos mucho tiempo juntos.$"

EcruteakCity_Gym_EventScript_Martha::
	trainerbattle_single TRAINER_MARTHA_HNS, MediumMarthaSeenText, MediumMarthaBeatenText
	msgbox MediumMarthaAfterBattleText, MSGBOX_AUTOCLOSE
	end

MediumMarthaAfterBattleText::
	.string "¡Quien más desee ganar será\n"
	.string "quien se alce con la victoria!$"

MediumMarthaBeatenText::
	.string "¡He… he… he perdido!$"

MediumMarthaSeenText::
	.string "¡Yo venceré!$"

EcruteakCity_Gym_EventScript_Ping::
	trainerbattle_single TRAINER_PING_HNS, SagePingSeenText, SagePingBeatenText
	msgbox SagePingAfterBattleText, MSGBOX_AUTOCLOSE
	end

SagePingAfterBattleText::
	.string "Usamos Pokémon de tipo FANTASMA.\p"
	.string "¡Ningún ataque de tipo NORMAL\n"
	.string "puede dañarlos!$"

SagePingBeatenText::
	.string "¡Ah! ¡Bien hecho!$"

SagePingSeenText::
	.string "¿Podrás causar algún daño\n"
	.string "a nuestros Pokémon?$"

EcruteakCity_Gym_EventScript_Grace::
	trainerbattle_single TRAINER_GRACE_HNS, MediumGraceSeenText, MediumGraceBeatenText
	msgbox MediumGraceAfterBattleText, MSGBOX_AUTOCLOSE
	end

MediumGraceAfterBattleText::
	.string "Vale. Te contaré el secreto\n"
	.string "de las sombras.\p"
	.string "¡El camino está justo delante\n"
	.string "de tus ojos!$"

MediumGraceBeatenText::
	.string "¿Q-qué?$"

MediumGraceSeenText::
	.string "¿Perdido en los pasillos oscuros?\n"
	.string "¡Vénceme si quieres una pista!$"

MortyIntroText::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Morti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me alegra que hayas venido.\p"
	.string "Aquí en Ciudad Iris siempre se ha\n"
	.string "venerado a los Pokémon.\p"
	.string "Se dice que un Pokémon arcoíris\n"
	.string "descenderá para mostrarse ante\l"
	.string "un verdadero entrenador.\p"
	.string "Creí en esa leyenda, así que\n"
	.string "he entrenado aquí en secreto.\p"
	.string "Gracias a ello, ahora puedo ver\n"
	.string "lo que otros no pueden.\p"
	.string "Solo un poco más…\p"
	.string "Con algo más, podría ver un\n"
	.string "futuro en el que encuentro al\l"
	.string "Pokémon arcoíris.\p"
	.string "¡Tú vas a ayudarme a alcanzar\n"
	.string "ese nivel!$"

SE_J_EcruteakCity_Gym_hns_EcruteakCity_Gym_EventScript_Morty::
	msgbox MortyIntroText, MSGBOX_NPC
	end

EcruteakCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE4_GET, EcruteakCity_Gym_EventScript_Statue2
	msgbox EcruteakCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON Ciudad Iris\p"
	.string "Entrenadores certificados:\n"
	.string "Oro$"

EcruteakCity_Gym_EventScript_Statue2::
	msgbox EcruteakCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON de Ciudad Iris\p"
	.string "Entrenadores certificados\n"
	.string "por Morti: Gold, {PLAYER}$"
