WaywardCave_1F_sinnoh_MapScripts::
	.byte 0

WaywardCave_1F_EventScript_Diego::
	trainerbattle_single TRAINER_RICKY_3_SINNOH, WaywardCave_1F_Text_DiegoIntro, WaywardCave_1F_Text_DiegoDefeat
	msgbox WaywardCave_1F_Text_DiegoPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_DiegoPost::
	.string "¡No estoy perdido, te digo! ¡Estoy\n"
	.string "de acampada! ¡Esa es mi historia!$"

WaywardCave_1F_Text_DiegoDefeat::
	.string "¡No hacía falta ganar! ¡Ahora no\n"
	.string "te voy a guiar!$"

WaywardCave_1F_Text_DiegoIntro::
	.string "¡Jum! ¿Te has perdido? Te guiaré si\n"
	.string "consigues vencerme.$"

WaywardCave_1F_EventScript_Tori::
	trainerbattle_single TRAINER_RICKY_4_SINNOH, WaywardCave_1F_Text_ToriIntro, WaywardCave_1F_Text_ToriDefeat
	msgbox WaywardCave_1F_Text_ToriPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_ToriPost::
	.string "Solo quería hacer un pícnic bajo el\n"
	.string "Camino de Bicis.\p"
	.string "No pensé que me perdería en un\n"
	.string "sitio así…$"

WaywardCave_1F_Text_ToriDefeat::
	.string "Vale, ambos entrenamos Pokémon.\n"
	.string "Ya es un comienzo, ¿no?$"

WaywardCave_1F_Text_ToriIntro::
	.string "¿Dónde estoy? ¿Me he perdido? ¿Quién\n"
	.string "eres? ¿Entrenas Pokémon?$"

WaywardCave_1F_EventScript_Cassidy::
	trainerbattle_single TRAINER_RICKY_5_SINNOH, WaywardCave_1F_Text_CassidyIntro, WaywardCave_1F_Text_CassidyDefeat
	msgbox WaywardCave_1F_Text_CassidyPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_CassidyPost::
	.string "Hablando de llorar, juro que oí\n"
	.string "llantos en lo hondo de la cueva.$"

WaywardCave_1F_Text_CassidyDefeat::
	.string "Snif… ¿Q-quién llora ahora?$"

WaywardCave_1F_Text_CassidyIntro::
	.string "Chist, pequeño Pokémon perdido,\n"
	.string "no llores.\p"
	.string "¡Estoy aquí para cuidarte!$"

WaywardCave_1F_EventScript_Wayne::
	trainerbattle_single TRAINER_WILTON_1_SINNOH, WaywardCave_1F_Text_WayneIntro, WaywardCave_1F_Text_WayneDefeat
	msgbox WaywardCave_1F_Text_WaynePost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_WaynePost::
	.string "Juego al escondite aquí. También me\n"
	.string "gusta el pilla-pilla subterráneo.$"

WaywardCave_1F_Text_WayneDefeat::
	.string "¡Solo estabas jugando conmigo!$"

WaywardCave_1F_Text_WayneIntro::
	.string "¿Has venido a jugar también?\n"
	.string "¿Jugamos a combatir?$"

WaywardCave_1F_EventScript_Reginald::
	trainerbattle_single TRAINER_WILTON_2_SINNOH, WaywardCave_1F_Text_ReginaldIntro, WaywardCave_1F_Text_ReginaldDefeat
	msgbox WaywardCave_1F_Text_ReginaldPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_ReginaldPost::
	.string "¿Yo? No, no estoy perdido.\n"
	.string "¡Vivo aquí!$"

WaywardCave_1F_Text_ReginaldDefeat::
	.string "¡Me desvié del plan de combate!$"

WaywardCave_1F_Text_ReginaldIntro::
	.string "¡Mira! ¡Un Entrenador perdido en\n"
	.string "la Cueva Extravío!$"

