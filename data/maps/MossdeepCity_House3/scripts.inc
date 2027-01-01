MossdeepCity_House3_MapScripts::
	.byte 0

MossdeepCity_House3_EventScript_SuperRodFisherman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SUPER_ROD, MossdeepCity_House3_EventScript_ReceivedSuperRod
	checkitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, TRUE, MossdeepCity_House3_EventScript_ReceivedSuperRod
	msgbox MossdeepCity_House3_Text_YouWantSuperRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_House3_EventScript_DeclineSuperRod
	msgbox MossdeepCity_House3_Text_SuperRodIsSuper, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SUPER_ROD
	msgbox MossdeepCity_House3_Text_TryDroppingRodInWater, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_EventScript_ReceivedSuperRod::
	msgbox MossdeepCity_House3_Text_GoAfterSeafloorPokemon, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_EventScript_DeclineSuperRod::
	msgbox MossdeepCity_House3_Text_DontYouLikeToFish, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_Text_YouWantSuperRod:
	.string "¡Oye, Entrenador!\n"
	.string "¡Una SUPERCAÑA es una maravilla!\p"
	.string "¡Di lo que quieras, pero esta joya\n"
	.string "pesca Pokémon del fondo del mar!\p"
	.string "¿Qué me dices?\n"
	.string "La quieres, ¿verdad?$"

MossdeepCity_House3_Text_SuperRodIsSuper:
	.string "¡Pues claro!\n"
	.string "¡Al fin y al cabo, una SUPERCAÑA\l"
	.string "es una maravilla!$"

MossdeepCity_House3_Text_TryDroppingRodInWater:
	.string "Si ves agua, ¡prueba a echar la\n"
	.string "caña y a ver qué pica!$"

MossdeepCity_House3_Text_DontYouLikeToFish:
	.string "¿Eh?\n"
	.string "¿Es que no te gusta pescar?$"

MossdeepCity_House3_Text_GoAfterSeafloorPokemon:
	.string "Ve a por los Pokémon del fondo\n"
	.string "marino con tu SUPERCAÑA.$"

