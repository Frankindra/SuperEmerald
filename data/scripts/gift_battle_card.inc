MysteryGiftScript_BattleCard::
	setvaddress MysteryGiftScript_BattleCard
	vgoto_if_set FLAG_MYSTERY_GIFT_DONE, MysteryGiftScript_BattleCardInfo
	setorcopyvar VAR_RESULT, GET_CARD_BATTLES_WON
	specialvar VAR_0x8008, GetMysteryGiftCardStat
	vgoto_if_ne VAR_0x8008, REQUIRED_CARD_BATTLES, MysteryGiftScript_BattleCardInfo
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard_WonPrize
	waitmessage
	waitbuttonpress
	giveitem ITEM_POTION
	vgoto_if_eq VAR_RESULT, FALSE, MysteryGiftScript_BattleCardDone
	setflag FLAG_MYSTERY_GIFT_DONE
MysteryGiftScript_BattleCardDone:
	release
	end

MysteryGiftScript_BattleCardInfo:
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftBattleCountCard:
	.string "Gracias por usar el sistema de\n"
	.string "REGALO MISTERIOSO.\p"
	.string "Tu TARJETA DE COMBATES lleva el\n"
	.string "registro de tus combates contra\l"
	.string "ENTRENADORES con la misma TARJETA.\p"
	.string "Busca y combate con ENTRENADORES\n"
	.string "que tengan tu misma TARJETA.\p"
	.string "Puedes consultar la clasificación\n"
	.string "general leyendo las NOTICIAS.\p"
	.string "¡No dudes en probarlo!$"

sText_MysteryGiftBattleCountCard_WonPrize:
	.string "Gracias por usar el sistema de\n"
	.string "REGALO MISTERIOSO.\p"
	.string "¡Enhorabuena!\p"
	.string "¡Has ganado un premio por vencer\n"
	.string "en tres combates!\p"
	.string "Esperamos que esto te anime a\n"
	.string "seguir combatiendo.$"
