VermilionCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

VermilionCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_VERMILION_CITY
	end

VermilionCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

VermilionCity_PokemonCenter_1F_EventScript_Man::
	msgbox VermilionCity_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_Hiker::
	msgbox VermilionCity_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox VermilionCity_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_VSSeekerWoman::
	lock
	faceplayer
	@ Super Emerald: the Vs. Seeker doesn't work in this game (its feature would turn off Match
	@ Call), so she no longer gives it out and takes back the one from older saves.
	checkitem ITEM_VS_SEEKER
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_PokemonCenter_1F_EventScript_TakeBackVSSeeker
	msgbox VermilionCity_PokemonCenter_1F_Text_RematchAdvice, MSGBOX_DEFAULT
	release
	end

VermilionCity_PokemonCenter_1F_EventScript_TakeBackVSSeeker::
	msgbox VermilionCity_PokemonCenter_1F_Text_VSSeekerBroken, MSGBOX_DEFAULT
	removeitem ITEM_VS_SEEKER
	msgbox VermilionCity_PokemonCenter_1F_Text_RematchAdvice, MSGBOX_DEFAULT
	release
	end

VermilionCity_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild::
	.string "Aunque tengan el mismo nivel, los\n"
	.string "Pokémon pueden tener estadísticas\l"
	.string "y habilidades muy distintas.\p"
	.string "Un Pokémon criado por un entrenador\n"
	.string "es más fuerte que uno salvaje.$"

VermilionCity_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking::
	.string "¡Mi Pokémon estaba envenenado!\n"
	.string "¡Se debilitó mientras caminábamos!$"

VermilionCity_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes::
	.string "Es cierto que un Pokémon de mayor\n"
	.string "nivel será más poderoso…\p"
	.string "Pero todos los Pokémon tienen\n"
	.string "puntos débiles ante ciertos tipos.\p"
	.string "Así que no parece haber ningún\n"
	.string "Pokémon invencible.$"

VermilionCity_PokemonCenter_1F_Text_RematchAdvice::
	.string "Las ganas de volver a luchar\n"
	.string "contra un antiguo rival…\p"
	.string "En Hoenn, los entrenadores te llaman\n"
	.string "al PokéNav si quieren la revancha.\p"
	.string "Los Líderes también te llaman tras\n"
	.string "ganar la Liga de su región. ¡Luego\l"
	.string "te esperan en sus Gimnasios!$"

VermilionCity_PokemonCenter_1F_Text_VSSeekerBroken:
	.string "Ah, ese Buscapelea que te di…\n"
	.string "Resulta que todo el lote estaba\l"
	.string "estropeado. ¡Lo siento mucho!\p"
	.string "Me lo quedo de vuelta.$"
