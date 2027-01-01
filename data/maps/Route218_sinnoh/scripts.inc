Route218_sinnoh_MapScripts::
	.byte 0


Route218_EventScript_Tony::
	trainerbattle_single TRAINER_LUNG_SINNOH, Route218_Text_TonyIntro, Route218_Text_TonyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route218_EventScript_Tony_Rematch
	msgbox Route218_Text_TonyPost, MSGBOX_AUTOCLOSE
	end

Route218_Text_TonyPost::
	.string "Estoy muy tocado para seguir\n"
	.string "cantando… Así de guay soy…$"

Route218_EventScript_Tony_Rematch::
	trainerbattle_rematch TRAINER_LUNG_SINNOH, Route218_Text_TonyIntro, Route218_Text_TonyDefeat
	msgbox Route218_Text_TonyPost, MSGBOX_AUTOCLOSE
	end

Route218_Text_TonyDefeat::
	.string "¿La oyes? Es mi guitarra\n"
	.string "llorando…$"

Route218_Text_TonyIntro::
	.string "¡Que suene el rock! ¡Es el ritmo\n"
	.string "del combate!$"

Route218_EventScript_Skyler::
	trainerbattle_single TRAINER_CORA_SINNOH, Route218_Text_SkylerIntro, Route218_Text_SkylerDefeat
	msgbox Route218_Text_SkylerPost, MSGBOX_AUTOCLOSE
	end

Route218_Text_SkylerPost::
	.string "¡Tienes madera para ser un\n"
	.string "Entrenador de primera!$"

Route218_Text_SkylerDefeat::
	.string "¡Levad anclas!$"

Route218_Text_SkylerIntro::
	.string "¡Un hombre de mar es también un\n"
	.string "hombre de Pokémon!$"

Route218_EventScript_Miguel::
	trainerbattle_single TRAINER_PAULA_SINNOH, Route218_Text_MiguelIntro, Route218_Text_MiguelDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route218_EventScript_Miguel_Rematch
	msgbox Route218_Text_MiguelPost, MSGBOX_AUTOCLOSE
	end

Route218_Text_MiguelPost::
	.string "Ah, claro… Mis gritos están\n"
	.string "ahuyentando a los Pokémon.$"

Route218_EventScript_Miguel_Rematch::
	trainerbattle_rematch TRAINER_PAULA_SINNOH, Route218_Text_MiguelIntro, Route218_Text_MiguelDefeat
	msgbox Route218_Text_MiguelPost, MSGBOX_AUTOCLOSE
	end

Route218_Text_MiguelDefeat::
	.string "¡Guaaaah! ¡Esto duele!$"

Route218_Text_MiguelIntro::
	.string "¡Viva la pesca al aire libre!\p"
	.string "Gritar no ayuda a pescar nada,\n"
	.string "¡pero necesito gritar!$"

Route218_EventScript_Luc::
	trainerbattle_single TRAINER_CLARISSA_SINNOH, Route218_Text_LucIntro, Route218_Text_LucDefeat
	msgbox Route218_Text_LucPost, MSGBOX_AUTOCLOSE
	end

Route218_Text_LucPost::
	.string "Confiaba en ganar por cantidad,\n"
	.string "pero…\p"
	.string "En momentos así, dan ganas de\n"
	.string "recoger e irse a casa…$"

Route218_Text_LucDefeat::
	.string "¡No pesco ni un pez ni un respiro!$"

Route218_Text_LucIntro::
	.string "Sí, ya… ¡Aquí no pica nada!$"

Route218_sinnoh_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 13
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route218_sinnoh_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route218_sinnoh_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route218_sinnoh_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 13
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route218_sinnoh_EventScript_SNHoneyTree_End::
	release
	end

Route218_sinnoh_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route218_sinnoh_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route218_sinnoh_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 13
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route218_sinnoh_EventScript_SNHoneyTree_End
