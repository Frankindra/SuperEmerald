Route110_TrickHousePuzzle8_MapScripts::
	.byte 0

Route110_TrickHousePuzzle8_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_8_STATE, 0, Route110_TrickHousePuzzle8_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle8_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_8_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle8_EventScript_Vincent::
	trainerbattle_single TRAINER_VINCENT, Route110_TrickHousePuzzle8_Text_VincentIntro, Route110_TrickHousePuzzle8_Text_VincentDefeat
	msgbox Route110_TrickHousePuzzle8_Text_VincentPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Keira::
	trainerbattle_single TRAINER_KEIRA, Route110_TrickHousePuzzle8_Text_KeiraIntro, Route110_TrickHousePuzzle8_Text_KeiraDefeat
	msgbox Route110_TrickHousePuzzle8_Text_KeiraPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Leroy::
	trainerbattle_single TRAINER_LEROY, Route110_TrickHousePuzzle8_Text_LeroyIntro, Route110_TrickHousePuzzle8_Text_LeroyDefeat
	msgbox Route110_TrickHousePuzzle8_Text_LeroyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_Text_WroteSecretCodeLockOpened::
	.string "{PLAYER} escribió la contraseña\n"
	.string "secreta en la puerta.\p"
	.string "“Adoro al Maestro Treta.”\n"
	.string "… … … … … … … …\p"
	.string "¡El cerrojo se abrió con un clic!$"

Route110_TrickHousePuzzle8_Text_VincentIntro:
	.string "No son muchos los Entrenadores que\n"
	.string "han llegado tan lejos.$"

Route110_TrickHousePuzzle8_Text_VincentDefeat:
	.string "Eso significa que también eres\n"
	.string "fuerte…$"

Route110_TrickHousePuzzle8_Text_VincentPostBattle:
	.string "¿Has vencido al Campeón de la Liga\n"
	.string "Pokémon? ¡Eso es increíble!$"

Route110_TrickHousePuzzle8_Text_KeiraIntro:
	.string "¡Considérate con suerte por poder\n"
	.string "luchar contra mí!$"

Route110_TrickHousePuzzle8_Text_KeiraDefeat:
	.string "¡Esto no está bien!\n"
	.string "¡No puedo perder!$"

Route110_TrickHousePuzzle8_Text_KeiraPostBattle:
	.string "Que me hayas ganado es un milagro.\n"
	.string "Ya puedes presumir de ello.$"

Route110_TrickHousePuzzle8_Text_LeroyIntro:
	.string "Tú también te has abierto paso por\n"
	.string "el desafío de la CASA TRETA.$"

Route110_TrickHousePuzzle8_Text_LeroyDefeat:
	.string "Ya veo…\n"
	.string "Posees un estilo extraordinario.$"

Route110_TrickHousePuzzle8_Text_LeroyPostBattle:
	.string "Ver a alguien como tú alegrará\n"
	.string "al Maestro Treta.$"

