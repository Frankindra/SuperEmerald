CelesticTown_sinnoh_MapScripts::
	.byte 0

CelesticTown_EventScript_PtNpc1::
	msgbox CelesticTown_Text_PtNpc1, MSGBOX_NPC
	end

CelesticTown_Text_PtNpc1::
	.string "¡Buenas! ¿Estudiando la historia\n"
	.string "local?$"

CelesticTown_EventScript_PtNpc2::
	msgbox CelesticTown_Text_PtNpc2, MSGBOX_NPC
	end

CelesticTown_Text_PtNpc2::
	.string "Oye, ¿sabes lo que cuentan?\p"
	.string "Dicen que un Pokémon creó la región\n"
	.string "de Sinnoh.$"

CelesticTown_EventScript_PtNpc3::
	msgbox CelesticTown_Text_PtNpc3, MSGBOX_NPC
	end

CelesticTown_Text_PtNpc3::
	.string "No hay Tienda Pokémon en este\n"
	.string "pueblo…\p"
	.string "En su lugar, puedes comprar y vender\n"
	.string "objetos en esta casa de aquí.$"

CelesticTown_EventScript_SNCEL_GRUNT::
	lock
	faceplayer
	msgbox CelesticTown_Text_SNWillYouMess, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CelesticTown_EventScript_SNCEL_GRUNT_No
	msgbox CelesticTown_EventScript_SNCEL_GRUNT_Intro, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_ELLIOT_1_SINNOH, CelesticTown_EventScript_SNCEL_GRUNT_Defeat
	msgbox CelesticTown_EventScript_SNCEL_GRUNT_Post, MSGBOX_DEFAULT
	closemessage
	sn_walkto VAR_LAST_TALKED, 30, 27, SN_SPEED_FAST, 0, 0, 0
	waitmovement 0
	removeobject VAR_LAST_TALKED
	setflag FLAG_SN_HIDE_CEL_GRUNT
	sn_walkto LOCALID_SN_CEL_ELDER_OUT, 18, 13, SN_SPEED_NORMAL, 0, 0, 0
	waitmovement LOCALID_SN_CEL_ELDER_OUT
	playse SE_EXIT
	removeobject LOCALID_SN_CEL_ELDER_OUT
	setflag FLAG_SN_HIDE_CEL_ELDER_OUT
	release
	end

CelesticTown_EventScript_SNCEL_GRUNT_Post::
	.string "No puedo con esto… Aquí no puedo\n"
	.string "hacer nada…\p"
	.string "¡Este sitio no vale nada! ¡Me largo\n"
	.string "de aquí encantado!$"

CelesticTown_EventScript_SNCEL_GRUNT_Defeat::
	.string "No puedo con esto…$"

CelesticTown_EventScript_SNCEL_GRUNT_Intro::
	.string "¿Te atreves a oponerte al Equipo\n"
	.string "Galaxia?\p"
	.string "¡Eso significa enfrentarte al mundo…\n"
	.string "no, al universo entero!$"

CelesticTown_EventScript_SNCEL_GRUNT_No::
	msgbox CelesticTown_Text_SNVerySmart, MSGBOX_DEFAULT
	release
	end

CelesticTown_Text_SNVerySmart::
	.string "¡Así es! ¡Muy listo! ¡Sabes lo que\n"
	.string "te conviene!\p"
	.string "El Equipo Galaxia ha venido a este\n"
	.string "pueblucho por el bien de todos.\p"
	.string "Se agradece tu colaboración. Y ahora,\n"
	.string "¿dónde estará mi compañero…?$"

CelesticTown_Text_SNWillYouMess::
	.string "¡Este pueblo es insignificante! Aquí\n"
	.string "no hay nada de valor.\p"
	.string "No hace falta que exista, ¡lo haré\n"
	.string "volar con una Bomba Galaxia!\p"
	.string "Si intentas meterte conmigo, te daré\n"
	.string "una lección en un combate Pokémon.\p"
	.string "Y bien, ¿qué me dices? ¿Vas a\n"
	.string "meterte conmigo?$"

CelesticTown_EventScript_SNElderOut::
	msgbox CelesticTown_Text_SNOddSpaceman, MSGBOX_NPC
	end

CelesticTown_Text_SNOddSpaceman::
	.string "Hay un tipo raro vestido de\n"
	.string "astronauta frente a las ruinas.\p"
	.string "No hay nada ahí, pero eso solo ha\n"
	.string "hecho que se enfade más.\p"
	.string "Dice que hará volar el pueblo por\n"
	.string "los aires con una bomba…\p"
	.string "Qué desfachatez…\p"
	.string "Si fuera más joven, le daría un\n"
	.string "escarmiento con mis Pokémon…$"

CelesticTown_EventScript_PtSign1::
	msgbox CelesticTown_Text_PtSign1, MSGBOX_SIGN
	end

CelesticTown_Text_PtSign1::
	.string "Pueblo Caelestis\n"
	.string "Donde el pasado sigue vivo$"
