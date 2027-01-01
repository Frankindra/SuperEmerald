IronIsland_sinnoh_MapScripts::
	.byte 0


IronIsland_EventScript_SailorBack::
	lock
	faceplayer
	msgbox IronIsland_Text_SailorBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, IronIsland_EventScript_SailorBackNo
	msgbox CanalaveCity_Text_SailorAllAboard, MSGBOX_DEFAULT
	closemessage
	warp MAP_CANALAVE_CITY_SINNOH, 15, 51
	waitstate
	release
	end

IronIsland_EventScript_SailorBackNo::
	release
	end

IronIsland_Text_SailorBack::
	.string "¿Volvemos ya a\n"
	.string "Ciudad Canal?$"

IronIsland_EventScript_SNRiley::
	lock
	faceplayer
	@ Super Emerald: HMs are only found in Hoenn, so Riley no longer gives STRENGTH
	msgbox IronIsland_EventScript_SNRiley_T1, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	setflag FLAG_SN_HIDE_IRON_RILEY
	fadescreen FADE_FROM_BLACK
	release
	end

IronIsland_EventScript_SNRiley_T1::
	.string "…¿Y tú eres?\p"
	.string "Ah, eres {PLAYER}. Yo soy Quico.\p"
	.string "Soy Entrenador y, sí, es un poco\n"
	.string "raro estar entrenando aquí.\p"
	.string "En fin, siempre alegra conocer\n"
	.string "a otro Entrenador.\p"
	.string "Voy a entrenar dentro. Puedes\n"
	.string "venir conmigo si te apetece.$"
