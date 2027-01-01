SurvivalArea_Battleground_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SurvivalArea_Battleground_OnTransitionSN
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SurvivalArea_Battleground_OnFrameSN
	.byte 0

@ Super Emerald: daily visitors of the Battleground (from the Sinnoh repo)
SurvivalArea_Battleground_OnTransitionSN::
	setflag FLAG_SN_VISITED_BATTLEGROUND
	clearflag FLAG_SN_HIDE_BG_ROARK
	clearflag FLAG_SN_HIDE_BG_GARDENIA
	clearflag FLAG_SN_HIDE_BG_FANTINA
	clearflag FLAG_SN_HIDE_BG_MAYLENE
	clearflag FLAG_SN_HIDE_BG_WAKE
	clearflag FLAG_SN_HIDE_BG_BYRON
	clearflag FLAG_SN_HIDE_BG_CANDICE
	clearflag FLAG_SN_HIDE_BG_VOLKNER
	clearflag FLAG_SN_HIDE_BG_BUCK
	clearflag FLAG_SN_HIDE_BG_CHERYL
	clearflag FLAG_SN_HIDE_BG_RILEY
	clearflag FLAG_SN_HIDE_BG_MARLEY
	clearflag FLAG_SN_HIDE_BG_MIRA
	special SinnohBattlegroundSelect
	special SinnohBattlegroundMsgSet
	setflag FLAG_SN_HIDE_BG_BUCK_INTRO
	goto_if_set FLAG_SN_BG_BUCK_LEFT, SurvivalArea_Battleground_OnTransitionSN_Welcome
	clearflag FLAG_SN_HIDE_BG_BUCK_INTRO
SurvivalArea_Battleground_OnTransitionSN_Welcome::
	setvar VAR_TEMP_3, 0
	goto_if_set FLAG_SN_BG_WELCOMED, SurvivalArea_Battleground_OnTransitionSN_End
	setvar VAR_TEMP_3, 1
SurvivalArea_Battleground_OnTransitionSN_End::
	end

SurvivalArea_Battleground_OnFrameSN::
	map_script_2 VAR_TEMP_3, 1, SurvivalArea_Battleground_EventScript_SNWelcome
	.2byte 0

SurvivalArea_Battleground_EventScript_SNWelcome::
	lockall
	setvar VAR_TEMP_3, 0
	setflag FLAG_SN_BG_WELCOMED
	applymovement LOCALID_BG_EXPERT, Common_Movement_ExclamationMark
	waitmovement 0
	sn_walktoplayer LOCALID_BG_EXPERT, SN_SPEED_NORMAL, 0, 0
	waitmovement LOCALID_BG_EXPERT
	sn_playerface LOCALID_BG_EXPERT, 1
	waitmovement OBJ_EVENT_ID_PLAYER
	msgbox SurvivalArea_Battleground_Text_SNWelcome, MSGBOX_DEFAULT
	closemessage
	sn_walkto LOCALID_BG_EXPERT, 9, 3, SN_SPEED_NORMAL, DIR_SOUTH, 0, 0
	waitmovement LOCALID_BG_EXPERT
	releaseall
	end

SurvivalArea_Battleground_Text_SNWelcome::
	.string "¿Oh? ¡Tú debes de ser quien ganó en\n"
	.string "Hoenn! Los Líderes de Gimnasio me\l"
	.string "han hablado mucho de ti.\p"
	.string "¡Pues a partir de ahora siempre\n"
	.string "tendrás las puertas abiertas aquí!\p"
	.string "Este es un club privado donde los\n"
	.string "mejores vienen a superarse.\p"
	.string "Entrenadores famosos de regiones\n"
	.string "lejanas acuden aquí a combatir.\p"
	.string "¡Te doy la bienvenida al Café\n"
	.string "Combate!$"


SurvivalArea_Battleground_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_BATTLED_STARK_MOUNTAIN_ROOM_3_HEATRAN, SurvivalArea_Battleground_EventScript_PtNpc1_MakeYourselfAtHome
	msgbox SurvivalArea_Battleground_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_PtNpc1_0::
	.string "¿De qué podríamos hablar hoy? …Ah,\n"
	.string "ya sé.\p"
	.string "Te contaré la historia del volcán\n"
	.string "conocido como Montaña Dura.\p"
	.string "Ese volcán nació cuando Sinnoh se\n"
	.string "formó al unirse tiempo y espacio.\p"
	.string "La lava ardiente brotó, se acumuló\n"
	.string "y acabó tomando forma de Pokémon.\p"
	.string "Dicen que la Piedra Magma servía\n"
	.string "para mantener a ese Pokémon quieto.\p"
	.string "Evitaba que el Pokémon se desbocara\n"
	.string "y que el volcán erupcionara.$"

