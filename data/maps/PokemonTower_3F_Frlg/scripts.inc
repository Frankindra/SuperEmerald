PokemonTower_3F_Frlg_MapScripts::
	.byte 0

PokemonTower_3F_EventScript_Patricia::
	trainerbattle_single TRAINER_CHANNELER_PATRICIA, PokemonTower_3F_Text_PatriciaIntro, PokemonTower_3F_Text_PatriciaDefeat
	msgbox PokemonTower_3F_Text_PatriciaPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_EventScript_Carly::
	trainerbattle_single TRAINER_CHANNELER_CARLY, PokemonTower_3F_Text_CarlyIntro, PokemonTower_3F_Text_CarlyDefeat
	msgbox PokemonTower_3F_Text_CarlyPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_EventScript_Hope::
	trainerbattle_single TRAINER_CHANNELER_HOPE, PokemonTower_3F_Text_HopeIntro, PokemonTower_3F_Text_HopeDefeat
	msgbox PokemonTower_3F_Text_HopePostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_Text_HopeIntro::
	.string "Urrg… Auaa…\n"
	.string "Juju… Graa…$"

PokemonTower_3F_Text_HopeDefeat::
	.string "¡Hua!\n"
	.string "¡Estoy salvada!$"

PokemonTower_3F_Text_HopePostBattle::
	.string "Los espíritus merecen descansar.\n"
	.string "Por favor, trátalos con cuidado.$"

PokemonTower_3F_Text_CarlyIntro::
	.string "Je, je, je…\n"
	.string "¡Kuaaah!$"

PokemonTower_3F_Text_CarlyDefeat::
	.string "¿Mmm?\n"
	.string "¿Qué estoy haciendo?$"

PokemonTower_3F_Text_CarlyPostBattle::
	.string "¡Perdón!\n"
	.string "¡Estaba poseída!$"

PokemonTower_3F_Text_PatriciaIntro::
	.string "¡Vete!\n"
	.string "¡Espíritu maligno!$"

PokemonTower_3F_Text_PatriciaDefeat::
	.string "¡Uf!\n"
	.string "¡El espíritu se fue!$"

PokemonTower_3F_Text_PatriciaPostBattle::
	.string "Las demás de arriba…\n"
	.string "Seguro que fueron poseídas.$"

