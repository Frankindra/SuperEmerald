VerdanturfTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VerdanturfTown_OnTransition
	.byte 0

VerdanturfTown_OnTransition:
	setflag FLAG_VISITED_VERDANTURF_TOWN
	setvar VAR_CONTEST_HALL_STATE, 0
	end

VerdanturfTown_EventScript_Twin::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_EventScript_TwinTunnelOpen
	msgbox VerdanturfTown_Text_ManTryingToDigTunnel, MSGBOX_DEFAULT
	applymovement LOCALID_VERDANTURF_TWIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VerdanturfTown_EventScript_TwinTunnelOpen::
	msgbox VerdanturfTown_Text_ManDugTunnelForLove, MSGBOX_DEFAULT
	applymovement LOCALID_VERDANTURF_TWIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VerdanturfTown_EventScript_Man::
	msgbox VerdanturfTown_Text_AirCleanHere, MSGBOX_NPC
	end

VerdanturfTown_EventScript_Camper::
	msgbox VerdanturfTown_Text_MakeBattleTentDebut, MSGBOX_NPC
	end

VerdanturfTown_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_EventScript_BoyTunnelOpen
	msgbox VerdanturfTown_Text_GuyTryingToBustThroughCave, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_EventScript_BoyTunnelOpen::
	msgbox VerdanturfTown_Text_EasyToGetToRustboroNow, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_EventScript_TownSign::
	msgbox VerdanturfTown_Text_TownSign, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_WandasHouseSign::
	msgbox VerdanturfTown_Text_WandasHouse, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_BattleTentSign::
	msgbox VerdanturfTown_Text_BattleTentSign, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_RusturfTunnelSign::
	msgbox VerdanturfTown_Text_RusturfTunnelSign, MSGBOX_SIGN
	end

VerdanturfTown_Text_ManTryingToDigTunnel:
	.string "Me lo ha contado mi papá.\p"
	.string "Dice que este túnel está lleno de\n"
	.string "Pokémon muy asustadizos.\p"
	.string "Los ruidos fuertes los asustan y\n"
	.string "organizan un buen alboroto.\p"
	.string "Por eso tuvieron que detener las\n"
	.string "obras del gran túnel.\p"
	.string "Pero hay un hombre que intenta\n"
	.string "cavar el túnel él solo.$"

VerdanturfTown_Text_ManDugTunnelForLove:
	.string "Hubo un hombre que cavó un túnel\n"
	.string "por la mujer que amaba.\p"
	.string "No lo entiendo muy bien, ¡pero oye!$"

VerdanturfTown_Text_AirCleanHere:
	.string "Por la dirección del viento, la\n"
	.string "ceniza volcánica nunca llega aquí.\p"
	.string "El aire aquí es puro y agradable.\n"
	.string "Vivir en este lugar les sentará\l"
	.string "de maravilla hasta a los enfermos.$"

VerdanturfTown_Text_MakeBattleTentDebut:
	.string "Mis Pokémon y yo llevamos una racha\n"
	.string "de victorias imparable.\p"
	.string "Así que decidí debutar aquí en\n"
	.string "la Tienda de Batalla.$"

VerdanturfTown_Text_GuyTryingToBustThroughCave:
	.string "¿Has visto la cueva que hay junto\n"
	.string "a la Tienda Pokémon?\p"
	.string "Hay un chico dentro intentando\n"
	.string "romper rocas para abrirse paso\l"
	.string "hasta el otro lado.\p"
	.string "Sería genial poder pasar por ahí…\n"
	.string "Ir a Ciudad Férrica sería fácil.$"

VerdanturfTown_Text_EasyToGetToRustboroNow:
	.string "La cueva junto a la Tienda Pokémon\n"
	.string "es ahora un túnel al otro lado.\p"
	.string "¡Es genial! Ahora es muy fácil ir\n"
	.string "a Ciudad Férrica a comprar\l"
	.string "nuevos productos Devon.$"

VerdanturfTown_Text_TownSign:
	.string "Pueblo Verdegal\p"
	.string "“Tierras altas batidas por el\n"
	.string "viento con dulce aroma a hierba.”$"

VerdanturfTown_Text_WandasHouse:
	.string "Casa de Clara$"

VerdanturfTown_Text_BattleTentSign:
	.string "Tienda de Batalla de Verdegal\n"
	.string "“¡Disfruta de grandes combates!”$"

VerdanturfTown_Text_RusturfTunnelSign:
	.string "Túnel Fervergal\n"
	.string "“Uniendo Férrica y Verdegal\p"
	.string "“Las obras del túnel han sido\n"
	.string "canceladas.”$"

