Route44_hns_MapScripts::
	.byte 0


Route44_EventScript_Phil::
	trainerbattle_single TRAINER_PHIL_HNS, Route44_Text_PsychicPhilSeen, Route44_Text_PsychicPhilBeaten
	msgbox Route44_Text_PsychicPhilAfter, MSGBOX_AUTOCLOSE
	end

Route44_Text_PsychicPhilAfter::
	.string "Es importante tener convicción\n"
	.string "de tu lado.$"

Route44_Text_PsychicPhilBeaten::
	.string "Aaarg… Qué derrota tan dura…$"

Route44_Text_PsychicPhilSeen::
	.string "¡Voy a ganar, seguro!$"

Route44_EventScript_Edgar::
	trainerbattle_single TRAINER_EDGAR_HNS, Route44_Text_FisherEdgarSeen, Route44_Text_FisherEdgarBeaten
	msgbox Route44_Text_FisherEdgarAfter, MSGBOX_AUTOCLOSE
	end

Route44_Text_FisherEdgarAfter::
	.string "Van 100 victorias y 101 derrotas.\p"
	.string "No volveré a luchar en un tiempo.$"

Route44_Text_FisherEdgarBeaten::
	.string "Mmmm… Esto no está bien.$"

Route44_Text_FisherEdgarSeen::
	.string "Pesco hasta que no puedo más.\p"
	.string "También combato hasta caer rendido.\p"
	.string "Así es la relación que tengo con\n"
	.string "mis Pokémon.$"

Route44_Text_FisherWilton1Seen::
	.string "¡Aaah!\p"
	.string "¡Por tu culpa perdí un Poliwag!\n"
	.string "¿Qué piensas hacer al respecto?$"

Route44_Text_FisherWilton1Beaten::
	.string "Mejor olvídalo.$"

Route44_Text_FisherWiltonHugePoliwag::
	.string "Ese Poliwag que se escapó…\n"
	.string "era enorme.\p"
	.string "¡Te juro que debía de medir\n"
	.string "unos 5 metros de largo!$"

SE_J_Route44_hns_Route44_EventScript_Wilton::
	trainerbattle_single TRAINER_WILTON_HNS, Route44_Text_FisherWilton1Seen, Route44_Text_FisherWilton1Beaten
	msgbox Route44_Text_FisherWiltonHugePoliwag, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Zach::
	trainerbattle_single TRAINER_ZACH_HNS, Route44_Text_PokemaniacZachSeen, Route44_Text_PokemaniacZachBeaten
	msgbox Route44_Text_PokemaniacZachAfter, MSGBOX_AUTOCLOSE
	end

Route44_Text_PokemaniacZachAfter::
	.string "Si un Pokémon tiene colores raros,\n"
	.string "es mucho más valioso.\p"
	.string "¿Qué? ¿Que eso no es verdad?$"

Route44_Text_PokemaniacZachBeaten::
	.string "Oooh, tus Pokémon son tan\n"
	.string "atractivos.$"

Route44_Text_PokemaniacZachSeen::
	.string "¡Haré lo que sea para hacerme\n"
	.string "con Pokémon raros!$"

Route44_EventScript_Allen::
	trainerbattle_single TRAINER_ALLEN_HNS, Route44_Text_CooltrainermAllenSeen, Route44_Text_CooltrainermAllenBeaten
	msgbox Route44_Text_CooltrainermAllenAfter, MSGBOX_AUTOCLOSE
	end

Route44_Text_CooltrainermAllenAfter::
	.string "Vaya, tienes muchas Medallas.\p"
	.string "Con razón eres tan fuerte.\p"
	.string "¿Seguirá entrenándose Morti,\n"
	.string "el Líder de Ciudad Iris?\p"
	.string "Me dio una buena paliza.$"

Route44_Text_CooltrainermAllenBeaten::
	.string "¡Tch! He perdido por completo.$"

