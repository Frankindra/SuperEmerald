SE_TERA_EventScript_ParadoxResearch::
	goto_if_set FLAG_SE_GEETA_PARADOX_IRON_TREADS, SE_TERA_EventScript_ParadoxComplete
	goto_if_set FLAG_SE_GEETA_PARADOX_GREAT_TUSK, SE_TERA_EventScript_ParadoxFuture
	checkspecies SPECIES_DONPHAN
	goto_if_eq VAR_RESULT, FALSE, SE_TERA_EventScript_ParadoxBringDonphan
	msgbox SE_TERA_Text_ParadoxPast, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_TERA_EventScript_ParadoxLater
	givemon SPECIES_GREAT_TUSK, 62
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_BaseRewardNoRoom
	setflag FLAG_SE_GEETA_PARADOX_GREAT_TUSK
	bufferspeciesname STR_VAR_1, SPECIES_GREAT_TUSK
	call SE_EventScript_BaseMonReceived
	msgbox SE_TERA_Text_ParadoxBringTusk
	release
	end

SE_TERA_EventScript_ParadoxFuture::
	checkspecies SPECIES_GREAT_TUSK
	goto_if_eq VAR_RESULT, FALSE, SE_TERA_EventScript_ParadoxNeedTusk
	msgbox SE_TERA_Text_ParadoxIron, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_TERA_EventScript_ParadoxLater
	givemon SPECIES_IRON_TREADS, 62
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_BaseRewardNoRoom
	setflag FLAG_SE_GEETA_PARADOX_IRON_TREADS
	bufferspeciesname STR_VAR_1, SPECIES_IRON_TREADS
	call SE_EventScript_BaseMonReceived
	goto SE_TERA_EventScript_ParadoxComplete

SE_TERA_EventScript_ParadoxBringDonphan::
	msgbox SE_TERA_Text_ParadoxNeedDonphan
	release
	end

SE_TERA_EventScript_ParadoxNeedTusk::
	msgbox SE_TERA_Text_ParadoxBringTusk
	release
	end

SE_TERA_EventScript_ParadoxComplete::
	msgbox SE_TERA_Text_ParadoxComplete
	release
	end

SE_TERA_EventScript_ParadoxLater::
	msgbox SE_TERA_Text_ParadoxLater
	release
	end

SE_TERA_Text_ParadoxReturn:
	.string "Vuelvo a la Zona Safari para\n"
	.string "estudiar unos informes de Paldea.\p"
	.string "Ven a verme a la entrada.$"

SE_TERA_Text_ParadoxNeedDonphan:
	.string "¿Has oído hablar de los Pokémon\n"
	.string "Paradoja? Algunos se parecen a\l"
	.string "especies ya conocidas.\p"
	.string "Me gustaría comparar uno de ellos\n"
	.string "con un Donphan de Johto.\p"
	.string "¿Podrías enseñarme un Donphan\n"
	.string "de tu equipo?$"

SE_TERA_Text_ParadoxPast:
	.string "Los colmillos de tu Donphan son\n"
	.string "mucho más cortos que los de un\l"
	.string "Colmilargo.\p"
	.string "He estado cuidando a uno de Paldea.\n"
	.string "¿Te lo llevarías contigo para\l"
	.string "observar cómo se comporta?$"

SE_TERA_Text_ParadoxBringTusk:
	.string "Trae un Colmilargo en tu equipo\n"
	.string "cuando quieras compararlo con\l"
	.string "otro Pokémon Paradoja.$"

SE_TERA_Text_ParadoxIron:
	.string "¿Ves cómo camina Colmilargo?\n"
	.string "Ferrodada, en cambio, rueda.\p"
	.string "Ambos se parecen a Donphan, pero\n"
	.string "cada uno es una especie aparte.\p"
	.string "¿Te gustaría cuidar de Ferrodada\n"
	.string "y observarlo también?$"

SE_TERA_Text_ParadoxComplete:
	.string "Gracias por ayudar en mi\n"
	.string "investigación. Ahora puedes\l"
	.string "observar a ambos Pokémon.$"

SE_TERA_Text_ParadoxLater:
	.string "Claro. Vuelve cuando quieras\n"
	.string "llevártelo contigo.$"
