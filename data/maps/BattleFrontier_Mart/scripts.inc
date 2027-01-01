BattleFrontier_Mart_MapScripts::
	.byte 0

BattleFrontier_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart BattleFrontier_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
BattleFrontier_Mart_Pokemart:
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_PROTEIN
	.2byte ITEM_CALCIUM
	.2byte ITEM_IRON
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	.2byte ITEM_HP_UP
	pokemartlistend

BattleFrontier_Mart_EventScript_OldMan::
	msgbox BattleFrontier_Mart_Text_ChaperonGrandson, MSGBOX_NPC
	end

BattleFrontier_Mart_EventScript_OldWoman::
	lock
	applymovement LOCALID_FRONTIER_MART_OLD_WOMAN, Common_Movement_FaceDown
	waitmovement 0
	msgbox BattleFrontier_Mart_Text_ProteinMakeNiceGift, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Mart_EventScript_Boy::
	msgbox BattleFrontier_Mart_Text_FacilitiesDontAllowItems, MSGBOX_NPC
	end

BattleFrontier_Mart_Text_ChaperonGrandson:
	.string "Hemos venido acompañando a nuestro\n"
	.string "nieto.\p"
	.string "Pero ya que estamos aquí, hemos\n"
	.string "pensado en comprar unos recuerdos.$"

BattleFrontier_Mart_Text_ProteinMakeNiceGift:
	.string "Cariño, ¿qué te parece esto?\n"
	.string "¿No sería un buen regalo?\p"
	.string "Es… ¿PRO… TE… Í… NA?\n"
	.string "Suena delicioso, ¿verdad?$"

BattleFrontier_Mart_Text_FacilitiesDontAllowItems:
	.string "En muchos edificios del Frente de\n"
	.string "Batalla no dejan usar objetos en\l"
	.string "los combates.\p"
	.string "¡Esa regla complica las cosas más\n"
	.string "de lo que ya son!$"