SurvivalArea_Battleground_EventScript_PtNpc1_MakeYourselfAtHome::
	msgbox SurvivalArea_Battleground_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_PtNpc1_1::
	.string "¡Te doy la bienvenida al Café\n"
	.string "Combate! Siéntete como en casa.$"

@ Super Emerald: famous trainers from far-off regions visit the Battleground (three a day).
@ The Gym Leaders of Sinnoh are now rematched through Match Call, in their Gyms.
SurvivalArea_Battleground_EventScript_SNLeon::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_ROARK, SurvivalArea_Battleground_EventScript_SNLeon_Done
	msgbox SurvivalArea_Battleground_Text_SNLeon_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNLeon_No
	msgbox SurvivalArea_Battleground_Text_SNLeon_Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BG_GUEST_LEON
	trainerbattle_no_intro TRAINER_BG_GUEST_LEON, SurvivalArea_Battleground_Text_SNLeon_Defeat
	setflag FLAG_DAILY_SN_BG_ROARK
SurvivalArea_Battleground_EventScript_SNLeon_Done::
	msgbox SurvivalArea_Battleground_Text_SNLeon_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNLeon_No::
	msgbox SurvivalArea_Battleground_Text_SNLeon_No, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_SNLeon_Ask:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! Soy Lionel, antiguo\n"
	.string "Campeón de la región de Galar.\p"
	.string "He oído que en el Café Combate de\n"
	.string "Sinnoh se reúnen los más fuertes.\p"
	.string "¿Echamos un combate de campeonato?$"

SurvivalArea_Battleground_Text_SNLeon_Intro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Genial! ¡Hora de dar un\n"
	.string "buen espectáculo!$"

SurvivalArea_Battleground_Text_SNLeon_Defeat:
	.string "¡Vaya combate! ¡Ha sido digno de\n"
	.string "todo un Campeón!$"

SurvivalArea_Battleground_Text_SNLeon_Done:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me perdí un poco de camino…\n"
	.string "¡Pero ha merecido la pena!\p"
	.string "¡Volvamos a combatir otro día!$"

SurvivalArea_Battleground_Text_SNLeon_No:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿No? Bueno, estaré aquí si\n"
	.string "cambias de opinión.$"

SurvivalArea_Battleground_EventScript_SNDiantha::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_GARDENIA, SurvivalArea_Battleground_EventScript_SNDiantha_Done
	msgbox SurvivalArea_Battleground_Text_SNDiantha_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNDiantha_No
	msgbox SurvivalArea_Battleground_Text_SNDiantha_Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BG_GUEST_DIANTHA
	trainerbattle_no_intro TRAINER_BG_GUEST_DIANTHA, SurvivalArea_Battleground_Text_SNDiantha_Defeat
	setflag FLAG_DAILY_SN_BG_GARDENIA
SurvivalArea_Battleground_EventScript_SNDiantha_Done::
	msgbox SurvivalArea_Battleground_Text_SNDiantha_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNDiantha_No::
	msgbox SurvivalArea_Battleground_Text_SNDiantha_No, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_SNDiantha_Ask:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Dianta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bonjour! Soy Dianta, Campeona\n"
	.string "de la región de Kalos.\p"
	.string "Entre rodaje y rodaje me encanta\n"
	.string "combatir. ¿Serás mi coprotagonista?$"

SurvivalArea_Battleground_Text_SNDiantha_Intro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Dianta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Maravilloso! ¡Que rueden\n"
	.string "las cámaras!$"

SurvivalArea_Battleground_Text_SNDiantha_Defeat:
	.string "¡Magnifique! Has sido la estrella\n"
	.string "de esta escena.$"

SurvivalArea_Battleground_Text_SNDiantha_Done:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Dianta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Gracias por el combate.\n"
	.string "Ha sido realmente hermoso.\p"
	.string "¡Vuelve mañana para otra toma!$"

SurvivalArea_Battleground_Text_SNDiantha_No:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Dianta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, qué lástima…\n"
	.string "Quizá en otra ocasión, pues.$"

