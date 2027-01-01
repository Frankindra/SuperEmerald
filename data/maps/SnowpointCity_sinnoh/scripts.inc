SnowpointCity_sinnoh_MapScripts::
	.byte 0

SnowpointCity_EventScript_FerrySailor::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_GAME_CLEAR, SnowpointCity_EventScript_FerryNotYet
	msgbox SnowpointCity_Text_SailToBattleZone, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SnowpointCity_EventScript_FerryNo
	msgbox SnowpointCity_Text_LetsSetSail, MSGBOX_DEFAULT
	closemessage
	warp MAP_FIGHT_AREA_SINNOH, 19, 18
	waitstate
	release
	end

SnowpointCity_Text_LetsSetSail::
	.string "¡A la orden, pues! ¡Zarpamos!$"

SnowpointCity_EventScript_FerryNo::
	msgbox SnowpointCity_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_PtNpc1::
	.string "Aquí no hay nada fuera de lo común.\n"
	.string "Eso hace única a Puntaneva.\p"
	.string "Yo tampoco tengo nada especial.\n"
	.string "¡Por eso mismo destaco tanto!$"

SnowpointCity_Text_SailToBattleZone::
	.string "¿Qué ocurre? ¿Quieres zarpar rumbo\n"
	.string "a la Zona de Combate?$"

SnowpointCity_EventScript_FerryNotYet::
	msgbox SnowpointCity_Text_GreatTrainer, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_GreatTrainer::
	.string "Un gran Entrenador reconocido por\n"
	.string "la Liga Pokémon…\p"
	.string "¡Qué ganas tengo de llevar a alguien\n"
	.string "así en este barco!$"

SnowpointCity_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SnowpointCity_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_PtNpc2_0::
	.string "Brrr… En esta ciudad nevada siempre\n"
	.string "hace un frío que pela.\p"
	.string "Pero el espíritu de los Entrenadores\n"
	.string "y sus Pokémon arde con fuerza.\p"
	.string "¡Sobre todo el de la Líder!$"

SnowpointCity_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox SnowpointCity_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_PtNpc3_0::
	.string "Tu bufanda parece muy calentita.\n"
	.string "Ojalá tuviera yo una igual.$"

SnowpointCity_EventScript_TempleIntercept::
	lockall
	applymovement LOCALID_SNOWPOINT_TEMPLE_GUARD, Common_Movement_FaceLeft
	waitmovement 0
	goto SnowpointCity_EventScript_TempleWelcome

SnowpointCity_EventScript_PtNpc4::
	lock
	faceplayer
	goto_if_set FLAG_SE_SNOWPOINT_TEMPLE_APPROVED, SnowpointCity_EventScript_TempleWelcomeBack
SnowpointCity_EventScript_TempleWelcome::
	msgbox SnowpointCity_Text_PtNpc4, MSGBOX_DEFAULT
	setflag FLAG_SE_SNOWPOINT_TEMPLE_APPROVED
	releaseall
	end

SnowpointCity_EventScript_TempleWelcomeBack::
	msgbox SnowpointCity_Text_TempleWelcomeBack, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_TempleWelcomeBack::
	.string "Puedes pasar de nuevo.\n"
	.string "Ten cuidado ahí dentro.$"

SnowpointCity_Text_PtNpc4::
	.string "Solo los elegidos pueden entrar en\n"
	.string "el Templo Puntaneva.\p"
	.string "…¿Eres el Campeón de Hoenn?\n"
	.string "Puedes pasar. Ten cuidado dentro.$"

SnowpointCity_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox SnowpointCity_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_PtNpc5_0::
	.string "Inverna me está enseñando cosas\n"
	.string "sobre los Pokémon.\p"
	.string "Dice que debo empezar haciéndome\n"
	.string "amigo de ellos.$"

SnowpointCity_EventScript_SNPtSNOWPOINTNPCM::
	msgbox SnowpointCity_EventScript_SNPtSNOWPOINTNPCM_Text, MSGBOX_NPC
	end

SnowpointCity_EventScript_SNPtSNOWPOINTNPCM_Text::
	.string "Dicen que unos Pokémon arrastraron\n"
	.string "Ciudad Puntaneva hasta aquí.\p"
	.string "Y que el Templo Puntaneva es su\n"
	.string "lugar de descanso.\p"
	.string "Me gustaría echar un vistazo al\n"
	.string "Templo Puntaneva.\p"
	.string "Pero solo dejan entrar a los\n"
	.string "Entrenadores muy fuertes.$"

SnowpointCity_EventScript_PtSign1::
	msgbox SnowpointCity_Text_PtSign1, MSGBOX_SIGN
	end

SnowpointCity_Text_PtSign1::
	.string "Ciudad Puntaneva\n"
	.string "La ciudad de la nieve$"

SnowpointCity_EventScript_PtSign2::
	msgbox SnowpointCity_Text_PtSign2, MSGBOX_SIGN
	end

SnowpointCity_Text_PtSign2::
	.string "LÍDER GIMNASIO POKéMON Puntaneva:\n"
	.string "Inverna\l"
	.string "¡La chica del polvo de diamantes!$"
