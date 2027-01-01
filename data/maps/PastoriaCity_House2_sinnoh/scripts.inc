PastoriaCity_House2_sinnoh_MapScripts::
	.byte 0


PastoriaCity_House2_EventScript_SNScarfGuy::
	lock
	faceplayer
	goto_if_ne VAR_SLATEPORT_FAN_CLUB_STATE, 0, SlateportCity_PokemonFanClub_EventScript_ChairmanTryAssessPokemon
	setvar VAR_SLATEPORT_FAN_CLUB_STATE, 1
	msgbox PastoriaCity_House2_Text_SNScarf, MSGBOX_DEFAULT
	goto SlateportCity_PokemonFanClub_EventScript_ChairmanAssessLeadMon
	end

PastoriaCity_House2_Text_SNScarf::
	.string "¡Muy buenas!\p"
	.string "¡Déjame examinar a tu Pokémon para\n"
	.string "ver si merece un pañuelo!$"

PastoriaCity_House2_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox PastoriaCity_House2_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House2_Text_PtNpc2_0::
	.string "La novia de mi hermano es la\n"
	.string "masajista de Ciudad Rocavelo.\p"
	.string "Siguen en contacto haciendo que sus\n"
	.string "Pokémon lleven Cartas.$"

PastoriaCity_House2_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox PastoriaCity_House2_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House2_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Suuu pasuu!$"
