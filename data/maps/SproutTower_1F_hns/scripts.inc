SproutTower_1F_hns_MapScripts::
	.byte 0


SproutTower_1F_EventScript_Teacher::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_Text_1F_Teacher::
	.string "¿Ves cómo tiembla la columna?\p"
	.string "Arriba hay gente entrenando.$"

SproutTower_1F_EventScript_Sage2::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Sage2, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_Text_1F_Sage2::
	.string "La Torre Bellsprout se construyó\n"
	.string "hace mucho para entrenar Pokémon.$"

SproutTower_1F_EventScript_Sage1::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Sage1, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_Text_1F_Sage1::
	.string "El ANCIANO de arriba evalúa el lazo\n"
	.string "entre Entrenadores y Pokémon.$"

SproutTower_1F_EventScript_SageChow::
	trainerbattle_single TRAINER_CHOW_HNS, SproutTower_Text_SageChow_Seen, SproutTower_Text_SageChow_Beaten
	msgbox SproutTower_Text_SageChow_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageChow_AfterBattle::
	.string "Todos los seres vivos coexisten\n"
	.string "gracias a la cooperación.\p"
	.string "Debemos estar siempre agradecidos\n"
	.string "por ello.$"

SproutTower_Text_SageChow_Beaten::
	.string "¡G-gracias!$"

SproutTower_Text_SageChow_Seen::
	.string "Custodiamos esta torre.\p"
	.string "Aquí mostramos nuestra gratitud\n"
	.string "para honrar a todos los Pokémon.$"

SproutTower_1F_EventScript_Granny::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_Text_1F_Granny::
	.string "Un Bellsprout de más de 30\n"
	.string "metros…\p"
	.string "Dicen que acabó convirtiéndose en\n"
	.string "la columna central de la torre.$"

SproutTower_1F_EventScript_ItemParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end
