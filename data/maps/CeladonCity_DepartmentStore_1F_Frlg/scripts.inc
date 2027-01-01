CeladonCity_DepartmentStore_1F_Frlg_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_1F_EventScript_Receptionist::
	msgbox CeladonCity_DepartmentStore_1F_Text_WelcomeToDeptStore, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_1F_EventScript_LayoutSign::
	msgbox CeladonCity_DepartmentStore_1F_Text_FloorDescriptions, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_1F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_1F_Text_ServiceCounter, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_1F_Text_WelcomeToDeptStore::
	.string "¡Hola! Bienvenido al Centro\n"
	.string "Comercial de Azulona.\p"
	.string "El cartel de la derecha indica\n"
	.string "la distribución de las plantas.$"

CeladonCity_DepartmentStore_1F_Text_FloorDescriptions::
	.string "P1: ATENCIÓN AL CLIENTE\p"
	.string "P2: MERCADO ENTRENADOR\p"
	.string "P3: TIENDA DE VIDEOJUEGOS\p"
	.string "P4: REGALOS DEL SABIO\p"
	.string "P5: FARMACIA\p"
	.string "AZOTEA: MÁQUINAS EXPENDEDORAS$"

CeladonCity_DepartmentStore_1F_Text_ServiceCounter::
	.string "P1: ATENCIÓN AL CLIENTE$"

