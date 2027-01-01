PokemonTower_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonTower_1F_OnTransition
	.byte 0

PokemonTower_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_POKEMON_TOWER_1F
	end

PokemonTower_1F_EventScript_Channeler::
	goto_if_ge VAR_SE_SPIRIT_QUEST, 4, PokemonTower_1F_EventScript_ChannelerCalm
	msgbox PokemonTower_1F_Text_SenseSpiritsUpToMischief, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_ChannelerCalm::
	msgbox PokemonTower_1F_Text_SpiritsAtPeace, MSGBOX_NPC
	end

PokemonTower_1F_Text_SpiritsAtPeace::
	.string "Soy una EXORCISTA.\p"
	.string "Los espíritus de lo alto de la\n"
	.string "TORRE están en paz. Lo siento.$"

PokemonTower_1F_EventScript_Woman1::
	msgbox PokemonTower_1F_Text_GrowlitheWhyDidYouDie, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_BaldingMan::
	msgbox PokemonTower_1F_Text_CameToPrayForDepartedClefairy, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_Woman2::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, PokemonTower_1F_EventScript_Woman2MalePlayer
	msgbox PokemonTower_1F_Text_ComeToPayRespectsGirl
	release
	end

PokemonTower_1F_EventScript_Woman2MalePlayer::
	msgbox PokemonTower_1F_Text_ComeToPayRespectsSon
	release
	end

PokemonTower_1F_EventScript_WorkerF::
	msgbox PokemonTower_1F_Text_ErectedInMemoryOfDeadMons, MSGBOX_NPC
	end

PokemonTower_1F_Text_ErectedInMemoryOfDeadMons::
	.string "La Torre Pokémon se erigió en\n"
	.string "recuerdo de los Pokémon muertos.$"

PokemonTower_1F_Text_ComeToPayRespectsSon::
	.string "¿Vienes a presentar tus respetos?\p"
	.string "Bendito sea tu corazón, amante de\n"
	.string "los Pokémon, hijo.$"

PokemonTower_1F_Text_ComeToPayRespectsGirl::
	.string "¿Vienes a presentar tus respetos?\p"
	.string "Bendito sea tu corazón, amante de\n"
	.string "los Pokémon, hija.$"

PokemonTower_1F_Text_CameToPrayForDepartedClefairy::
	.string "Vine a rezar por mi querido\n"
	.string "Clefairy difunto.\p"
	.string "¡Snif!\n"
	.string "No puedo parar de llorar…$"

PokemonTower_1F_Text_GrowlitheWhyDidYouDie::
	.string "Mi Growlithe…\n"
	.string "¿Por qué tuviste que morir?$"

PokemonTower_1F_Text_SenseSpiritsUpToMischief::
	.string "Soy una EXORCISTA.\p"
	.string "Hay espíritus tramando algo.\n"
	.string "Los siento en lo alto de la TORRE.$"

