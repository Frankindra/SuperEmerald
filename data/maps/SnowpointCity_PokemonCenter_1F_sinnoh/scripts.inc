SnowpointCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_SnowpointCity_PC_OnTransition
	.byte 0


SnowpointCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SNOWPOINT_CITY_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SnowpointCity_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SnowpointCity_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_PokemonCenter_1F_Text_PtNpc1_0::
	.string "¿Sabes que hay muchos Pokémon de\n"
	.string "tipo Hielo por Ciudad Puntaneva?\p"
	.string "¿Vivirán también dentro del templo?$"

SnowpointCity_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SnowpointCity_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_PokemonCenter_1F_Text_PtNpc2_0::
	.string "La nieve absorbe todo el sonido.\n"
	.string "Por eso hay tanto silencio aquí.$"

SnowpointCity_PokemonCenter_1F_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox SnowpointCity_PokemonCenter_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_PokemonCenter_1F_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gaga guwawa!$"

SnowpointCity_PokemonCenter_1F_EventScript_PtNpc4::
	goto_if_set FLAG_SINNOH_BADGE7_GET, SnowpointCity_PokemonCenter_1F_EventScript_SNMayleneAfter
	msgbox SnowpointCity_PokemonCenter_1F_Text_SNMayleneBefore, MSGBOX_NPC
	end

SnowpointCity_PokemonCenter_1F_Text_SNMayleneBefore::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Brrr…\p"
	.string "¡Anda! Tú eres el Campeón de Hoenn,\n"
	.string "¿verdad? ¿Estás haciendo el desafío\l"
	.string "de los Gimnasios?\p"
	.string "Quiero ver a Inverna pronto, pero me\n"
	.string "quedo aquí hasta entrar en calor.\p"
	.string "Ah, deberías saber que Inverna usa\n"
	.string "Pokémon de tipo Hielo.\p"
	.string "Admiro mucho a Inverna. Es muy\n"
	.string "estudiosa.\p"
	.string "Quiso entrenar conmigo para aprender\n"
	.string "sobre el tipo Lucha.\p"
	.string "Es que el tipo Hielo tiene las de\n"
	.string "perder contra el tipo Lucha.$"

SnowpointCity_PokemonCenter_1F_EventScript_SNMayleneAfter::
	msgbox SnowpointCity_PokemonCenter_1F_Text_PtNpc4, MSGBOX_NPC
	end

SnowpointCity_PokemonCenter_1F_Text_PtNpc4::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! ¡La Medalla Carámbano!\n"
	.string "Entonces habrás vencido a Inverna.\p"
	.string "Con esa medalla ya puedes usar el\n"
	.string "movimiento oculto TREPARROCAS, ¿no?\p"
	.string "Creo que lo aprenden los Pokémon\n"
	.string "de tipo Roca o de tipo Lucha.$"

SE_SnowpointCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_SNOWPOINT_CITY_SINNOH
	end
