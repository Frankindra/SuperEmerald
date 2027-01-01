LavenderTown_Mart_Frlg_MapScripts::
	.byte 0

LavenderTown_Mart_EventScript_BaldingMan::
	msgbox LavenderTown_Mart_Text_SearchingForStatRaiseItems, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Rocker::
	msgbox LavenderTown_Mart_Text_DidYouBuyRevives, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Youngster::
	msgbox LavenderTown_Mart_Text_TrainerDuosCanChallengeYou, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart LavenderTown_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
LavenderTown_Mart_Items::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_NONE
	release
	end

LavenderTown_Mart_Text_SearchingForStatRaiseItems::
	.string "Busco objetos que suben las\n"
	.string "características de los Pokémon.\p"
	.string "Solo hacen efecto durante\n"
	.string "un combate.\p"
	.string "Lo que busco son ATAQUE X,\n"
	.string "DEFENSA X, VELOCIDAD X\l"
	.string "y ESPECIAL X.\p"
	.string "¿Sabes dónde puedo conseguirlos?$"

LavenderTown_Mart_Text_DidYouBuyRevives::
	.string "¿Has comprado algún REVIVIR?\n"
	.string "¡Reanima a un Pokémon debilitado!$"

LavenderTown_Mart_Text_TrainerDuosCanChallengeYou::
	.string "A veces, una pareja de Entrenadores\n"
	.string "te desafía con dos Pokémon\l"
	.string "a la vez.\p"
	.string "Si eso ocurre, tú también tendrás\n"
	.string "que sacar dos Pokémon a combatir.$"

LavenderTown_Mart_Text_SoldNuggetFromMountainsFor5000::
	.string "この　あいだ　やまおくで\n"
	.string "きんのたまを　ひろい　ましてね！\p"
	.string "つかえない　しなもの　ですが\n"
	.string "うったら　なんと　5000¥でした$"
