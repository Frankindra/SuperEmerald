Route217_sinnoh_MapScripts::
	.byte 0

Route217_EventScript_Shawn::
	trainerbattle_single TRAINER_COLIN_SINNOH, Route217_Text_ShawnIntro, Route217_Text_ShawnDefeat
	msgbox Route217_Text_ShawnPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_ShawnPost::
	.string "Quizá debería haber estudiado en\n"
	.string "la Escuela de Entrenadores…$"

Route217_Text_ShawnDefeat::
	.string "No me lo creo… Mis técnicas han\n"
	.string "sido rechazadas…$"

Route217_Text_ShawnIntro::
	.string "¡Te mostraré las técnicas que\n"
	.string "aprendí en la escuela de esquí!$"

Route217_EventScript_Lexie::
	trainerbattle_single TRAINER_BENNY_SINNOH, Route217_Text_LexieIntro, Route217_Text_LexieDefeat
	msgbox Route217_Text_LexiePost, MSGBOX_AUTOCLOSE
	end

Route217_Text_LexiePost::
	.string "El paisaje no cambia mucho por\n"
	.string "aquí. ¡Procura no perderte!$"

Route217_Text_LexieDefeat::
	.string "¿Eh, qué…? Repito, ¿eh, qué…?$"

Route217_Text_LexieIntro::
	.string "Llevo esquiando con Pokémon desde\n"
	.string "que tenía solo cinco años.$"

Route217_EventScript_Bjorn::
	trainerbattle_single TRAINER_CHESTER_SINNOH, Route217_Text_BjornIntro, Route217_Text_BjornDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route217_EventScript_Bjorn_Rematch
	msgbox Route217_Text_BjornPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_BjornPost::
	.string "Los Entrenadores valoran la vida\n"
	.string "gracias a los Pokémon. O eso creo.$"

Route217_EventScript_Bjorn_Rematch::
	trainerbattle_rematch TRAINER_CHESTER_SINNOH, Route217_Text_BjornIntro, Route217_Text_BjornDefeat
	msgbox Route217_Text_BjornPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_BjornDefeat::
	.string "¡He probado bien tu poder!$"

Route217_Text_BjornIntro::
	.string "¡Los Esquiadores sentimos a la\n"
	.string "madre naturaleza bajo los pies!$"

Route217_EventScript_Madison::
	trainerbattle_single TRAINER_ALEX_SINNOH, Route217_Text_MadisonIntro, Route217_Text_MadisonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route217_EventScript_Madison_Rematch
	msgbox Route217_Text_MadisonPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_MadisonPost::
	.string "¿Alguno de tus Pokémon sabe usar\n"
	.string "ese movimiento para trepar riscos?$"

Route217_EventScript_Madison_Rematch::
	trainerbattle_rematch TRAINER_ALEX_SINNOH, Route217_Text_MadisonIntro, Route217_Text_MadisonDefeat
	msgbox Route217_Text_MadisonPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_MadisonDefeat::
	.string "Las condiciones no eran muy buenas.$"

Route217_Text_MadisonIntro::
	.string "Los días de lluvia me entristecen…\p"
	.string "¡Pero en cuanto empieza a nevar,\n"
	.string "me pongo la mar de contenta!$"

Route217_EventScript_Matthew::
	trainerbattle_single TRAINER_BECK_SINNOH, Route217_Text_MatthewIntro, Route217_Text_MatthewDefeat
	msgbox Route217_Text_MatthewPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_MatthewPost::
	.string "¡Jugaré con mis Pokémon, aunque\n"
	.string "haya una ventisca!$"

Route217_Text_MatthewDefeat::
	.string "También has visto mis puntos\n"
	.string "débiles…$"

Route217_Text_MatthewIntro::
	.string "¡Puf!\p"
	.string "¡Tienes buen ojo para encontrarme!$"

Route217_EventScript_Ethan::
	trainerbattle_single TRAINER_YASU_SINNOH, Route217_Text_EthanIntro, Route217_Text_EthanDefeat
	msgbox Route217_Text_EthanPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_EthanPost::
	.string "¿Por qué todo el mundo deja de ser\n"
	.string "ninja cuando crece?$"

Route217_Text_EthanDefeat::
	.string "De todas formas, no soy muy buen\n"
	.string "ninja que digamos…$"

Route217_Text_EthanIntro::
	.string "Hay varios clanes ninja. ¿Eres del\n"
	.string "clan Iga? ¿O del Kouga?$"

Route217_EventScript_Luke::
	trainerbattle_single TRAINER_TAKASHI_SINNOH, Route217_Text_LukeIntro, Route217_Text_LukeDefeat
	msgbox Route217_Text_LukePost, MSGBOX_AUTOCLOSE
	end

Route217_Text_LukePost::
	.string "Igual me abrigo y vuelvo luego.\n"
	.string "¡Jiyá!$"

Route217_Text_LukeDefeat::
	.string "¡Achís!$"

Route217_Text_LukeIntro::
	.string "Siempre voy ligero de ropa.\n"
	.string "¡Jiyá!$"

Route217_EventScript_Dalton::
	trainerbattle_single TRAINER_DIANNE_SINNOH, Route217_Text_DaltonIntro, Route217_Text_DaltonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route217_EventScript_Dalton_Rematch
	msgbox Route217_Text_DaltonPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_DaltonPost::
	.string "A veces el tiempo despeja. Entonces\n"
	.string "la vista quita el aliento.$"

Route217_EventScript_Dalton_Rematch::
	trainerbattle_rematch TRAINER_DIANNE_SINNOH, Route217_Text_DaltonIntro, Route217_Text_DaltonDefeat
	msgbox Route217_Text_DaltonPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_DaltonDefeat::
	.string "¡Tu corazón arde tanto como el mío!$"

Route217_Text_DaltonIntro::
	.string "¡Este frío no es nada comparado con\n"
	.string "el fuego que arde en mi corazón!$"

Route217_EventScript_Olivia::
	trainerbattle_single TRAINER_JANI_SINNOH, Route217_Text_OliviaIntro, Route217_Text_OliviaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route217_EventScript_Olivia_Rematch
	msgbox Route217_Text_OliviaPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_OliviaPost::
	.string "Por esta zona, quizá por tanta\n"
	.string "nieve, hay muchas leyendas de\l"
	.string "fantasmas y apariciones…$"

Route217_EventScript_Olivia_Rematch::
	trainerbattle_rematch TRAINER_JANI_SINNOH, Route217_Text_OliviaIntro, Route217_Text_OliviaDefeat
	msgbox Route217_Text_OliviaPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_OliviaDefeat::
	.string "Uf… Estás vivo, ¿verdad?$"

Route217_Text_OliviaIntro::
	.string "¿Q-qué pasa? ¿¡Un combate\n"
	.string "Pokémon!?$"

Route217_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route217_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

Route217_Text_PtNpc1_0::
	.string "Estoy usando el ZAORÍ de mi\n"
	.string "PokéNav.\p"
	.string "Busco cosas enterradas bajo la\n"
	.string "nieve.$"

Route217_EventScript_SNIceRock::
	msgbox Route217_EventScript_SNIceRock_Text, MSGBOX_SIGN
	end

Route217_EventScript_SNIceRock_Text::
	.string "La roca está cubierta de hielo.\n"
	.string "Hiela hasta los huesos al tocarla.$"

Route217_EventScript_PtSign1::
	msgbox Route217_Text_PtSign1, MSGBOX_SIGN
	end

Route217_Text_PtSign1::
	.string "Ruta 217: Lago Agudeza$"
