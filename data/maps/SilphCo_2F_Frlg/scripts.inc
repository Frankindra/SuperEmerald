SilphCo_2F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_2F_OnLoad
	.byte 0

SilphCo_2F_OnLoad::
	call_if_unset FLAG_SILPH_2F_DOOR_1, EventScript_Close2FDoor1
	call_if_unset FLAG_SILPH_2F_DOOR_2, EventScript_Close2FDoor2
	end

SilphCo_2F_EventScript_ThunderWaveTutor::
	goto EventScript_ThunderWaveTutor
	end

SilphCo_2F_EventScript_FloorSign::
	msgbox SilphCo_2F_Text_FloorSign, MSGBOX_SIGN
	end

Text_ThunderWaveTeach::
	.string "¡Bienvenido a Silph!\p"
	.string "Aquí trabajamos con todo tipo de\n"
	.string "Pokémon. Yo enseño movimientos.\p"
	.string "¿Quieres que le enseñe a uno de\n"
	.string "los tuyos ONDA TRUENO?$"

Text_ThunderWaveDeclined::
	.string "Oh…\n"
	.string "Con lo útil que es ONDA TRUENO…$"

Text_ThunderWaveWhichMon::
	.string "¿A qué Pokémon le enseño\n"
	.string "ONDA TRUENO?$"

Text_ThunderWaveTaught::
	.string "ONDA TRUENO paraliza al Pokémon\n"
	.string "objetivo.\p"
	.string "Un Pokémon paralizado puede no\n"
	.string "poder moverse en combate.\p"
	.string "Es de tipo ELÉCTRICO, así que no\n"
	.string "funcionará con algunos Pokémon.$"

SilphCo_2F_Text_FloorSign::
	.string "Sede Central de Silph S.A.\n"
	.string "Planta 2$"

