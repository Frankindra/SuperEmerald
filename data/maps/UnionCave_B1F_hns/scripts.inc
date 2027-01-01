UnionCave_B1F_hns_MapScripts::
	.byte 0


UnionCave_B1F_EventScript_HikerPhillip::
	trainerbattle_single TRAINER_PHILLIP_HNS, UnionCave_B1F_Text_HikerPhillipSeen, UnionCave_B1F_Text_HikerPhillipBeaten
	msgbox UnionCave_B1F_Text_HikerPhillipAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_Text_HikerPhillipAfter::
	.string "Llevo perdido mucho tiempo…\p"
	.string "No se está mal aquí, ¡pero tengo\n"
	.string "muuuucha hambre!$"

UnionCave_B1F_Text_HikerPhillipBeaten::
	.string "Uurggh…$"

UnionCave_B1F_Text_HikerPhillipSeen::
	.string "Hace tiempo que no veo a otra\n"
	.string "persona por aquí.\p"
	.string "¡No te cortes! ¡Vamos a combatir!$"

UnionCave_B1F_EventScript_HikerLeonard::
	trainerbattle_single TRAINER_LEONARD_HNS, UnionCave_B1F_Text_HikerLeonardSeen, UnionCave_B1F_Text_HikerLeonardBeaten
	msgbox UnionCave_B1F_Text_HikerLeonardAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_Text_HikerLeonardAfter::
	.string "Yo vivo aquí abajo.\p"
	.string "Si quieres, tú también puedes.\p"
	.string "Como ves, hay espacio de sobra.$"

UnionCave_B1F_Text_HikerLeonardBeaten::
	.string "¡Juajaja! ¡Tienes mucho brío!$"

UnionCave_B1F_Text_HikerLeonardSeen::
	.string "¡Vaya sorpresa! ¡Una visita!$"

SE_J_UnionCave_B1F_hns_UnionCave_B1F_EventScript_Item_RockTomb::
	finditem ITEM_TM_ROCK_TOMB
	end

UnionCave_B1F_EventScript_Item_Xdefend::
	finditem ITEM_X_DEFEND
	end

UnionCave_B1F_EventScript_PokemaniacCalvin::
	trainerbattle_single TRAINER_CALVIN_HNS, UnionCave_B1F_Text_PokemaniacCalvinSeen, UnionCave_B1F_Text_PokemaniacCalvinBeaten
	msgbox UnionCave_B1F_Text_PokemaniacCalvinAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_Text_PokemaniacCalvinAfter::
	.string "Debería recopilar y anunciar las\n"
	.string "conclusiones de mi estudio.\p"
	.string "Igual me hago famoso como el\n"
	.string "Prof. Elm.$"

UnionCave_B1F_Text_PokemaniacCalvinBeaten::
	.string "¡Me lo has demostrado a mí!$"

UnionCave_B1F_Text_PokemaniacCalvinSeen::
	.string "He venido hasta aquí para hacer\n"
	.string "mi investigación Pokémon.\p"
	.string "¡Déjame demostrar mis hallazgos\n"
	.string "en un combate real!$"

UnionCave_B1F_EventScript_PokemaniacAndrew::
	trainerbattle_single TRAINER_ANDREW_HNS, UnionCave_B1F_Text_PokemaniacAndrewSeen, UnionCave_B1F_Text_PokemaniacAndrewBeaten
	msgbox UnionCave_B1F_Text_PokemaniacAndrewAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_Text_PokemaniacAndrewAfter::
	.string "Solo mis Pokémon y yo. Estoy que\n"
	.string "no quepo en mí de gozo.$"

UnionCave_B1F_Text_PokemaniacAndrewBeaten::
	.string "¡Fuera… Vete de aquí!$"

UnionCave_B1F_Text_PokemaniacAndrewSeen::
	.string "¿Quién anda ahí?\p"
	.string "¡Déjanos en paz a mí y a mis\n"
	.string "Pokémon!$"