SurvivalArea_Battleground_EventScript_SNIris::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_FANTINA, SurvivalArea_Battleground_EventScript_SNIris_Done
	msgbox SurvivalArea_Battleground_Text_SNIris_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNIris_No
	msgbox SurvivalArea_Battleground_Text_SNIris_Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BG_GUEST_IRIS
	trainerbattle_no_intro TRAINER_BG_GUEST_IRIS, SurvivalArea_Battleground_Text_SNIris_Defeat
	setflag FLAG_DAILY_SN_BG_FANTINA
SurvivalArea_Battleground_EventScript_SNIris_Done::
	msgbox SurvivalArea_Battleground_Text_SNIris_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNIris_No::
	msgbox SurvivalArea_Battleground_Text_SNIris_No, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_SNIris_Ask:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Iris:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! Soy Iris, Campeona de\n"
	.string "la región de Teselia.\p"
	.string "¡Mis Pokémon Dragón quieren luchar\n"
	.string "contigo! ¿Te apetece?$"

SurvivalArea_Battleground_Text_SNIris_Intro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Iris:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bieeen! ¡Vamos allá, todos!$"

SurvivalArea_Battleground_Text_SNIris_Defeat:
	.string "¡Guau! ¡Tú y tus Pokémon estáis\n"
	.string "súper compenetrados!$"

SurvivalArea_Battleground_Text_SNIris_Done:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Iris:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ha sido muy divertido!\n"
	.string "¡Mis dragones se lo han pasado pipa!\p"
	.string "¡Juguemos otra vez mañana!$"

SurvivalArea_Battleground_Text_SNIris_No:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Iris:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jo… Vuelve cuando estés a\n"
	.string "punto, ¿vale?$"

SurvivalArea_Battleground_EventScript_SNMarnie::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_MAYLENE, SurvivalArea_Battleground_EventScript_SNMarnie_Done
	msgbox SurvivalArea_Battleground_Text_SNMarnie_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNMarnie_No
	msgbox SurvivalArea_Battleground_Text_SNMarnie_Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BG_GUEST_MARNIE
	trainerbattle_no_intro TRAINER_BG_GUEST_MARNIE, SurvivalArea_Battleground_Text_SNMarnie_Defeat
	setflag FLAG_DAILY_SN_BG_MAYLENE
SurvivalArea_Battleground_EventScript_SNMarnie_Done::
	msgbox SurvivalArea_Battleground_Text_SNMarnie_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMarnie_No::
	msgbox SurvivalArea_Battleground_Text_SNMarnie_No, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_SNMarnie_Ask:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Roxy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Buenas. Soy Roxy, Líder de\n"
	.string "Gimnasio de Pueblo Crampón, en Galar.\p"
	.string "Me han dicho que no se te da mal.\n"
	.string "¿Combatimos?$"

SurvivalArea_Battleground_Text_SNMarnie_Intro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Roxy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bien. No te cortes ni un pelo.$"

SurvivalArea_Battleground_Text_SNMarnie_Defeat:
	.string "…Se te da bien. Muy bien.$"

SurvivalArea_Battleground_Text_SNMarnie_Done:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Roxy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ha sido un combate como Dios\n"
	.string "manda. Gracias.\p"
	.string "Pásate mañana si quieres repetir.$"

SurvivalArea_Battleground_Text_SNMarnie_No:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Roxy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Vale. Tú te lo pierdes.$"

SurvivalArea_Battleground_EventScript_SNRaihan::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_WAKE, SurvivalArea_Battleground_EventScript_SNRaihan_Done
	msgbox SurvivalArea_Battleground_Text_SNRaihan_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNRaihan_No
	msgbox SurvivalArea_Battleground_Text_SNRaihan_Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BG_GUEST_RAIHAN
	trainerbattle_no_intro TRAINER_BG_GUEST_RAIHAN, SurvivalArea_Battleground_Text_SNRaihan_Defeat
	setflag FLAG_DAILY_SN_BG_WAKE
SurvivalArea_Battleground_EventScript_SNRaihan_Done::
	msgbox SurvivalArea_Battleground_Text_SNRaihan_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRaihan_No::
	msgbox SurvivalArea_Battleground_Text_SNRaihan_No, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_SNRaihan_Ask:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Buenas! Soy Roy, Líder de\n"
	.string "Gimnasio de Ciudad Artejo, en Galar.\p"
	.string "He venido a buscar rivales fuertes.\n"
	.string "¡Combatamos y hagámonos un selfi!$"

SurvivalArea_Battleground_Text_SNRaihan_Intro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sí! ¡Que empiece la tormenta!$"

