SunyshoreCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_SunyshoreCity_PC_OnTransition
	.byte 0


SunyshoreCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SUNYSHORE_CITY_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SunyshoreCity_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SunyshoreCity_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_PokemonCenter_1F_Text_PtNpc1_0::
	.string "Una vez soñé con llegar a ser Líder\n"
	.string "de Gimnasio…\p"
	.string "Aunque ese sueño no se cumplió, he\n"
	.string "podido convivir con Pokémon todo\p"
	.string "este tiempo.\p"
	.string "Ha sido una vida maravillosa.$"

SunyshoreCity_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_eq VAR_RESULT, 8, SunyshoreCity_PokemonCenter_1F_EventScript_PtNpc2_AwesomelyCoolEightBadges
	msgbox SunyshoreCity_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_PokemonCenter_1F_Text_PtNpc2_0::
	.string "¡Anda, entrenas Pokémon! ¿Estás\n"
	.string "reuniendo las Medallas de Sinnoh?\p"
	.string "¡Necesitas las ocho para desafiar a\n"
	.string "la Liga Pokémon!$"

SunyshoreCity_PokemonCenter_1F_EventScript_PtNpc2_AwesomelyCoolEightBadges::
	msgbox SunyshoreCity_PokemonCenter_1F_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_PokemonCenter_1F_Text_PtNpc2_1::
	.string "¡Vaya, eres increíble! ¡Tienes ya\n"
	.string "las ocho Medallas de Gimnasio!\p"
	.string "¡Ahora tienes que desafiar a la LIGA\n"
	.string "POKéMON!$"

SunyshoreCity_PokemonCenter_1F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox SunyshoreCity_PokemonCenter_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_PokemonCenter_1F_Text_PtNpc3_0::
	.string "Para compensar la falta de espacio,\n"
	.string "la ciudad hizo calles con paneles\l"
	.string "solares.\p"
	.string "Esos paneles nos dan energía limpia\n"
	.string "y además son buenas vías.\p"
	.string "Creo que simbolizan el espíritu de\n"
	.string "supervivencia de Ciudad Marina.$"

SE_SunyshoreCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_SUNYSHORE_CITY_SINNOH
	end
