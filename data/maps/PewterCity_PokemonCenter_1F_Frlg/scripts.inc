PewterCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PewterCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

PewterCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_PEWTER_CITY
	end

PewterCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

PewterCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox PewterCity_PokemonCenter_1F_Text_TeamRocketMtMoonImOnPhone, MSGBOX_NPC
	end

PewterCity_PokemonCenter_1F_EventScript_Jigglypuff::
	lock
	faceplayer
	fadeoutbgm 0
	playbgm MUS_RG_JIGGLYPUFF, 0
	message PewterCity_PokemonCenter_1F_Text_Jigglypuff
	waitmessage
	delay 455
	playbgm MUS_POKE_CENTER, 1
	release
	end

PewterCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox PewterCity_PokemonCenter_1F_Text_WhenJiggylypuffSingsMonsGetDrowsy, MSGBOX_NPC
	end

PewterCity_PokemonCenter_1F_EventScript_GBAKid1::
	lock
	msgbox PewterCity_PokemonCenter_1F_Text_TradingMyClefairyForPikachu
	release
	end

PewterCity_PokemonCenter_1F_EventScript_GBAKid2::
	msgbox PewterCity_PokemonCenter_1F_Text_TradingPikachuWithKid, MSGBOX_NPC
	end

PewterCity_PokemonCenter_1F_Text_TeamRocketMtMoonImOnPhone::
	.string "¡¿Qué?!\p"
	.string "¿Que anoche vieron a unos Clefairy\n"
	.string "bailando en Monte Moon?\n"
	.string "¿Eh?\p"
	.string "¡Estoy al teléfono!\n"
	.string "¡Largo!$"

PewterCity_PokemonCenter_1F_Text_Jigglypuff::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jigglypuff:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Puu pupuu!$"

PewterCity_PokemonCenter_1F_Text_WhenJiggylypuffSingsMonsGetDrowsy::
	.string "¡Uaaah!\p"
	.string "Cuando Jigglypuff canta, a los\n"
	.string "Pokémon les entra sueño…\p"
	.string "…A mí también…\n"
	.string "Zzz…$"

PewterCity_PokemonCenter_1F_Text_TradingMyClefairyForPikachu::
	.string "Quiero mucho un Pikachu, así que\n"
	.string "cambio mi Clefairy por uno.$"

PewterCity_PokemonCenter_1F_Text_TradingPikachuWithKid::
	.string "Estoy intercambiando Pokémon con\n"
	.string "ese chaval de ahí.\p"
	.string "Tenía dos Pikachu, así que pensé\n"
	.string "que bien podía cambiar uno.$"