SurvivalArea_Battleground_Text_SNRaihan_Defeat:
	.string "¡Ja! ¡Qué combate!\n"
	.string "¡Esto va directo a mi perfil!$"

SurvivalArea_Battleground_Text_SNRaihan_Done:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡La próxima vez el tiempo estará\n"
	.string "de mi parte!\p"
	.string "¡Vuelve mañana, rival!$"

SurvivalArea_Battleground_Text_SNRaihan_No:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh? ¿Sin combate? Bueno, pues\n"
	.string "me haré un selfi igualmente.$"

SurvivalArea_Battleground_EventScript_SNAlder::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_BYRON, SurvivalArea_Battleground_EventScript_SNAlder_Done
	msgbox SurvivalArea_Battleground_Text_SNAlder_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNAlder_No
	msgbox SurvivalArea_Battleground_Text_SNAlder_Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BG_GUEST_ALDER
	trainerbattle_no_intro TRAINER_BG_GUEST_ALDER, SurvivalArea_Battleground_Text_SNAlder_Defeat
	setflag FLAG_DAILY_SN_BG_BYRON
SurvivalArea_Battleground_EventScript_SNAlder_Done::
	msgbox SurvivalArea_Battleground_Text_SNAlder_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNAlder_No::
	msgbox SurvivalArea_Battleground_Text_SNAlder_No, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_SNAlder_Ask:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mirto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ja! Soy Mirto, antiguo Campeón\n"
	.string "de la región de Teselia.\p"
	.string "Viajo por el mundo para conocer\n"
	.string "Entrenadores. ¿Combatimos?$"

SurvivalArea_Battleground_Text_SNAlder_Intro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mirto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Espléndido! ¡Muéstrame el lazo\n"
	.string "que te une a tus Pokémon!$"

SurvivalArea_Battleground_Text_SNAlder_Defeat:
	.string "¡Bua, ja, ja! ¡Lo sabía!\n"
	.string "¡Tus Pokémon confían en ti!$"

SurvivalArea_Battleground_Text_SNAlder_Done:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mirto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ha sido un placer combatir\n"
	.string "contigo! ¡Vuelve mañana!$"

SurvivalArea_Battleground_Text_SNAlder_No:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mirto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jo, jo! Otra vez será, pues.$"

SurvivalArea_Battleground_EventScript_SNIono::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_CANDICE, SurvivalArea_Battleground_EventScript_SNIono_Done
	msgbox SurvivalArea_Battleground_Text_SNIono_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNIono_No
	msgbox SurvivalArea_Battleground_Text_SNIono_Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BG_GUEST_IONO
	trainerbattle_no_intro TRAINER_BG_GUEST_IONO, SurvivalArea_Battleground_Text_SNIono_Defeat
	setflag FLAG_DAILY_SN_BG_CANDICE
SurvivalArea_Battleground_EventScript_SNIono_Done::
	msgbox SurvivalArea_Battleground_Text_SNIono_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNIono_No::
	msgbox SurvivalArea_Battleground_Text_SNIono_No, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_SNIono_Ask:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}e-Nigma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, hola, hola! ¡Es e-Nigma,\n"
	.string "Líder de Ciudad Leudal, en Paldea!\p"
	.string "¡Mi directo necesita un combate!\n"
	.string "¿Quieres ser mi estrella invitada?$"

SurvivalArea_Battleground_Text_SNIono_Intro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}e-Nigma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bieeen! ¡Estamos en directo!$"

SurvivalArea_Battleground_Text_SNIono_Defeat:
	.string "¡Guau! ¡El chat está que arde!$"

SurvivalArea_Battleground_Text_SNIono_Done:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}e-Nigma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El directo ha sido un éxito!\n"
	.string "¡Gracias por participar!\p"
	.string "¡Vuelve mañana para otro episodio!$"

SurvivalArea_Battleground_Text_SNIono_No:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}e-Nigma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Jo, hoy no hay directo?\n"
	.string "Bú…$"

SurvivalArea_Battleground_EventScript_SNLarry::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_VOLKNER, SurvivalArea_Battleground_EventScript_SNLarry_Done
	msgbox SurvivalArea_Battleground_Text_SNLarry_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNLarry_No
	msgbox SurvivalArea_Battleground_Text_SNLarry_Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BG_GUEST_LARRY
	trainerbattle_no_intro TRAINER_BG_GUEST_LARRY, SurvivalArea_Battleground_Text_SNLarry_Defeat
	setflag FLAG_DAILY_SN_BG_VOLKNER
