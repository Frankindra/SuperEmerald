LilycoveCity_CoveLilyMotel_2F_MapScripts::
	.byte 0

LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesigner::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex
	call_if_set FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	specialvar VAR_RESULT, HasAllHoennMons
	goto_if_eq VAR_RESULT, TRUE, LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex, MSGBOX_DEFAULT
	return

LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare::
	setflag FLAG_TEMP_2
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma::
	message LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	special Special_ShowDiploma
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Programmer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GraphicArtist::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_FatMan::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Woman::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GameBoyKid::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_IN_LILYCOVE, LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_LILYCOVE
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy, MSGBOX_DEFAULT
	release
	end

LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex:
	.string "Soy el DISEÑADOR DEL JUEGO.\p"
	.string "Ah, ¿sí?\n"
	.string "¿Estás completando una Pokédex?\p"
	.string "Cuesta lo suyo completarla,\n"
	.string "pero no te rindas.\p"
	.string "Si la completas, ven a\n"
	.string "enseñármela, por favor.$"

LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis:
	.string "¡Guau! ¡Es alucinante!\n"
	.string "¡Sí, es totalmente alucinante!\p"
	.string "¡Esta Pokédex está completa del todo!\n"
	.string "¡Se nota que adoras a los Pokémon!\p"
	.string "¡Estoy impresionado!\p"
	.string "¡Deja que te dé algo en\n"
	.string "reconocimiento a tu hazaña!$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer:
	.string "¿Yo? ¿Me hablas a mí?\n"
	.string "Soy el PROGRAMADOR.\p"
	.string "Me pregunto cómo serán las\n"
	.string "TRAGAPERRAS por aquí.$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist:
	.string "¡Soy el DISEÑADOR GRÁFICO! ¿A que\n"
	.string "son curiosos los Pokémon de Hoenn?$"

LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute:
	.string "Las PLAYERAS son monas, ¿eh?\n"
	.string "Combatir contra una PLAYERA mona…\p"
	.string "¡Ay, qué pasada!\p"
	.string "¡Y las GEMELAS! ¿No son adorables?\n"
	.string "Un combate 2 contra 2 con GEMELAS…\p"
	.string "¡Ay, es divertidísimo!$"

LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart:
	.string "La brisa marina me alegra el alma.\n"
	.string "¡Aquí se está de maravilla!$"

LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy:
	.string "Nunca sabes dónde ni cuándo\n"
	.string "te van a retar.\p"
	.string "Por eso nunca salgo de casa sin\n"
	.string "mi GAME BOY ADVANCE.$"

LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} … … … … …\n"
	.string "… … … … … Zzz…\p"
	.string "… … … … … ¿Eh?\n"
	.string "¡Ay, perdón, me había quedado frito!\p"
	.string "Vine a echar un vistazo a esto de\n"
	.string "los concursos Pokémon.\p"
	.string "Debo admitir que parece bastante\n"
	.string "entretenido, pero…\p"
	.string "Soy un purista: prefiero los\n"
	.string "combates y los entrenadores duros.\p"
	.string "Aunque eso ya es cosa mía.\p"
	.string "{PLAYER}{KUN}, espero que disfrutes todo:\n"
	.string "los gimnasios, concursos, Tienda\l"
	.string "Batalla… ¡todo el repertorio!$"

LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Creo que hace falta estrategia\n"
	.string "para ganar un concurso.\p"
	.string "Idear tácticas para concursos es una\n"
	.string "forma de mejorar como entrenador.$"

