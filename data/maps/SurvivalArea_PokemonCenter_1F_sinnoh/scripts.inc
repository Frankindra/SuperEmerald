SurvivalArea_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_SurvivalArea_PC_OnTransition
	.byte 0


SurvivalArea_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SURVIVAL_AREA_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SurvivalArea_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_VISITED_BATTLEGROUND, SurvivalArea_PokemonCenter_1F_EventScript_PtNpc1_ChallengeWithoutOwnPokemon
	msgbox SurvivalArea_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SurvivalArea_PokemonCenter_1F_Text_PtNpc1_0::
	.string "¿El edificio de al lado?\p"
	.string "A veces veo entrar y salir de allí\n"
	.string "a Entrenadores famosos de regiones\l"
	.string "lejanas.$"

SurvivalArea_PokemonCenter_1F_EventScript_PtNpc1_ChallengeWithoutOwnPokemon::
	msgbox SurvivalArea_PokemonCenter_1F_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

SurvivalArea_PokemonCenter_1F_Text_PtNpc1_1::
	.string "En la Fábrica Batalla puedes luchar\n"
	.string "sin usar tus propios Pokémon.\p"
	.string "Quizá debería probar…$"

SurvivalArea_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SurvivalArea_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SurvivalArea_PokemonCenter_1F_Text_PtNpc2_0::
	.string "En un Combate Múltiple, coordinarse\n"
	.string "con tu compañero es fundamental.\p"
	.string "Trabajando en equipo, uno más uno\n"
	.string "puede ser no solo dos, sino hasta\p"
	.string "tres o cuatro.\p"
	.string "Pero uno por uno siempre es uno.\n"
	.string "¿Entiendes lo que quiero decir?$"

SurvivalArea_PokemonCenter_1F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox SurvivalArea_PokemonCenter_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

SurvivalArea_PokemonCenter_1F_Text_PtNpc3_0::
	.string "Dicen que al universo le dio forma\n"
	.string "algo que nació de un Huevo…\p"
	.string "Me lo contó un hombre al que conocí\n"
	.string "hace mucho tiempo.$"

SE_SurvivalArea_PC_OnTransition::
	setrespawn HEAL_LOCATION_SURVIVAL_AREA_SINNOH
	end