WaywardCave_1F_EventScript_Terry::
	trainerbattle_single TRAINER_WILTON_3_SINNOH, WaywardCave_1F_Text_TerryIntro, WaywardCave_1F_Text_TerryDefeat
	msgbox WaywardCave_1F_Text_TerryPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_TerryPost::
	.string "Soy muy exigente y quiero conseguir\n"
	.string "cada Pokémon sin ayuda de nadie.\p"
	.string "… Pero tengo amigos, ¿eh? ¡No, en\n"
	.string "serio! ¡Que sí tengo!$"

WaywardCave_1F_Text_TerryDefeat::
	.string "No tenías ni un Pokémon que yo\n"
	.string "quisiera… ¡No eres Coleccionista!$"

WaywardCave_1F_Text_TerryIntro::
	.string "¡Parece que podrías tener justo el\n"
	.string "Pokémon que llevo tiempo buscando!$"

WaywardCave_1F_EventScript_Ana::
	trainerbattle_single TRAINER_WILTON_4_SINNOH, WaywardCave_1F_Text_AnaIntro, WaywardCave_1F_Text_AnaDefeat
	msgbox WaywardCave_1F_Text_AnaPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_AnaPost::
	.string "¿Que por qué hago un pícnic aquí?\n"
	.string "No sé, no tiene ningún sentido.$"

WaywardCave_1F_Text_AnaDefeat::
	.string "¡Eso no fue nada divertido para mí!$"

WaywardCave_1F_Text_AnaIntro::
	.string "Lo que todo buen pícnic necesita es\n"
	.string "un sitio mono, buena comida y ¡un\p"
	.string "combate divertido!$"

WaywardCave_1F_EventScript_Parker::
	trainerbattle_single TRAINER_WILTON_5_SINNOH, WaywardCave_1F_Text_ParkerIntro, WaywardCave_1F_Text_ParkerDefeat
	msgbox WaywardCave_1F_Text_ParkerPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_ParkerPost::
	.string "Me separé de mis amigos…\p"
	.string "Tengo a mis Pokémon conmigo, así\n"
	.string "que estoy bien, pero…$"

WaywardCave_1F_Text_ParkerDefeat::
	.string "¿Perdido? ¡De perdido no tienes ni\n"
	.string "un pelo!$"

WaywardCave_1F_Text_ParkerIntro::
	.string "¿Eh? ¿También te has perdido? ¿No?\n"
	.string "Da igual.\p"
	.string "¡Echemos un combate Pokémon rápido!$"

WaywardCave_1F_EventScript_Gerald::
	trainerbattle_single TRAINER_BROOKE_1_SINNOH, WaywardCave_1F_Text_GeraldIntro, WaywardCave_1F_Text_GeraldDefeat
	msgbox WaywardCave_1F_Text_GeraldPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_GeraldPost::
	.string "He recorrido cada palmo del lugar…\n"
	.string "Casi todo mientras estaba perdido.\p"
	.string "En fin, si algo puedo asegurar, ¡es\n"
	.string "que esto no son unas ruinas!$"

WaywardCave_1F_Text_GeraldDefeat::
	.string "Tu enorme poder… es desconcertante.$"

WaywardCave_1F_Text_GeraldIntro::
	.string "En túneles y cuevas profundas hay\n"
	.string "dos cosas que verás seguro:\p"
	.string "¡Zubat y Ruinamaníacos!$"

WaywardCave_1F_EventScript_Lorenzo::
	trainerbattle_single TRAINER_BROOKE_2_SINNOH, WaywardCave_1F_Text_LorenzoIntro, WaywardCave_1F_Text_LorenzoDefeat
	msgbox WaywardCave_1F_Text_LorenzoPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_LorenzoPost::
	.string "Oí que hay un Pokémon al que le\n"
	.string "crecen setas en el lomo.\p"
	.string "No por aquí, sino muy lejos. ¿A qué\n"
	.string "sabrán esas setas?$"

WaywardCave_1F_Text_LorenzoDefeat::
	.string "¡Puaj! ¡Uarg! Creo que… estoy\n"
	.string "mejorando…$"

WaywardCave_1F_Text_LorenzoIntro::
	.string "Dando vueltas me entró hambre, así\n"
	.string "que comí unas setas silvestres…\p"
	.string "¡Me dieron gases y no paro de\n"
	.string "eructar! ¡Buuuurp!$"
