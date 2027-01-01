.equ REQUIRED_OWNED_MONS, 20

Route10_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route10_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Route10_PokemonCenter_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_ROUTE10_POKEMON_CENTER_1F
	setrespawn HEAL_LOCATION_ROUTE10
	end

Route10_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

Route10_PokemonCenter_1F_EventScript_FatMan::
	msgbox Route10_PokemonCenter_1F_Text_NuggetUselessSoldFor5000, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Gentleman::
	msgbox Route10_PokemonCenter_1F_Text_EveryTypeStrongerThanOthers, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Youngster::
	msgbox Route10_PokemonCenter_1F_Text_HeardGhostsHauntLavender, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Aide::
	lock
	faceplayer
	call Route10_PokemonCenter_1F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_EVERSTONE_FROM_OAKS_AIDE, Route10_PokemonCenter_1F_EventScript_AlreadyGotEverstone
	msgbox Route10_PokemonCenter_1F_Text_GiveEverstoneIfCaught20Mons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route10_PokemonCenter_1F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_OWNED_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route10_PokemonCenter_1F_Text_GreatHereYouGo
	checkitemspace ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route10_PokemonCenter_1F_Text_ReceivedEverstoneFromAide, ITEM_EVERSTONE
	setflag FLAG_GOT_EVERSTONE_FROM_OAKS_AIDE
	msgbox Route10_PokemonCenter_1F_Text_ExplainEverstone
	release
	end

Route10_PokemonCenter_1F_EventScript_AlreadyGotEverstone::
	msgbox Route10_PokemonCenter_1F_Text_ExplainEverstone
	release
	end

Route10_PokemonCenter_1F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_OWNED_MONS
	bufferitemname STR_VAR_2, ITEM_EVERSTONE
	return

Route10_PokemonCenter_1F_Text_EveryTypeStrongerThanOthers::
	.string "Los tipos de Pokémon se combinan\n"
	.string "de forma distinta entre sí.\p"
	.string "Cada tipo es más fuerte que unos\n"
	.string "y más débil que otros.$"

Route10_PokemonCenter_1F_Text_NuggetUselessSoldFor5000::
	.string "Una PEPITA no sirve para nada.\n"
	.string "Así que la vendí por 5000 ¥.$"

Route10_PokemonCenter_1F_Text_HeardGhostsHauntLavender::
	.string "He oído que los fantasmas rondan\n"
	.string "por Pueblo Lavanda.$"

Route10_PokemonCenter_1F_Text_GiveEverstoneIfCaught20Mons::
	.string "¡Oh… {PLAYER}!\n"
	.string "¡Te estaba buscando!\p"
	.string "Soy uno de los omnipresentes\n"
	.string "AYUDANTES del Prof. Oak.\p"
	.string "Si tu Pokédex tiene datos\n"
	.string "completos de veinte especies,\l"
	.string "debo darte un premio de su parte.\p"
	.string "Me confió esta PIEDRAETERNA.\p"
	.string "Así que, {PLAYER}, dime:\n"
	.string "¿has reunido datos de al menos\l"
	.string "veinte especies de Pokémon?$"

Route10_PokemonCenter_1F_Text_GreatHereYouGo::
	.string "¡Genial! ¡Has atrapado o tenido\n"
	.string "{STR_VAR_3} especies de Pokémon!\p"
	.string "¡Enhorabuena!\n"
	.string "¡Aquí tienes!$"

Route10_PokemonCenter_1F_Text_ReceivedEverstoneFromAide::
	.string "{PLAYER} recibió la PIEDRAETERNA\n"
	.string "del AYUDANTE.$"

Route10_PokemonCenter_1F_Text_ExplainEverstone::
	.string "Hacer evolucionar a los Pokémon\n"
	.string "sirve para completar la Pokédex.\p"
	.string "Sin embargo, a veces quizá no\n"
	.string "quieras que un Pokémon evolucione.\p"
	.string "En ese caso, dale la PIEDRAETERNA\n"
	.string "a ese Pokémon.\p"
	.string "Según el profesor, eso evitará\n"
	.string "que evolucione.$"

