SilphCo_10F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_10F_OnLoad
	.byte 0

SilphCo_10F_OnLoad::
	call_if_unset FLAG_SILPH_10F_DOOR, EventScript_Close10FDoor
	end

SilphCo_10F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_10F_EventScript_WorkerFRocketsGone
	msgbox SilphCo_10F_Text_WaaaImScared
	release
	end

SilphCo_10F_EventScript_WorkerFRocketsGone::
	msgbox SilphCo_10F_Text_NewStaff
	release
	end

SilphCo_10F_EventScript_FloorSign::
	msgbox SilphCo_10F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_10F_Text_WaaaImScared::
	.string "¡Buaaa!\n"
	.string "¡Qué miedo tengo!$"

SilphCo_10F_Text_NewStaff::
	.string "Empecé aquí tras reabrir Silph.\p"
	.string "Las baldosas de teletransporte\n"
	.string "ayudan al ir de planta en planta.$"

SilphCo_10F_Text_FloorSign::
	.string "Sede Central de Silph S.A.\n"
	.string "Planta 10$"

