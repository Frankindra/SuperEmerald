SaffronCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_OnTransition
	.byte 0

SaffronCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SAFFRON_CITY
	end

@ Super Emerald: HGSS look, texts from Pokemon Heart & Soul (tools/sfr/hns/import_kanto_hgss.py)

SE_KH_SaffronCity_Frlg_Lass1A::
	msgbox SE_KH_SaffronCity_Frlg_Lass1A_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_Frlg_Lass1A_Text:
	.string "A la COPIONA le encantan los\n"
	.string "POKé MUÑECOS.\p"
	.string "Dice que su favorito es el de\n"
	.string "Clefairy.$"

SE_KH_SaffronCity_Frlg_Lass2::
	msgbox SE_KH_SaffronCity_Frlg_Lass2_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_Frlg_Lass2_Text:
	.string "Nuestra ciudad salió en un programa\n"
	.string "de radio.\p"
	.string "Está bien oír elogios para tu\n"
	.string "ciudad, pero también da un poco\l"
	.string "de vergüenza.$"

SE_KH_SaffronCity_Frlg_Youngster2::
	msgbox SE_KH_SaffronCity_Frlg_Youngster2_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_Frlg_Youngster2_Text:
	.string "Hay un Dojo Karate justo al lado\n"
	.string "del Gimnasio.\p"
	.string "Allí se reúnen Entrenadores de\n"
	.string "todas partes.$"

SE_KH_SaffronCity_Frlg_PokefanM::
	msgbox SE_KH_SaffronCity_Frlg_PokefanM_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_Frlg_PokefanM_Text:
	.string "¿Has venido desde Johto?\p"
	.string "Puedes volver en un periquete si\n"
	.string "te subes al Magnetotrén.$"

SE_KH_SaffronCity_Frlg_CooltrainerF::
	msgbox SE_KH_SaffronCity_Frlg_CooltrainerF_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_Frlg_CooltrainerF_Text:
	.string "Esto es Silph S.A., famosa por sus\n"
	.string "artículos de Pokémon.\p"
	.string "En el pasado, el Team Rocket quiso\n"
	.string "apoderarse de ella por eso.$"

SE_KH_SaffronCity_Frlg_Youngster1::
	msgbox SE_KH_SaffronCity_Frlg_Youngster1_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_Frlg_Youngster1_Text:
	.string "Entrar en un callejón por primera\n"
	.string "vez me pone algo nervioso.$"

SE_KH_SaffronCity_Frlg_Fisher::
	msgbox SE_KH_SaffronCity_Frlg_Fisher_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_Frlg_Fisher_Text:
	.string "Ñam… Ñam…\p"
	.string "Dicen que un poderoso Pokémon\n"
	.string "ELÉCTRICO anida en Central Energía.\p"
	.string "Ñam… Ñam… ¡Aaah, qué lleno estoy!$"

SE_KH_SaffronCity_Frlg_CooltrainerM::
	msgbox SE_KH_SaffronCity_Frlg_CooltrainerM_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_Frlg_CooltrainerM_Text:
	.string "Fui al Gimnasio con ganas de\n"
	.string "combatir contra Entrenadores…\p"
	.string "Resulta que me metí en el\n"
	.string "Dojo Karate de al lado.\p"
	.string "Qué vergüenza pasé.$"

SE_KH_SaffronCity_Frlg_Elli::
	msgbox SE_KH_SaffronCity_Frlg_Elli_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_Frlg_Elli_Text:
	.string "¡Me encanta Vulpix! :D$"

SE_KH_SaffronCity_Frlg_Vulpix::
	msgbox SE_KH_SaffronCity_Frlg_Vulpix_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_Frlg_Vulpix_Text:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vulpix:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vullll Pix!$"

SE_KH_SaffronCity_Frlg_MagnetTrainSign::
	msgbox SE_KH_SaffronCity_Frlg_MagnetTrainSign_Text, MSGBOX_SIGN
	end

SE_KH_SaffronCity_Frlg_MagnetTrainSign_Text:
	.string "Ciudad Azafrán\n"
	.string "ESTACIÓN del Magnetotrén$"

SE_KH_SaffronCity_Frlg_MrPsychicSign::
	msgbox SE_KH_SaffronCity_Frlg_MrPsychicSign_Text, MSGBOX_SIGN
	end

SE_KH_SaffronCity_Frlg_MrPsychicSign_Text:
	.string "CASA del\n"
	.string "Sr. Psíquico$"

SE_KH_SaffronCity_Frlg_SilphCoSign::
	msgbox SE_KH_SaffronCity_Frlg_SilphCoSign_Text, MSGBOX_SIGN
	end

SE_KH_SaffronCity_Frlg_SilphCoSign_Text:
	.string "EDIFICIO de Silph S.A.$"

SE_KH_SaffronCity_Frlg_DojoSign::
	msgbox SE_KH_SaffronCity_Frlg_DojoSign_Text, MSGBOX_SIGN
	end

SE_KH_SaffronCity_Frlg_DojoSign_Text:
	.string "Dojo Karate$"

SE_KH_SaffronCity_Frlg_GymSign::
	msgbox SE_KH_SaffronCity_Frlg_GymSign_Text, MSGBOX_SIGN
	end

SE_KH_SaffronCity_Frlg_GymSign_Text:
	.string "GIMNASIO POKéMON de Ciudad Azafrán\n"
	.string "Líder: Sabrina\l"
	.string "¡Maestra de POKéMON PSÍQUICOS!$"

SE_KH_SaffronCity_Frlg_CitySign::
	msgbox SE_KH_SaffronCity_Frlg_CitySign_Text, MSGBOX_SIGN
	end

SE_KH_SaffronCity_Frlg_CitySign_Text:
	.string "Ciudad Azafrán\n"
	.string "Brillante y dorada tierra comercial$"

