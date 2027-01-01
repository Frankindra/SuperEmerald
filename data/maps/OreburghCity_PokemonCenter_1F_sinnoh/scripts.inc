OreburghCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_OreburghCity_PC_OnTransition
	.byte 0


OreburghCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_OREBURGH_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

OreburghCity_PokemonCenter_1F_EventScript_PtNpc1::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc1, MSGBOX_NPC
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc1::
	.string "Percibo a un Entrenador muy fuerte…\n"
	.string "¿Serás tú?$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc2::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc2, MSGBOX_NPC
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc2::
	.string "Enciende el PC en cualquier CENTRO\n"
	.string "POKÉMON.\p"
	.string "Conéctate al “PC de Alguien” y entra\n"
	.string "al Sistema de Almacenamiento.\p"
	.string "Así de fácil puedes guardar o sacar\n"
	.string "a tus Pokémon.$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc3::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc3, MSGBOX_NPC
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc3::
	.string "¡Bien! ¡Intercambié con alguien de\n"
	.string "Johto en la Sala Unión de arriba!$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc4::
	lock
	faceplayer
	goto_if_set FLAG_SYS_GAME_CLEAR, OreburghCity_PokemonCenter_1F_EventScript_PtNpc4_SNVar0
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc4, MSGBOX_DEFAULT
	release
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc4::
	.string "¡Mmm! ¿Qué o quiénes son los del\n"
	.string "Equipo Galaxia?\p"
	.string "Por un lado prometen una fuente de\n"
	.string "energía de ensueño…\p"
	.string "Pero se rumorea que roban Pokémon\n"
	.string "a la fuerza.\p"
	.string "¡Es todo un misterio! ¿Es que nadie\n"
	.string "los está investigando?$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc4_SNVar0::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc4_SNVar0, MSGBOX_DEFAULT
	release
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc4_SNVar0::
	.string "¡Mmm! ¿Qué o quiénes eran los del\n"
	.string "Equipo Galaxia?\p"
	.string "Últimamente han renunciado a actos\n"
	.string "como robar Pokémon.\p"
	.string "Siguen desarrollando energías de\n"
	.string "ensueño, pero ahora de forma ética.$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc5::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc5, MSGBOX_NPC
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc5::
	.string "¿Sabes que puedes luchar contra un\n"
	.string "amigo usando el cable link?\p"
	.string "¡Pues ahora puedes grabarlo como\n"
	.string "Vídeo Lucha con la Cámara Lucha!$"

OreburghCity_PokemonCenter_1F_EventScript_PtNpc6::
	msgbox OreburghCity_PokemonCenter_1F_Text_PtNpc6, MSGBOX_NPC
	end

OreburghCity_PokemonCenter_1F_Text_PtNpc6::
	.string "¡Quiero conseguir una Cámara Lucha!\p"
	.string "¡Así podría grabar mis mejores\n"
	.string "combates y verlos otra vez!$"

SE_OreburghCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_OREBURGH_CITY_SINNOH
	end