SurvivalArea_Battleground_EventScript_SNLarry_Done::
	msgbox SurvivalArea_Battleground_Text_SNLarry_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNLarry_No::
	msgbox SurvivalArea_Battleground_Text_SNLarry_No, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_SNLarry_Ask:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Laureano:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Soy Laureano. Alto Mando y\n"
	.string "Líder de Gimnasio en Paldea. También\l"
	.string "oficinista.\p"
	.string "Mi jefe me mandó aquí. Acabemos con\n"
	.string "este combate cuanto antes, ¿vale?$"

SurvivalArea_Battleground_Text_SNLarry_Intro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Laureano:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Muy bien. Hagámoslo sencillo.$"

SurvivalArea_Battleground_Text_SNLarry_Defeat:
	.string "Mmm… Me ha costado más trabajo del\n"
	.string "que esperaba.$"

SurvivalArea_Battleground_Text_SNLarry_Done:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Laureano:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ahora podré entregar mi\n"
	.string "informe. Vuelve mañana, supongo.$"

SurvivalArea_Battleground_Text_SNLarry_No:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Laureano:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah. Por mí perfecto.\n"
	.string "Menos horas extra.$"

SurvivalArea_Battleground_EventScript_SNBuck::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_BUCK, SurvivalArea_Battleground_EventScript_SNBuck_Done
	call SurvivalArea_Battleground_EventScript_SNBuck_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNBuck_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNBuck_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNBuck_Intro2
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_MAGMA_HIDEOUT_7_SINNOH, SurvivalArea_Battleground_EventScript_SNBuck_Lose
	setflag FLAG_DAILY_SN_BG_BUCK
	goto SurvivalArea_Battleground_EventScript_SNBuck_Done
	end

SurvivalArea_Battleground_EventScript_SNBuck_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNBuck_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNBuck_Text_Defeat::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uf! ¡Qué barbaridad!\p"
	.string "Creo que mejoraré mi equipo en la\n"
	.string "Torre Batalla.$"

SurvivalArea_Battleground_EventScript_SNBuck_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNBuck_Text_Defeat2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uf! ¡Qué barbaridad!\p"
	.string "¡Creo que mejoraré mi equipo en la\n"
	.string "MONTAÑA DURA!$"

SurvivalArea_Battleground_EventScript_SNBuck_Lose::
	.string "Bulgur: ¡Bien hecho! ¡Ha sido un gran\n"
	.string "combate!$"

SurvivalArea_Battleground_EventScript_SNBuck_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_Intro2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Noto cómo tiemblan mis Pokémon\n"
	.string "dentro de sus Poké Balls!\p"
	.string "¡Pero de impaciencia, no de miedo!$"

SurvivalArea_Battleground_EventScript_SNBuck_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_Intro::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Te aviso desde ya: soy muy\n"
	.string "fuerte. ¡Pon cara de sorpresa!$"

SurvivalArea_Battleground_EventScript_SNBuck_No::
	setflag FLAG_TEMP_19
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNBuck_No2
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNBuck_Text_DeclinedBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh, cómo? Me has quitado todas\n"
	.string "las ganas.\p"
	.string "Bueno, ya que estás aquí, relájate\n"
	.string "y ponte como en tu casa.$"

SurvivalArea_Battleground_EventScript_SNBuck_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNBuck_Text_DeclinedBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oye! ¡Este sitio se llama Café\n"
	.string "Combate por algo!$"

SurvivalArea_Battleground_EventScript_SNBuck_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNBuck_Ask2
	goto_if_set FLAG_TEMP_19, SurvivalArea_Battleground_EventScript_SNBuck_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Je, je, je! ¡Por fin estás aquí!\n"
	.string "¡No perdamos tiempo! ¡Al lío!$"

SurvivalArea_Battleground_EventScript_SNBuck_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattleAgain::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué? ¿¡Cómo!? ¿Entonces sí vamos\n"
	.string "a luchar?$"

SurvivalArea_Battleground_EventScript_SNBuck_Ask2::
	goto_if_set FLAG_TEMP_19, SurvivalArea_Battleground_EventScript_SNBuck_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Primero, ¡no hay atajos en el\n"
	.string "camino de los Pokémon!\p"
	.string "Segundo… Da igual, ¡al ataque!$"

SurvivalArea_Battleground_EventScript_SNBuck_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattleAgain2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Y bien? ¿Te apetece luchar ahora?$"

