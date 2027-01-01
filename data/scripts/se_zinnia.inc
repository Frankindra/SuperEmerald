@ Super Emerald: Zinnia and the meteoroid, after the Hoenn League (AUDIT pass 58). A short take on
@ the Delta Episode that respects Emerald's story: Rayquaza already came down over Sootopolis, so
@ Zinnia does not wake it, she asks it to fly once more. Meteor Falls -> Mossdeep Space Center ->
@ Sky Pillar (Rayquaza destroys the meteoroid) -> the Space Center points to Deoxys on Birth Island.

SE_EventScript_ZinniaMeteorFalls::
	lock
	faceplayer
	playbgm MUS_ENCOUNTER_FEMALE, TRUE
	msgbox SE_Text_ZinniaFallsIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_ZINNIA_METEOR_FALLS, SE_Text_ZinniaFallsDefeat
	msgbox SE_Text_ZinniaFallsAfter, MSGBOX_DEFAULT
	setflag FLAG_SE_ZINNIA_MET_FALLS
	goto SE_EventScript_ZinniaLeave

SE_EventScript_ZinniaLeave::
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreen FADE_FROM_BLACK
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

SE_EventScript_ZinniaSpaceCenter::
	lock
	faceplayer
	msgbox SE_Text_ZinniaSpaceCenter, MSGBOX_DEFAULT
	setflag FLAG_SE_ZINNIA_SPACE_CENTER
	goto SE_EventScript_ZinniaLeave

SE_EventScript_ZinniaSkyPillar::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_ZINNIA_SKY_PILLAR, SE_EventScript_ZinniaThanks
	playbgm MUS_ENCOUNTER_FEMALE, TRUE
	msgbox SE_Text_ZinniaPillarIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_ZINNIA_SKY_PILLAR, SE_Text_ZinniaPillarDefeat
	msgbox SE_Text_ZinniaCallItWithMe, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 30
	goto_if_unset FLAG_HIDE_SKY_PILLAR_TOP_RAYQUAZA_STILL, SE_EventScript_ZinniaRayquazaHere
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
	waitmoncry
	msgbox SE_Text_RayquazaAnsweredFromAfar, MSGBOX_DEFAULT
	closemessage
	goto SE_EventScript_ZinniaMeteorDestroyed

SE_EventScript_ZinniaRayquazaHere::
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
	waitmoncry
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_SKY_PILLAR_RAYQUAZA_STILL
	fadescreen FADE_FROM_BLACK
	msgbox SE_Text_RayquazaSoared, MSGBOX_DEFAULT
	closemessage
SE_EventScript_ZinniaMeteorDestroyed::
	delay 30
	playse SE_THUNDER
	setvar VAR_0x8004, 2
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 12
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	delay 20
	msgbox SE_Text_BrightFlashAbove, MSGBOX_DEFAULT
	closemessage
	goto_if_set FLAG_HIDE_SKY_PILLAR_TOP_RAYQUAZA_STILL, SE_EventScript_ZinniaRayquazaBack
SE_EventScript_ZinniaThanks::
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SE_Text_ZinniaThanks, MSGBOX_DEFAULT
	checkitem ITEM_METEORITE
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_ZinniaFarewell
	giveitem ITEM_METEORITE
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_ZinniaMeteoriteNoRoom
SE_EventScript_ZinniaFarewell::
	msgbox SE_Text_ZinniaFarewell, MSGBOX_DEFAULT
	setflag FLAG_SE_ZINNIA_SKY_PILLAR
	goto SE_EventScript_ZinniaLeave

SE_EventScript_ZinniaMeteoriteNoRoom::
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

@ Only when Rayquaza stood here before the battle (its hide flag was set by removeobject)
SE_EventScript_ZinniaRayquazaBack::
	goto_if_set FLAG_DEFEATED_RAYQUAZA, SE_EventScript_ZinniaThanks
	delay 30
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
	fadescreen FADE_TO_BLACK
	clearflag FLAG_HIDE_SKY_PILLAR_TOP_RAYQUAZA_STILL
	addobject LOCALID_SKY_PILLAR_RAYQUAZA_STILL
	fadescreen FADE_FROM_BLACK
	waitmoncry
	msgbox SE_Text_RayquazaCameBack, MSGBOX_DEFAULT
	closemessage
	goto SE_EventScript_ZinniaThanks

SE_EventScript_SpaceCenterMeteorEpilogue::
	msgbox SE_Text_SpaceCenterMeteorGone, MSGBOX_DEFAULT
	setflag FLAG_SE_ZINNIA_EPILOGUE
	release
	end

