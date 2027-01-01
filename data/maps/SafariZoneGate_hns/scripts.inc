SafariZoneGate_hns_MapScripts::
	.byte 0


SafariZoneGate_EventScript_Silent::
	lock
	faceplayer
	msgbox SafariZone_Text_SilentNPC, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZone_Text_SilentNPC::
	.string "………………\p"
	.string "(No soy muy hablador.)$"

SE_J_SafariZoneGate_hns_SafariZoneGate_EventScript_IncenseClerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart SafariZoneGate_Pokemart_IncenseClerk
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
SafariZoneGate_Pokemart_IncenseClerk:
	.2byte ITEM_SEA_INCENSE
	.2byte ITEM_LAX_INCENSE
	.2byte ITEM_ODD_INCENSE
	.2byte ITEM_ROCK_INCENSE
	.2byte ITEM_FULL_INCENSE
	.2byte ITEM_WAVE_INCENSE
	.2byte ITEM_ROSE_INCENSE
	.2byte ITEM_LUCK_INCENSE
	.2byte ITEM_PURE_INCENSE
	pokemartlistend

SafariZoneGate_EventScript_VitaminGuru::
	lock
	faceplayer
	message SafariZoneGate_Text_VitaminGuruSellWhatYouNeed
	waitmessage
	pokemart SafariZoneGate_Pokemart_VitaminGuru
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

SafariZoneGate_Pokemart_VitaminGuru::
	.2byte ITEM_PROTEIN
	.2byte ITEM_IRON
	.2byte ITEM_CARBOS
	.2byte ITEM_ZINC
	.2byte ITEM_CALCIUM
	.2byte ITEM_HP_UP
	.2byte ITEM_NONE
	release
	end

SafariZoneGate_Text_VitaminGuruSellWhatYouNeed::
	.string "¡Soy el GURÚ DE LA ENERGÍA! ¡Me\n"
	.string "lanzo y te vendo lo que necesites!$"

SafariZoneGate_EventScript_SlowpokeLady::
	lock
	faceplayer
	msgbox SafariZone_Text_SlowpokeFan, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZone_Text_SlowpokeFan::
	.string "Hay muchos Pokémon para elegir,\n"
	.string "pero ninguno supera la ternura de\l"
	.string "Slowpoke.\p"
	.string "¡Muchos dicen que me parezco a uno!$"

SafariZoneGate_EventScript_WorkerM::
	lock
	faceplayer
	msgbox SafariZone_Text_ForeignFeeling, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZone_Text_ForeignFeeling::
	.string "La Zona Safari…\n"
	.string "Me hace sentir como si estuviera\l"
	.string "en un país extranjero.\p"
	.string "Me produce una sensación extraña.$"

SafariZoneGate_EventScript_Girl::
	lock
	faceplayer
	msgbox SafariZone_Text_FirstCatch, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZone_Text_FirstCatch::
	.string "Siempre he querido atrapar mi primer\n"
	.string "Pokémon en la Zona Safari.$"

SafariZoneGate_EventScript_Kangaskhan::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KANGASKHAN, CRY_MODE_NORMAL
	msgbox SafariZone_Text_Kangaskhan, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SafariZone_Text_Kangaskhan::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kangaskhan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ………………$"

SafariZoneGate_EventScript_Engineer::
	lock
	faceplayer
	msgbox SafariZone_Text_JigglypuffTrainer, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZone_Text_JigglypuffTrainer::
	.string "¡Esta Zona Safari es genial!\n"
	.string "¡No paraba de ir tras los Pokémon!\p"
	.string "Aunque eso enfadó a mi Jigglypuff.$"
