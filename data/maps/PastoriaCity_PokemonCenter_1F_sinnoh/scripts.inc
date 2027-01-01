PastoriaCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_PastoriaCity_PC_OnTransition
	.byte 0


PastoriaCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_PASTORIA_CITY_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

PastoriaCity_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox PastoriaCity_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_PokemonCenter_1F_Text_PtNpc1_0::
	.string "¡El Gran Pantano es enorme! ¿Que\n"
	.string "cuánto de enorme, preguntas?\p"
	.string "¡Échale un vistazo desde el\n"
	.string "Observatorio y compruébalo!$"

PastoriaCity_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox PastoriaCity_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_PokemonCenter_1F_Text_PtNpc2_0::
	.string "El Gran Pantano de Pradera formó\n"
	.string "parte del mar antaño.\p"
	.string "El agua se fue retirando poco a\n"
	.string "poco, dejando este gran pantano.\p"
	.string "Por eso dicen que hay Pokémon raros\n"
	.string "que solo se ven aquí.$"

SE_PastoriaCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_PASTORIA_CITY_SINNOH
	end