SE_Text_ZinniaFallsIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tristana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eres el nuevo Campeón,\n"
	.string "¿verdad? Te estaba esperando.\p"
	.string "Soy Tristana, Cronista del clan\n"
	.string "Meteoro.\p"
	.string "Hace tiempo, mi pueblo rezaba al\n"
	.string "guardián del cielo: Rayquaza.\p"
	.string "Ya lo has visto, ¿no? Bajó para\n"
	.string "calmar a Groudon y a Kyogre.\p"
	.string "Ahora Hoenn afronta otro peligro.\n"
	.string "Uno que cae del cielo.\p"
	.string "¡Pero antes quiero comprobar lo\n"
	.string "fuerte que eres en realidad!$"

SE_Text_ZinniaFallsDefeat:
	.string "Je… Eres realmente increíble,\n"
	.string "Campeón.$"

SE_Text_ZinniaFallsAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tristana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Un enorme meteoroide se\n"
	.string "dirige hacia Hoenn.\p"
	.string "Si cae, no quedará ningún Hoenn\n"
	.string "que proteger.\p"
	.string "El Centro Espacial lo vigila.\n"
	.string "¡Nos vemos allí, en Ciudad Algaria!$"

SE_Text_ZinniaSpaceCenter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tristana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aquí estás. Mira esas\n"
	.string "pantallas, Campeón.\p"
	.string "Los científicos dicen que el\n"
	.string "meteoroide llegará muy pronto.\p"
	.string "Ningún cohete puede pararlo.\n"
	.string "Pero hay alguien que sí puede.\p"
	.string "Rayquaza vuela sobre las nubes,\n"
	.string "más alto que nada.\p"
	.string "Una vez bajó para salvar Hoenn.\n"
	.string "Le pediré que vuele una vez más.\p"
	.string "Ven al Pilar Celeste. Te esperaré\n"
	.string "en lo más alto.$"

SE_Text_ZinniaPillarIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tristana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Viniste. El cielo sobre\n"
	.string "nosotros ya está ardiendo…\p"
	.string "Solo alguien en quien Rayquaza\n"
	.string "confíe puede invocarlo.\p"
	.string "¡Muéstrame ese vínculo! ¡Lucha\n"
	.string "con todo lo que tienes!$"

SE_Text_ZinniaPillarDefeat:
	.string "Así que esa es tu fuerza…\n"
	.string "Rayquaza responderá a tu llamada.$"

SE_Text_ZinniaCallItWithMe:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tristana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ahora, Campeón.\n"
	.string "¡Llámalo conmigo!$"

SE_Text_RayquazaAnsweredFromAfar:
	.string "Un rugido respondió a lo lejos…\p"
	.string "¡Rayquaza salió disparado al cielo!$"

SE_Text_RayquazaSoared:
	.string "Rayquaza surcó el cielo,\n"
	.string "cada vez más alto…$"

SE_Text_BrightFlashAbove:
	.string "Sobre las nubes, un intenso\n"
	.string "destello iluminó el cielo.$"

SE_Text_RayquazaCameBack:
	.string "Rayquaza regresó a descansar en\n"
	.string "lo alto del Pilar Celeste.$"

SE_Text_ZinniaThanks:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tristana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Lo logró… El meteoroide\n"
	.string "ha desaparecido.\p"
	.string "Hoenn está a salvo gracias a ti\n"
	.string "y a Rayquaza.\p"
	.string "Toma esto. Es un fragmento del\n"
	.string "meteoroide. Cayó cerca de aquí.$"

SE_Text_ZinniaFarewell:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tristana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Dicen que reacciona ante\n"
	.string "Deoxys, un Pokémon del espacio.\p"
	.string "Y si tu Rayquaza recuerda Ascenso\n"
	.string "Draco, podrá megaevolucionar.\p"
	.string "Puede recordarlo desde su ficha,\n"
	.string "en movimientos, o con el Tutor de\l"
	.string "Pueblo Pardal.\p"
	.string "Adiós, Campeón. ¡Cuida del cielo\n"
	.string "por mí!$"

SE_Text_SpaceCenterMeteorGone:
	.string "¡El meteoroide desapareció de las\n"
	.string "pantallas! Qué alivio…\p"
	.string "Pero justo antes de desintegrarse,\n"
	.string "algo cayó hacia Isla Origen.\p"
	.string "Una señal extraña, casi como la de\n"
	.string "un Pokémon…\p"
	.string "El Prof. Cozmo de Pueblo Pardal\n"
	.string "sabe ir a esa isla. ¡Pregúntale!$"

