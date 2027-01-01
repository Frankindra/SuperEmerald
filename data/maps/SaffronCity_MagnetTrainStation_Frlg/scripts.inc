SaffronCity_MagnetTrainStation_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_SaffronStation_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SE_SaffronStation_OnWarpInto
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_SaffronStation_OnFrame
	.byte 0

@ Super Emerald: HGSS look, texts from Pokemon Heart & Soul (tools/sfr/hns/import_kanto_hgss.py)

SE_KH_SaffronCity_MagnetTrainStation_Frlg_Teacher::
	msgbox SE_KH_SaffronCity_MagnetTrainStation_Frlg_Teacher_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_MagnetTrainStation_Frlg_Teacher_Text:
	.string "Gracias al Magnetotrén, Kanto y\n"
	.string "Johto están ahora a un corto\l"
	.string "viaje de distancia.$"

SE_KH_SaffronCity_MagnetTrainStation_Frlg_Lass::
	msgbox SE_KH_SaffronCity_MagnetTrainStation_Frlg_Lass_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_MagnetTrainStation_Frlg_Lass_Text:
	.string "Hola. ¿Tienes un PASE de tren?\n"
	.string "Yo tengo uno.\p"
	.string "Todos los de Azafrán que suben al\n"
	.string "Magnetotrén tienen su PASE.$"

SE_KH_SaffronCity_MagnetTrainStation_Frlg_Nerd::
	msgbox SE_KH_SaffronCity_MagnetTrainStation_Frlg_Nerd_Text, MSGBOX_NPC
	end

SE_KH_SaffronCity_MagnetTrainStation_Frlg_Nerd_Text:
	.string "Uf…\p"
	.string "¿Cuántas veces habré ido y vuelto\n"
	.string "entre Kanto y Johto?$"

