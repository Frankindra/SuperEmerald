@ Super Emerald: Battle Park (outside Sinnoh's Battle Tower). NPCs from Pokémon Diamond's
@ Battle Park (pret/pokediamond, zone 309 / message bank 281), adapted to this game.
BattlePark_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_BattleTowerSinnoh_OnTransitionOutside
	.byte 0

BattlePark_EventScript_TowerSign::
	msgbox BattlePark_Text_TowerSign, MSGBOX_SIGN
	end

BattlePark_EventScript_AceTrainerM::
	msgbox BattlePark_Text_AceTrainerM, MSGBOX_NPC
	end

BattlePark_EventScript_AceTrainerF::
	msgbox BattlePark_Text_AceTrainerF, MSGBOX_NPC
	end

BattlePark_EventScript_RichBoy::
	msgbox BattlePark_Text_RichBoy, MSGBOX_NPC
	end

BattlePark_EventScript_Babysitter::
	msgbox BattlePark_Text_Babysitter, MSGBOX_NPC
	end

BattlePark_EventScript_Kid::
	msgbox BattlePark_Text_Kid, MSGBOX_NPC
	end

BattlePark_EventScript_BattleGirl::
	msgbox BattlePark_Text_BattleGirl, MSGBOX_NPC
	end

BattlePark_EventScript_Maniac::
	msgbox BattlePark_Text_Maniac, MSGBOX_NPC
	end

BattlePark_EventScript_Gentleman::
	msgbox BattlePark_Text_Gentleman, MSGBOX_NPC
	end

BattlePark_Text_TowerSign:
	.string "Torre Batalla\n"
	.string "¡Reuníos aquí los mejores!$"

BattlePark_Text_AceTrainerM:
	.string "En las SALAS de combate, el séptimo\n"
	.string "Entrenador es el jefe de la sala.\p"
	.string "¡Tendrás que concentrarte al máximo\n"
	.string "si quieres ganar!$"

BattlePark_Text_AceTrainerF:
	.string "Si consigues una buena racha en la\n"
	.string "Torre Batalla, podrás enfrentarte\l"
	.string "a auténticas superestrellas.$"

BattlePark_Text_RichBoy:
	.string "¡Muajajaja! Hemos ganado muchos PB\n"
	.string "en la Torre Batalla.\p"
	.string "¡Ahora podré canjearlos por premios\n"
	.string "en el Frente de Batalla de Hoenn!$"

BattlePark_Text_Kid:
	.string "Aah.$"

BattlePark_Text_Babysitter:
	.string "¡Soy una Entrenadora niñera!\p"
	.string "¡Me voy a la Torre Batalla\n"
	.string "con mi querido hijo!$"

BattlePark_Text_BattleGirl:
	.string "He oído que los mejores del mundo\n"
	.string "se reúnen aquí para combatir.\p"
	.string "¡Esta es mi oportunidad de lograr\n"
	.string "fama y prestigio mundial!$"

BattlePark_Text_Maniac:
	.string "¡Los tipos de los Pokémon!\p"
	.string "¡Los movimientos que usar y enseñar!\p"
	.string "¡Los objetos que llevan equipados!\p"
	.string "¡Para ser el número uno aquí, no\n"
	.string "se puede pasar ni un detalle!$"

BattlePark_Text_Gentleman:
	.string "Me encantaría hacer pareja con una\n"
	.string "BELLA en un Combate Múltiple.\p"
	.string "Pero esta TORRE solo ofrece Combates\n"
	.string "Individuales y Dobles… Qué pena.$"
