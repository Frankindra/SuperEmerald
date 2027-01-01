SSAqua_RoomSSW_hns_MapScripts::
	.byte 0


SSAqua_RoomSSW_EventScript_Lyle::
	trainerbattle_single TRAINER_LYLE_HNS, SSAqua_RoomSSW_Text_FirebreatherLyleSeen, SSAqua_RoomSSW_Text_FirebreatherLyleBeaten
	msgbox SSAqua_RoomSSW_Text_FirebreatherLyleAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSSW_Text_FirebreatherLyleAfterBattle::
	.string "Supongo que el fuego es débil en\n"
	.string "el mar. ¿Que no importa? ¿En serio?$"

SSAqua_RoomSSW_Text_FirebreatherLyleBeaten::
	.string "Fsss… La llama es diminuta…$"

SSAqua_RoomSSW_Text_FirebreatherLyleSeen::
	.string "Hago espectáculos tragando fuego\n"
	.string "en Kanto. ¿Quieres un adelanto?$"

SSAqua_RoomSSW_EventScript_Ken::
	trainerbattle_single TRAINER_KEN_HNS, SSAqua_RoomSSW_Text_BugCatcherKenSeen, SSAqua_RoomSSW_Text_BugCatcherKenBeaten
	msgbox SSAqua_RoomSSW_Text_BugCatcherKenAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSSW_Text_BugCatcherKenAfterBattle::
	.string "¡Puedes encontrar montones de\n"
	.string "Pokémon en los árboles de Johto!$"

SSAqua_RoomSSW_Text_BugCatcherKenBeaten::
	.string "¡Uau, qué fuerte eres!$"

SSAqua_RoomSSW_Text_BugCatcherKenSeen::
	.string "¡Voy a visitar a mi abuela para\n"
	.string "atrapar algunos bichos!$"