SurvivalArea_Battleground_EventScript_SNCheryl::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_CHERYL, SurvivalArea_Battleground_EventScript_SNCheryl_Done
	call SurvivalArea_Battleground_EventScript_SNCheryl_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNCheryl_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNCheryl_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCheryl_Intro2
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_MAGMA_HIDEOUT_8_SINNOH, SurvivalArea_Battleground_EventScript_SNCheryl_Lose
	setflag FLAG_DAILY_SN_BG_CHERYL
	goto SurvivalArea_Battleground_EventScript_SNCheryl_Done
	end

SurvivalArea_Battleground_EventScript_SNCheryl_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCheryl_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCheryl_Text_Defeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias, {PLAYER}!\p"
	.string "Gracias a ti, mis adorables Pokémon\n"
	.string "se han hecho un poco más fuertes.$"

SurvivalArea_Battleground_EventScript_SNCheryl_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCheryl_Text_Defeat2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ser Entrenadora no es fácil.\p"
	.string "Cuanto más luchas, más cosas\n"
	.string "descubres.\p"
	.string "Pero ¿sabes? ¡También por eso me\n"
	.string "encantan los Pokémon!$"

SurvivalArea_Battleground_EventScript_SNCheryl_Lose::
	.string "Malta: ¡Bien hecho! ¡Ha sido un gran\n"
	.string "combate!$"

SurvivalArea_Battleground_EventScript_SNCheryl_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_Intro2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Debo advertirte de que mis Pokémon\n"
	.string "pueden ser bastante revoltosos.$"

SurvivalArea_Battleground_EventScript_SNCheryl_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mis Pokémon estaban deseando\n"
	.string "combatir.$"

SurvivalArea_Battleground_EventScript_SNCheryl_No::
	setflag FLAG_TEMP_1A
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCheryl_No2
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCheryl_Text_DeclinedBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, pero mis Pokémon tenían muchas\n"
	.string "ganas de combatir…$"

SurvivalArea_Battleground_EventScript_SNCheryl_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCheryl_Text_DeclinedBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ji, ji…\p"
	.string "Los Pokémon se agotarían si\n"
	.string "lucháramos todo el tiempo, ¿verdad?$"

SurvivalArea_Battleground_EventScript_SNCheryl_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCheryl_Ask2
	goto_if_set FLAG_TEMP_1A, SurvivalArea_Battleground_EventScript_SNCheryl_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, hola. Debes de ser quien ganó\n"
	.string "la Liga, ¿verdad?\p"
	.string "¿Querrías ser mi rival de hoy?$"

SurvivalArea_Battleground_EventScript_SNCheryl_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattleAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿puedo pedirte un\n"
	.string "combate?$"

SurvivalArea_Battleground_EventScript_SNCheryl_Ask2::
	goto_if_set FLAG_TEMP_1A, SurvivalArea_Battleground_EventScript_SNCheryl_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hace mucho tiempo… ¿verdad?\p"
	.string "¿Te importaría librar un combate\n"
	.string "conmigo?$"

SurvivalArea_Battleground_EventScript_SNCheryl_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattleAgain2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …¿Sí? ¿Te gustaría combatir al\n"
	.string "fin y al cabo?$"

SurvivalArea_Battleground_EventScript_SNRiley::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_RILEY, SurvivalArea_Battleground_EventScript_SNRiley_Done
	call SurvivalArea_Battleground_EventScript_SNRiley_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNRiley_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNRiley_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRiley_Intro2
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_MAGMA_HIDEOUT_9_SINNOH, SurvivalArea_Battleground_EventScript_SNRiley_Lose
	setflag FLAG_DAILY_SN_BG_RILEY
	goto SurvivalArea_Battleground_EventScript_SNRiley_Done
	end

SurvivalArea_Battleground_EventScript_SNRiley_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRiley_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRiley_Text_Defeat::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Conoce a tu rival.\p"
	.string "Si conoces los Pokémon de tu\n"
	.string "oponente y qué movimientos usan…\p"
	.string "Si cuentas con esa información,\n"
	.string "tus probabilidades de ganar\l"
	.string "aumentan muchísimo.$"

SurvivalArea_Battleground_EventScript_SNRiley_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRiley_Text_Defeat2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si yo no hubiera estado en Isla\n"
	.string "Hierro aquel día…\p"
	.string "Si tú no hubieras llegado a Isla\n"
	.string "Hierro aquel día…\p"
	.string "Quizá no nos habríamos conocido.\n"
	.string "¿O nos habríamos visto en otro\l"
	.string "sitio?$"

