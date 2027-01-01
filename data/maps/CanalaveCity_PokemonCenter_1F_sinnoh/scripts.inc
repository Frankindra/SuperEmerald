CanalaveCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_CanalaveCity_PC_OnTransition
	.byte 0


CanalaveCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_CANALAVE_CITY_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

CanalaveCity_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CanalaveCity_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_PokemonCenter_1F_Text_PtNpc1_0::
	.string "Tuve la suerte de conseguir la MO\n"
	.string "FUERZA en Isla Hierro.\p"
	.string "Pero no puedo mover rocas con ella\n"
	.string "hasta derrotar a Acerón, el Líder.\p"
	.string "Será mejor que entrene un poco más\n"
	.string "antes de desafiarlo.$"

CanalaveCity_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox CanalaveCity_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_PokemonCenter_1F_Text_PtNpc2_0::
	.string "Es muy fácil llegar a Isla Hierro.\n"
	.string "Está a un viaje en barco de aquí.$"

CanalaveCity_PokemonCenter_1F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox CanalaveCity_PokemonCenter_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_PokemonCenter_1F_Text_PtNpc3_0::
	.string "He oído un rumor genial.\p"
	.string "Un barco de este puerto te puede\n"
	.string "llevar hasta Kanto, Johto e\l"
	.string "incluso Hoenn.\p"
	.string "Me pregunto qué Pokémon habrá allí…$"

CanalaveCity_PokemonCenter_1F_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox CanalaveCity_PokemonCenter_1F_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_PokemonCenter_1F_Text_PtNpc4_0::
	.string "Una misma especie de Pokémon puede\n"
	.string "tener habilidades distintas.\p"
	.string "¡Eso sí que es nuevo para mí!$"

SE_CanalaveCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_CANALAVE_CITY_SINNOH
	end
