Route206_North_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route206_North_OnTransition
	.byte 0

@ Super Emerald: Cycling Road is for bikes only, as in Kanto (Route 16 and 18 gates).
Route206_North_OnTransition::
	clearflag FLAG_SYS_ON_CYCLING_ROAD
	checkitem ITEM_MACH_BIKE
	call_if_eq VAR_RESULT, TRUE, Route206_North_EventScript_DisableNeedBike
	checkitem ITEM_ACRO_BIKE
	call_if_eq VAR_RESULT, TRUE, Route206_North_EventScript_DisableNeedBike
	checkitem ITEM_COMBINED_BIKE @ Super Emerald: Rydel's upgrade
	call_if_eq VAR_RESULT, TRUE, Route206_North_EventScript_DisableNeedBike
	checkitem ITEM_BICYCLE @ a BICYCLE from an older save
	call_if_eq VAR_RESULT, TRUE, Route206_North_EventScript_DisableNeedBike
	end

Route206_North_EventScript_DisableNeedBike::
	setvar VAR_TEMP_1, 1
	return

Route206_North_EventScript_NeedBike::
	lockall
	msgbox Route16_NorthEntrance_1F_Text_ExcuseMeWaitUp
	msgbox Route16_NorthEntrance_1F_Text_NoPedestriansOnCyclingRoad
	closemessage
	applymovement LOCALID_PLAYER, Route206_North_Movement_StepBack
	waitmovement 0
	releaseall
	end

Route206_North_Movement_StepBack::
	walk_up
	step_end


Route206_North_EventScript_SNDawnFather::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_EXP_SHARE, Route206_North_EventScript_SNDawnFather_After
	checkitem ITEM_EXP_SHARE
	goto_if_eq VAR_RESULT, TRUE, Route206_North_EventScript_SNDawnFather_After
	setvar VAR_0x8004, 0
	special ScriptGetPokedexInfo
	buffernumberstring STR_VAR_1, VAR_0x8005
	checkplayergender
	goto_if_eq VAR_RESULT, FEMALE, Route206_North_EventScript_SNDawnFather_G_L
	msgbox Route206_North_EventScript_SNDawnFather_T1, MSGBOX_DEFAULT
	goto Route206_North_EventScript_SNDawnFather_G_N

Route206_North_EventScript_SNDawnFather_End::
	release
	end

Route206_North_EventScript_SNDawnFather_G_N::
	goto_if_lt VAR_0x8005, 35, Route206_North_EventScript_SNDawnFather_NotYet
	msgbox Route206_North_EventScript_SNDawnFather_T2, MSGBOX_DEFAULT
	giveitem ITEM_EXP_SHARE
	goto_if_eq VAR_RESULT, FALSE, Route206_North_EventScript_SNDawnFather_End
	setflag FLAG_SN_RECEIVED_EXP_SHARE
	msgbox Route206_North_EventScript_SNDawnFather_T3, MSGBOX_DEFAULT
	goto Route206_North_EventScript_SNDawnFather_End

Route206_North_EventScript_SNDawnFather_T3::
	.string "Puedes activar o desactivar el\n"
	.string "REPARTIR EXP en el bolsillo\l"
	.string "de OBJETOS CLAVE.$"

Route206_North_EventScript_SNDawnFather_T2::
	.string "¡Vaya! ¡Has visto {STR_VAR_1} Pokémon!\p"
	.string "¡Estupendo! ¡Sí, bravo! ¡El Prof.\n"
	.string "Serbal se alegrará muchísimo!\p"
	.string "¡Toma esto para ti!$"

Route206_North_EventScript_SNDawnFather_NotYet::
	msgbox Route206_North_EventScript_SNDawnFather_NotYetT, MSGBOX_DEFAULT
	release
	end

Route206_North_EventScript_SNDawnFather_NotYetT::
	.string "¿Solo has visto {STR_VAR_1} Pokémon?\p"
	.string "Mmm… Tienes que encontrar al menos\n"
	.string "35.\p"
	.string "Si no, te resultará difícil\n"
	.string "completar la Pokédex de Sinnoh.$"

Route206_North_EventScript_SNDawnFather_T1::
	.string "¡Hola! Tú debes de ser {PLAYER},\n"
	.string "de Hoenn.\p"
	.string "Soy ayudante del Prof. Serbal y el\n"
	.string "padre de Maya.\p"
	.string "El profesor me pidió que ayudara a\n"
	.string "los Entrenadores en sus aventuras.\p"
	.string "{PLAYER}, dime una cosa, ¿cuántos\n"
	.string "Pokémon has visto?$"

Route206_North_EventScript_SNDawnFather_G_L::
	msgbox Route206_North_EventScript_SNDawnFather_T1L, MSGBOX_DEFAULT
	goto Route206_North_EventScript_SNDawnFather_G_N

Route206_North_EventScript_SNDawnFather_T1L::
	.string "¡Hola! Tú debes de ser {PLAYER},\n"
	.string "de Hoenn.\p"
	.string "Soy ayudante del Prof. Serbal y el\n"
	.string "padre de León.\p"
	.string "El profesor me pidió que ayudara a\n"
	.string "los Entrenadores en sus aventuras.\p"
	.string "{PLAYER}, dime una cosa, ¿cuántos\n"
	.string "Pokémon has visto?$"

Route206_North_EventScript_SNDawnFather_After::
	msgbox Route206_North_EventScript_SNDawnFather_T3, MSGBOX_DEFAULT
	release
	end

Route206_North_EventScript_SNGateGuard::
	msgbox Route206_North_Text_SNGateGuard, MSGBOX_NPC
	end

Route206_North_Text_SNGateGuard::
	.string "El Camino de Bicis es una larga\n"
	.string "cuesta.\p"
	.string "¡Bajar en BICI es una pasada, pero\n"
	.string "subir requiere bastante esfuerzo!\p"
	.string "¡Agárrate fuerte al manillar y\n"
	.string "disfruta del paseo!$"