SurvivalArea_Battleground_EventScript_SNRiley_Lose::
	.string "Quinoa: ¡Bien hecho! ¡Ha sido un gran\n"
	.string "combate!$"

SurvivalArea_Battleground_EventScript_SNRiley_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_Intro2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vamos a darlo todo para derrotar\n"
	.string "a tus Pokémon.$"

SurvivalArea_Battleground_EventScript_SNRiley_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_Intro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Combatir es nuestra forma de\n"
	.string "saludar!$"

SurvivalArea_Battleground_EventScript_SNRiley_No::
	setflag FLAG_TEMP_1B
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRiley_No2
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRiley_Text_DeclinedBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} De acuerdo. Entonces, ¿qué tienes\n"
	.string "que contarme?$"

SurvivalArea_Battleground_EventScript_SNRiley_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRiley_Text_DeclinedBattle2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, vale. Entonces esperaremos a\n"
	.string "que estés a punto.$"

SurvivalArea_Battleground_EventScript_SNRiley_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRiley_Ask2
	goto_if_set FLAG_TEMP_1B, SurvivalArea_Battleground_EventScript_SNRiley_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tú y yo somos Entrenadores.\p"
	.string "Dejémonos de charlas y pasemos\n"
	.string "directamente al combate.\p"
	.string "¡Ese es mi estilo!$"

SurvivalArea_Battleground_EventScript_SNRiley_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattleAgain::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ves? No parece lo mismo si no\n"
	.string "combatimos, ¿verdad?$"

SurvivalArea_Battleground_EventScript_SNRiley_Ask2::
	goto_if_set FLAG_TEMP_1B, SurvivalArea_Battleground_EventScript_SNRiley_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattle2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hola. Cuánto tiempo.\p"
	.string "Si te parece bien, me gustaría\n"
	.string "retarte a un combate ahora mismo.$"

SurvivalArea_Battleground_EventScript_SNRiley_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattleAgain2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esa mirada que tienes… Supongo que\n"
	.string "ya estás a punto para combatir, ¿no?$"

SurvivalArea_Battleground_EventScript_SNMarley::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_MARLEY, SurvivalArea_Battleground_EventScript_SNMarley_Done
	call SurvivalArea_Battleground_EventScript_SNMarley_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNMarley_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNMarley_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMarley_Intro2
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_MAGMA_HIDEOUT_10_SINNOH, SurvivalArea_Battleground_EventScript_SNMarley_Lose
	setflag FLAG_DAILY_SN_BG_MARLEY
	goto SurvivalArea_Battleground_EventScript_SNMarley_Done
	end

SurvivalArea_Battleground_EventScript_SNMarley_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMarley_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMarley_Text_Defeat::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Qué fuerza tienes. Me hace sentir\n"
	.string "feliz.\p"
	.string "…No sé por qué. Es una sensación\n"
	.string "extraña…$"

SurvivalArea_Battleground_EventScript_SNMarley_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMarley_Text_Defeat2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Puede que me guste luchar contigo.\p"
	.string "…Solo un poco. Un poquitín nada más.$"

SurvivalArea_Battleground_EventScript_SNMarley_Lose::
	.string "Sémola: ¡Bien hecho! ¡Ha sido un gran\n"
	.string "combate!$"

SurvivalArea_Battleground_EventScript_SNMarley_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_Intro2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Vale. Yo… ¡no perderé…!$"

SurvivalArea_Battleground_EventScript_SNMarley_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_Intro::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Vale. Lo haré lo mejor posible.$"

SurvivalArea_Battleground_EventScript_SNMarley_No::
	setflag FLAG_TEMP_1C
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMarley_No2
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMarley_Text_DeclinedBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …¿Oh? …¿Puedes ser tan cruel?$"

SurvivalArea_Battleground_EventScript_SNMarley_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMarley_Text_DeclinedBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Ay, contigo. Empiezas a caerme\n"
	.string "un poco mal.$"

SurvivalArea_Battleground_EventScript_SNMarley_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMarley_Ask2
	goto_if_set FLAG_TEMP_1C, SurvivalArea_Battleground_EventScript_SNMarley_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Yo… ¿Podemos combatir?$"

SurvivalArea_Battleground_EventScript_SNMarley_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattleAgain::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …¿Entonces? ¿Combatimos?$"

