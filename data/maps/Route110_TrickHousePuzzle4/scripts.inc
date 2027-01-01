Route110_TrickHousePuzzle4_MapScripts::
	.byte 0

Route110_TrickHousePuzzle4_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_4_STATE, 0, Route110_TrickHousePuzzle4_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle4_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_4_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle4_EventScript_Cora::
	trainerbattle_single TRAINER_CORA, Route110_TrickHousePuzzle4_Text_CoraIntro, Route110_TrickHousePuzzle4_Text_CoraDefeat
	msgbox Route110_TrickHousePuzzle4_Text_CoraPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle4_EventScript_Yuji::
	trainerbattle_single TRAINER_YUJI, Route110_TrickHousePuzzle4_Text_YujiIntro, Route110_TrickHousePuzzle4_Text_YujiDefeat
	msgbox Route110_TrickHousePuzzle4_Text_YujiPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle4_EventScript_Paula::
	trainerbattle_single TRAINER_PAULA, Route110_TrickHousePuzzle4_Text_PaulaIntro, Route110_TrickHousePuzzle4_Text_PaulaDefeat
	msgbox Route110_TrickHousePuzzle4_Text_PaulaPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle4_Text_WroteSecretCodeLockOpened:
	.string "{PLAYER} escribió el código secreto\n"
	.string "en la puerta.\p"
	.string "“El Maestro Treta es genial.”\n"
	.string "… … … … … … … …\p"
	.string "¡La cerradura se abrió!$"

Route110_TrickHousePuzzle4_Text_CoraIntro:
	.string "Pensar todo esto es un rollo.\n"
	.string "¡Yo solo quería combatir!$"

Route110_TrickHousePuzzle4_Text_CoraDefeat:
	.string "Aunque haya perdido, ¡lo que más\n"
	.string "me gusta es combatir!$"

Route110_TrickHousePuzzle4_Text_CoraPostBattle:
	.string "¿No crees? Irías a cualquier parte\n"
	.string "si hubiera Entrenadores allí.$"

Route110_TrickHousePuzzle4_Text_YujiIntro:
	.string "¡Je! ¡Rocas como esta las aparto\n"
	.string "yo con un dedo!$"

Route110_TrickHousePuzzle4_Text_YujiDefeat:
	.string "Sé empujar rocas, pero no sé\n"
	.string "resolver el puzle…$"

Route110_TrickHousePuzzle4_Text_YujiPostBattle:
	.string "No basta con tener fuerza bruta…\n"
	.string "¡Hay que usar la cabeza y el coco!$"

Route110_TrickHousePuzzle4_Text_PaulaIntro:
	.string "La Casa Treta se está complicando,\n"
	.string "¿verdad?$"

Route110_TrickHousePuzzle4_Text_PaulaDefeat:
	.string "¡Aaah!$"

Route110_TrickHousePuzzle4_Text_PaulaPostBattle:
	.string "¿Habrá llegado alguien al final?$"

