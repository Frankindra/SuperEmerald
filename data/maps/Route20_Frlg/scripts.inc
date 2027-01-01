Route20_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route20_OnTransition
	.byte 0

Route20_OnTransition::
	call_if_unset FLAG_STOPPED_SEAFOAM_B3F_CURRENT, Route20_EventScript_ResetSeafoamBouldersForB3F
	call_if_unset FLAG_STOPPED_SEAFOAM_B4F_CURRENT, Route20_EventScript_ResetSeafoamBouldersForB4F
	end

Route20_EventScript_ResetSeafoamBouldersForB3F::
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_1
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_2
	return

Route20_EventScript_ResetSeafoamBouldersForB4F::
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_3
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_4
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_5
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_6
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_2
	return

Route20_EventScript_SeafoamIslandsSign::
	msgbox Route20_Text_SeafoamIslands, MSGBOX_SIGN
	end

Route20_Text_BarryIntro::
	.string "Aquí el agua no cubre mucho.\n"
	.string "Hay mucha gente nadando.$"

Route20_Text_BarryDefeat::
	.string "¡Chof!$"

Route20_Text_BarryPostBattle::
	.string "Ojalá pudiera montar en mi Pokémon.\n"
	.string "Seguro que no estás cansado.$"

Route20_Text_ShirleyIntro::
	.string "Islas Espuma es un remanso de paz.\n"
	.string "Estoy aquí de vacaciones.$"

Route20_Text_ShirleyDefeat::
	.string "¡Para ya!$"

Route20_Text_ShirleyPostBattle::
	.string "Hay una caverna enorme debajo\n"
	.string "de esta isla.$"

Route20_Text_TiffanyIntro::
	.string "Me encanta flotar entre las olas\n"
	.string "junto a los peces.$"

Route20_Text_TiffanyDefeat::
	.string "¡Ayayay!$"

Route20_Text_TiffanyPostBattle::
	.string "¿Quieres flotar conmigo?$"

Route20_Text_IreneIntro::
	.string "¿Tú también estás de vacaciones?$"

Route20_Text_IreneDefeat::
	.string "¡Qué poca compasión!$"

Route20_Text_IrenePostBattle::
	.string "Hace mucho tiempo, Islas Espuma\n"
	.string "era una sola isla.$"

Route20_Text_DeanIntro::
	.string "¡Fíjate qué cuerpazo tengo!$"

Route20_Text_DeanDefeat::
	.string "¡Flojo!$"

Route20_Text_DeanPostBattle::
	.string "¡Debería haber entrenado a mis\n"
	.string "Pokémon y no a mí mismo!$"

Route20_Text_DarrinIntro::
	.string "¿Por qué vas sobre un Pokémon?\n"
	.string "¿Es que no sabes nadar?$"

Route20_Text_DarrinDefeat::
	.string "¡Ay!\n"
	.string "¡Me has torpedeado!$"

Route20_Text_DarrinPostBattle::
	.string "¡Ir sobre un Pokémon parece\n"
	.string "divertido!$"

Route20_Text_RogerIntro::
	.string "Vine volando en mi Pokémon pájaro.$"

Route20_Text_RogerDefeat::
	.string "¡Oh, no!\n"
	.string "¿Y ahora qué hago?$"

Route20_Text_RogerPostBattle::
	.string "Mis pájaros están agotados.\n"
	.string "¡No pueden usar VUELO para volver!$"

Route20_Text_NoraIntro::
	.string "Mi novio me regaló perlas enormes.$"

Route20_Text_NoraDefeat::
	.string "¡Oh, no!\n"
	.string "¡Mis perlas estaban dentro!$"

Route20_Text_NoraPostBattle::
	.string "¿Crecerán más mis perlas dentro\n"
	.string "de Cloyster?$"

Route20_Text_MissyIntro::
	.string "He nadado desde Isla Canela.\n"
	.string "¡Te aseguro que no ha sido fácil!$"

Route20_Text_MissyDefeat::
	.string "¡Qué decepción!$"

Route20_Text_MissyPostBattle::
	.string "La vieja mansión de Isla Canela\n"
	.string "se reconstruyó como hotel.\p"
	.string "En sus terrazas luchan grandes\n"
	.string "Entrenadores. ¡Quiero alojarme!$"

Route20_Text_MelissaIntro::
	.string "En Isla Canela, al oeste, hay un\n"
	.string "LABORATORIO Pokémon.\p"
	.string "Mi papá trabaja allí.$"

Route20_Text_MelissaDefeat::
	.string "¡Espera!\n"
	.string "¡Tenías que esperar!$"

Route20_Text_MelissaPostBattle::
	.string "Isla Canela es una isla volcánica.\p"
	.string "Oí que emergió del mar cuando\n"
	.string "erupcionó un volcán.$"

Route20_Text_SeafoamIslands::
	.string "Islas Espuma$"

Route20_Text_MistyTrainsHere::
	.string "Por aquí abundan Entrenadores\n"
	.string "fuertes y Pokémon de tipo AGUA.\p"
	.string "Dicen que Misty, del Gimnasio\n"
	.string "Celeste, entrena aquí.$"