SurvivalArea_Battleground_EventScript_SNMarley_Ask2::
	goto_if_set FLAG_TEMP_1C, SurvivalArea_Battleground_EventScript_SNMarley_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …¿Oh? ¿Un combate? ¿Conmigo?$"

SurvivalArea_Battleground_EventScript_SNMarley_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattleAgain2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Si no luchas, puede que no\n"
	.string "vuelva…$"

SurvivalArea_Battleground_EventScript_SNMira::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_MIRA, SurvivalArea_Battleground_EventScript_SNMira_Done
	call SurvivalArea_Battleground_EventScript_SNMira_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNMira_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNMira_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMira_Intro2
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_MAGMA_HIDEOUT_11_SINNOH, SurvivalArea_Battleground_EventScript_SNMira_Lose
	setflag FLAG_DAILY_SN_BG_MIRA
	goto SurvivalArea_Battleground_EventScript_SNMira_Done
	end

SurvivalArea_Battleground_EventScript_SNMira_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMira_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMira_Text_Defeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}, vuelve a enseñarle\n"
	.string "cosas de Pokémon a Maiza!\p"
	.string "¡Maiza quiere hacerse mucho más\n"
	.string "fuerte, como {PLAYER}!$"

SurvivalArea_Battleground_EventScript_SNMira_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMira_Text_Defeat2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, siempre estás con tus\n"
	.string "Pokémon.\p"
	.string "Por eso tienes tanta fuerza.\n"
	.string "¡Maiza empieza a entenderlo!$"

SurvivalArea_Battleground_EventScript_SNMira_Lose::
	.string "Maiza: ¡Bien hecho! ¡Ha sido un gran\n"
	.string "combate!$"

SurvivalArea_Battleground_EventScript_SNMira_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_Intro2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Maiza va a dejar a {PLAYER}\n"
	.string "de piedra!$"

SurvivalArea_Battleground_EventScript_SNMira_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\p"
	.string "¡Maiza te demostrará que ya no se\n"
	.string "pierde más, {PLAYER}!$"

SurvivalArea_Battleground_EventScript_SNMira_No::
	setflag FLAG_TEMP_1D
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMira_No2
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMira_Text_DeclinedBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Maiza está un poco triste… Sus\n"
	.string "Pokémon son más fuertes ahora.$"

SurvivalArea_Battleground_EventScript_SNMira_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMira_Text_DeclinedBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Maiza de verdad se hizo más fuerte.\n"
	.string "Quería que {PLAYER} lo viera.$"

SurvivalArea_Battleground_EventScript_SNMira_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMira_Ask2
	goto_if_set FLAG_TEMP_1D, SurvivalArea_Battleground_EventScript_SNMira_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ganaste la Liga! ¡Maiza ha oído\n"
	.string "hablar de ti!\p"
	.string "¡Por favor, enséñale a Maiza cosas\n"
	.string "de Pokémon!$"

SurvivalArea_Battleground_EventScript_SNMira_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattleAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿{PLAYER}, por favor? ¡Enséñale a\n"
	.string "Maiza cosas de Pokémon!$"

SurvivalArea_Battleground_EventScript_SNMira_Ask2::
	goto_if_set FLAG_TEMP_1D, SurvivalArea_Battleground_EventScript_SNMira_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡Maiza es más fuerte ahora!\p"
	.string "¡Por favor! ¡Combate con Maiza!$"

SurvivalArea_Battleground_EventScript_SNMira_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattleAgain2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Vas a combatir contra Maiza?$"

SurvivalArea_Battleground_EventScript_SNBuckIntro::
	lock
	faceplayer
	msgbox SurvivalArea_Battleground_Text_SNBuckIntro, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SN_BG_BUCK_LEFT
	sn_walkto VAR_LAST_TALKED, 7, 8, SN_SPEED_NORMAL, 0, 0, 0
	waitmovement 0
	playse SE_EXIT
	removeobject VAR_LAST_TALKED
	setflag FLAG_SN_HIDE_BG_BUCK_INTRO
	release
	end

SurvivalArea_Battleground_Text_SNBuckIntro::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bulgur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Este sitio solo abre para los\n"
	.string "Entrenadores más duros, en serio.\p"
	.string "Tendría que recomendarte un Líder\n"
	.string "de Gimnasio, pero eres especial.\p"
	.string "Bueno, me voy al Frente de Batalla.\p"
	.string "Me apetece ver hasta dónde llego en\n"
	.string "la Torre.$"
