AzaleaTown_hns_MapScripts::
	.byte 0

AzaleaTown_EventScript_Gramps::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_AZALEA_TOWN_ROCKETS, AzaleaTown_EventScript_Gramps2
	msgbox AzaleaTown_Text_GrampsBefore, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Text_GrampsBefore::
	.string "Los Slowpoke han desaparecido\n"
	.string "del pueblo…\p"
	.string "He oído que están vendiendo sus\n"
	.string "COLAS en alguna parte.$"

AzaleaTown_EventScript_Gramps2::
	msgbox AzaleaTown_Text_GrampsAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Text_GrampsAfter::
	.string "Los Slowpoke han vuelto.\p"
	.string "Conociéndolos, igual solo estaban\n"
	.string "haciendo el vago por ahí.$"

AzaleaTown_EventScript_Youngster::
	lock
	faceplayer
	msgbox AzaleaTown_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Text_Youngster::
	.string "Cruza Pueblo Azalea y llegarás\n"
	.string "al Encinar.\p"
	.string "Pero estos arbolillos hacen\n"
	.string "imposible pasar.\p"
	.string "El Pokémon del CARBONERO puede\n"
	.string "usar CORTE para talarlos.$"

AzaleaTown_EventScript_Lass::
	lock
	faceplayer
	msgbox AzaleaTown_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Text_Teacher::
	.string "¿Has venido para que César te\n"
	.string "haga unas BALLS?\p"
	.string "Mucha gente viene a eso.$"

AzaleaTown_EventScript_Slowpoke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SLOWPOKE, CRY_MODE_NORMAL
	msgbox AzaleaTown_Text_Slowpoke1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

AzaleaTown_Text_Slowpoke1::
	.string "Slowpoke: ……….\p"
	.string "…………… ¿BOSTEZO?$"

AzaleaTown_EventScript_GymSign::
	lock
	msgbox AzaleaTown_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_GymSign::
	.string "Pueblo Azalea\n"
	.string "GIMNASIO POKéMON\p"
	.string "Líder: Antón\p"
	.string "La enciclopedia ambulante\n"
	.string "de los POKéMON Bicho$"

AzaleaTown_EventScript_KurtSign::
	lock
	msgbox AzaleaTown_Text_KurtsHouseSign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_KurtsHouseSign::
	.string "CASA de César$"

AzaleaTown_EventScript_IlexSign::
	lock
	msgbox AzaleaTown_Text_IlexForestSign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_IlexForestSign::
	.string "Encinar\p"
	.string "Entra por la puerta.$"

AzaleaTown_EventScript_KilnSign::
	lock
	msgbox AzaleaTown_Text_CharcoalKilnSign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_CharcoalKilnSign::
	.string "CARBONERÍA$"

AzaleaTown_EventScript_WellSign::
	lock
	msgbox AzaleaTown_Text_SlowpokeWellSign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_SlowpokeWellSign::
	.string "Pozo Slowpoke\p"
	.string "También llamado POZO LLUVIA.\p"
	.string "Los vecinos creen que el bostezo\n"
	.string "de un Slowpoke atrae la lluvia.\p"
	.string "Las crónicas dicen que uno acabó\n"
	.string "con una sequía hace 400 años.$"

AzaleaTown_EventScript_AzaleaSign::
	lock
	msgbox AzaleaTown_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_Sign::
	.string "Pueblo Azalea\n"
	.string "Donde personas y POKéMON viven\l"
	.string "en feliz armonía.$"
