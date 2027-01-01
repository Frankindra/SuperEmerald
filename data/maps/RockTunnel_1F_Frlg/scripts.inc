RockTunnel_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RockTunnel_1F_OnTransition
	.byte 0

RockTunnel_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_ROCK_TUNNEL_1F
	end

RockTunnel_1F_EventScript_RouteSign::
	msgbox RockTunnel_1F_Text_RouteSign, MSGBOX_SIGN
	end

RockTunnel_1F_EventScript_Lenny::
	trainerbattle_single TRAINER_HIKER_LENNY, RockTunnel_1F_Text_LennyIntro, RockTunnel_1F_Text_LennyDefeat
	msgbox RockTunnel_1F_Text_LennyPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Oliver::
	trainerbattle_single TRAINER_HIKER_OLIVER, RockTunnel_1F_Text_OliverIntro, RockTunnel_1F_Text_OliverDefeat
	msgbox RockTunnel_1F_Text_OliverPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Lucas::
	trainerbattle_single TRAINER_HIKER_LUCAS, RockTunnel_1F_Text_LucasIntro, RockTunnel_1F_Text_LucasDefeat
	msgbox RockTunnel_1F_Text_LucasPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Ashton::
	trainerbattle_single TRAINER_POKEMANIAC_ASHTON, RockTunnel_1F_Text_AshtonIntro, RockTunnel_1F_Text_AshtonDefeat
	msgbox RockTunnel_1F_Text_AshtonPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Leah::
	trainerbattle_single TRAINER_PICNICKER_LEAH, RockTunnel_1F_Text_LeahIntro, RockTunnel_1F_Text_LeahDefeat
	msgbox RockTunnel_1F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Ariana::
	trainerbattle_single TRAINER_PICNICKER_ARIANA, RockTunnel_1F_Text_ArianaIntro, RockTunnel_1F_Text_ArianaDefeat
	msgbox RockTunnel_1F_Text_ArianaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Dana::
	trainerbattle_single TRAINER_PICNICKER_DANA, RockTunnel_1F_Text_DanaIntro, RockTunnel_1F_Text_DanaDefeat
	msgbox RockTunnel_1F_Text_DanaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_Text_LennyIntro::
	.string "¡Este túnel es muy largo, peque!$"

RockTunnel_1F_Text_LennyDefeat::
	.string "¡Vaya!\n"
	.string "¡Tú ganas!$"

RockTunnel_1F_Text_LennyPostBattle::
	.string "Ten cuidado con los Onix.\n"
	.string "Solo aparecen de vez en cuando.\p"
	.string "¡Los de nivel alto pueden ponerte\n"
	.string "en un aprieto!$"

RockTunnel_1F_Text_OliverIntro::
	.string "Mmm.\n"
	.string "Creo que me he perdido aquí…$"

RockTunnel_1F_Text_OliverDefeat::
	.string "¡Calma!\n"
	.string "¿Qué estoy haciendo?\l"
	.string "¿Por dónde se sale?$"

RockTunnel_1F_Text_OliverPostBattle::
	.string "Todos dicen que el Túnel Roca es\n"
	.string "el atajo a Pueblo Lavanda. Ya no\l"
	.string "estoy tan seguro…$"

RockTunnel_1F_Text_LucasIntro::
	.string "¡Los forasteros como tú deberían\n"
	.string "mostrarme algo de respeto!$"

RockTunnel_1F_Text_LucasDefeat::
	.string "¡Me rindo!$"

RockTunnel_1F_Text_LucasPostBattle::
	.string "¡Se te da bien el senderismo!$"

RockTunnel_1F_Text_AshtonIntro::
	.string "¡Combate Pokémon!\n"
	.string "¡Preparados, ya!$"

RockTunnel_1F_Text_AshtonDefeat::
	.string "¡Fin de la partida!$"

RockTunnel_1F_Text_AshtonPostBattle::
	.string "Bueno, ¡atraparé un Zubat de paso!$"

RockTunnel_1F_Text_LeahIntro::
	.string "¡Iik!\p"
	.string "¡No intentes nada raro a oscuras!$"

RockTunnel_1F_Text_LeahDefeat::
	.string "Estaba demasiado oscuro…$"

RockTunnel_1F_Text_LeahPostBattle::
	.string "Vi un Machop en este túnel.$"

RockTunnel_1F_Text_DanaIntro::
	.string "Llegué hasta aquí buscando Pokémon\n"
	.string "salvajes.$"

RockTunnel_1F_Text_DanaDefeat::
	.string "¡Me quedé sin Pokémon!$"

RockTunnel_1F_Text_DanaPostBattle::
	.string "Tenías cara de no romper un plato.\n"
	.string "¡Vaya si me equivoqué!$"

RockTunnel_1F_Text_ArianaIntro::
	.string "¡Tienes Pokémon!\n"
	.string "¡Empecemos!$"

RockTunnel_1F_Text_ArianaDefeat::
	.string "¡Juegas duro!$"

RockTunnel_1F_Text_ArianaPostBattle::
	.string "¡Uf!\n"
	.string "Estoy sudando de lo lindo.$"

RockTunnel_1F_Text_RouteSign::
	.string "Túnel Roca\n"
	.string "Ciudad Celeste - Pueblo Lavanda$"