Route44_Text_CooltrainermAllenSeen::
	.string "Se nota que eres buen Entrenador\n"
	.string "solo con mirarte.\p"
	.string "Yo soy bueno con los Pokémon, y veo\n"
	.string "que tú también lo eres.$"

Route44_EventScript_Cybil::
	trainerbattle_single TRAINER_CYBIL_HNS, Route44_Text_CooltrainerfCybilSeen, Route44_Text_CooltrainerfCybilBeaten
	msgbox Route44_Text_CooltrainerfCybilAfter, MSGBOX_AUTOCLOSE
	end

Route44_Text_CooltrainerfCybilAfter::
	.string "Todos mejoramos a base de vivir\n"
	.string "muchos combates.\p"
	.string "Luché mucho para llegar a ser lo\n"
	.string "que soy hoy: toda una experta.$"

Route44_Text_CooltrainerfCybilBeaten::
	.string "¡Qué va! Así no vamos bien.$"

Route44_Text_CooltrainerfCybilSeen::
	.string "Pareces fuerte.\p"
	.string "Los buenos Entrenadores buscan\n"
	.string "rivales duros por instinto.$"

Route44_EventScript_Item_Elixir::
	finditem ITEM_ELIXIR
	end

Route44_EventScript_Item_MaxRepel::
	finditem ITEM_MAX_REPEL
	end

Route44_EventScript_Item_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

Route44_EventScript_Vance::
	trainerbattle_single TRAINER_VANCE_HNS, Route44_Text_BirdKeeperVance1Seen, Route44_Text_BirdKeeperVance1Beaten, Route44_EventScript_RegisterVance
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route44_EventScript_RematchVance
	msgbox Route44_Text_BirdKeeperVanceBirds, MSGBOX_AUTOCLOSE
	end

Route44_Text_BirdKeeperVanceBirds::
	.string "Articuno, Zapdos y Moltres son las\n"
	.string "tres aves Pokémon legendarias.\p"
	.string "Aunque oí decir que existen otras\n"
	.string "aves legendarias.$"

Route44_EventScript_RematchVance::
	trainerbattle_rematch TRAINER_VANCE_HNS, Route44_Text_VanceRematchIntro, Route44_Text_VanceRematchDefeat
	msgbox Route44_Text_VancePostRematch, MSGBOX_AUTOCLOSE
	end

Route44_Text_VancePostRematch::
	.string "Articuno, Zapdos y Moltres son las\n"
	.string "tres aves Pokémon legendarias.\p"
	.string "Aunque oí decir que existen otras\n"
	.string "aves legendarias.$"

Route44_Text_VanceRematchDefeat::
	.string "¡Uf! Eres la bomba.$"

Route44_Text_VanceRematchIntro::
	.string "¿Conoces a las aves Pokémon\n"
	.string "legendarias?$"

Route44_EventScript_RegisterVance::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route44_Text_VanceRegister, MSGBOX_DEFAULT
	release
	end

Route44_Text_VanceRegister::
	.string "Articuno, Zapdos y Moltres son las\n"
	.string "tres aves Pokémon legendarias.\p"
	.string "Aunque oí decir que existen otras\n"
	.string "aves legendarias.$"

Route44_Text_BirdKeeperVance1Beaten::
	.string "¡Uf! Eres la bomba.$"

Route44_Text_BirdKeeperVance1Seen::
	.string "¿Conoces a las aves Pokémon\n"
	.string "legendarias?$"

Route44_EventScript_Sign1::
	msgbox Route44_Text_Sign1, MSGBOX_SIGN
	end

Route44_Text_Sign1::
	.string "Ruta 44\n"
	.string "Ruta Helada MÁS ADELANTE$"

Route44_EventScript_Sign2::
	msgbox Route44_Text_Sign2, MSGBOX_SIGN
	end

Route44_Text_Sign2::
	.string "Ruta 44\p"
	.string "Pueblo Caoba - Ciudad Endrino$"
