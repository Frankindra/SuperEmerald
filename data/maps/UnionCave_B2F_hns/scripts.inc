UnionCave_B2F_hns_MapScripts::
	.byte 0


UnionCave_B2F_EventScript_Item_Ether::
	finditem ITEM_ETHER
	end

UnionCave_B2F_EventScript_CooltrainerNick::
	trainerbattle_single TRAINER_NICK_HNS, UnionCave_B2F_Text_CooltrainermNickSeen, UnionCave_B2F_Text_CooltrainermNickBeaten
	msgbox UnionCave_B2F_Text_CooltrainermNickAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_Text_CooltrainermNickAfter::
	.string "Tu estilo Pokémon es brillante y\n"
	.string "lleno de color, lo admito.\p"
	.string "¡Seguro que seguirás mejorando!$"

UnionCave_B2F_Text_CooltrainermNickBeaten::
	.string "¡Tienes un estilo deslumbrante!$"

UnionCave_B2F_Text_CooltrainermNickSeen::
	.string "Hay dos tipos de personas.\p"
	.string "Las que tienen estilo y las que\n"
	.string "no lo tienen.\p"
	.string "¿Qué tipo de persona eres tú?$"

UnionCave_B2F_EventScript_Item_MaxRevive::
	finditem ITEM_MAX_REVIVE
	end

UnionCave_B2F_EventScript_CooltrainerfGwen::
	trainerbattle_single TRAINER_GWEN_HNS, UnionCave_B2F_Text_CooltrainerfGwenSeen, UnionCave_B2F_Text_CooltrainerfGwenBeaten
	msgbox UnionCave_B2F_Text_CooltrainerfGwenAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_Text_CooltrainerfGwenAfter::
	.string "Voy a entrenar por mi cuenta\n"
	.string "hasta mejorar.$"

UnionCave_B2F_Text_CooltrainerfGwenBeaten::
	.string "¡Ay, no! Me superas con creces.$"

UnionCave_B2F_Text_CooltrainerfGwenSeen::
	.string "Estoy entrenando. ¿Echamos un\n"
	.string "combate?$"

UnionCave_B2F_EventScript_CooltrainerfEmma::
	trainerbattle_single TRAINER_EMMA_HNS, UnionCave_B2F_Text_CooltrainerfEmmaSeen, UnionCave_B2F_Text_CooltrainerfEmmaBeaten
	msgbox UnionCave_B2F_Text_CooltrainerfEmmaAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_Text_CooltrainerfEmmaAfter::
	.string "Solo una vez a la semana, viene\n"
	.string "un Pokémon a la orilla del agua.\p"
	.string "Quería ver a ese Pokémon…$"

UnionCave_B2F_Text_CooltrainerfEmmaBeaten::
	.string "¡Preferiría estar mimando a mis\n"
	.string "pequeñines!$"

UnionCave_B2F_Text_CooltrainerfEmmaSeen::
	.string "Si ahí estuviera el Pokémon que\n"
	.string "me gusta, iría adonde fuera.\p"
	.string "Eso hace un Entrenador de verdad.$"

UnionCave_B2F_EventScript_Lapras::
	lock
	faceplayer
	playmoncry SPECIES_LAPRAS, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_LAPRAS, 20
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, UnionCave_B2F_EventScript_LaprasRan
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_UNION_CAVE_LAPRAS
	setflag FLAG_HIDE_UNION_CAVE_LAPRAS
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

UnionCave_B2F_EventScript_LaprasRan::
	release
	end

UnionCave_B2F_EventScript_Item_HyperPotion::
	finditem ITEM_HYPER_POTION
	end
