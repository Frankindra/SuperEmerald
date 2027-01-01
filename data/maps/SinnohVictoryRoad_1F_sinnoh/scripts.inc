SinnohVictoryRoad_1F_sinnoh_MapScripts::
	.byte 0


SinnohVictoryRoad_1F_EventScript_Bryce::
	trainerbattle_single TRAINER_CINDY_5_SINNOH, SinnohVictoryRoad_1F_Text_BryceIntro, SinnohVictoryRoad_1F_Text_BryceDefeat
	msgbox SinnohVictoryRoad_1F_Text_BrycePost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_BrycePost::
	.string "¡Ya lo veo!\p"
	.string "¡Combatirás contra el Alto Mando\n"
	.string "de la Liga Pokémon!$"

SinnohVictoryRoad_1F_Text_BryceDefeat::
	.string "¡Que así sea! Te revelaré lo que\n"
	.string "sé de tu futuro… ¡Mmm!$"

SinnohVictoryRoad_1F_Text_BryceIntro::
	.string "¡Soy un MÉDIUM! ¡Veo tu futuro!$"

SinnohVictoryRoad_1F_EventScript_Miles::
	trainerbattle_single TRAINER_CINDY_6_SINNOH, SinnohVictoryRoad_1F_Text_MilesIntro, SinnohVictoryRoad_1F_Text_MilesDefeat
	msgbox SinnohVictoryRoad_1F_Text_MilesPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_MilesPost::
	.string "¡He llegado hasta aquí usando el\n"
	.string "kárate que aprendí por Internet!$"

SinnohVictoryRoad_1F_Text_MilesDefeat::
	.string "¡He encontrado la horma de mi\n"
	.string "zapato en fuerza!$"

SinnohVictoryRoad_1F_Text_MilesIntro::
	.string "¡Mi Pokémon sabe kárate! ¡Te aviso\n"
	.string "que es muy duro!$"

SinnohVictoryRoad_1F_EventScript_Hana::
	trainerbattle_single TRAINER_JESSICA_1_SINNOH, SinnohVictoryRoad_1F_Text_HanaIntro, SinnohVictoryRoad_1F_Text_HanaDefeat
	msgbox SinnohVictoryRoad_1F_Text_HanaPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_HanaPost::
	.string "Las alas de la libertad…\p"
	.string "Sé que las hallaré si consigo\n"
	.string "abrirme paso en la Liga Pokémon…$"

SinnohVictoryRoad_1F_Text_HanaDefeat::
	.string "Parece que me han cortado las\n"
	.string "alas…$"

SinnohVictoryRoad_1F_Text_HanaIntro::
	.string "¡Sigo combatiendo para volar cada\n"
	.string "vez más alto por los cielos!$"

SinnohVictoryRoad_1F_EventScript_Mariah::
	trainerbattle_single TRAINER_JESSICA_2_SINNOH, SinnohVictoryRoad_1F_Text_MariahIntro, SinnohVictoryRoad_1F_Text_MariahDefeat
	msgbox SinnohVictoryRoad_1F_Text_MariahPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_MariahPost::
	.string "Al salir de la Calle Victoria, la\n"
	.string "Liga Pokémon queda justo\p"
	.string "delante…\p"
	.string "Pero muchos Entrenadores no\n"
	.string "logran orientarse aquí…$"

SinnohVictoryRoad_1F_Text_MariahDefeat::
	.string "¿Así que así combatías…?$"

SinnohVictoryRoad_1F_Text_MariahIntro::
	.string "¡Enséñame cómo has combatido para\n"
	.string "llegar hasta aquí! ¡Vamos allá!$"

SinnohVictoryRoad_1F_EventScript_Edgar::
	trainerbattle_single TRAINER_JESSICA_3_SINNOH, SinnohVictoryRoad_1F_Text_EdgarIntro, SinnohVictoryRoad_1F_Text_EdgarDefeat
	msgbox SinnohVictoryRoad_1F_Text_EdgarPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_EdgarPost::
	.string "Ni los Pokémon ni las personas\n"
	.string "vivimos para siempre.\p"
	.string "¡Pero es la fragilidad de la vida\n"
	.string "lo que nos permite brillar!$"

SinnohVictoryRoad_1F_Text_EdgarDefeat::
	.string "¡Ah, ahora lo comprendo!$"

SinnohVictoryRoad_1F_Text_EdgarIntro::
	.string "Percibo que tus Pokémon confían\n"
	.string "mucho en ti.\p"
	.string "Tus Pokémon y tú… Parece que\n"
	.string "brilláis con luz propia.$"

SinnohVictoryRoad_1F_EventScript_Clinton::
	trainerbattle_single TRAINER_JESSICA_4_SINNOH, SinnohVictoryRoad_1F_Text_ClintonIntro, SinnohVictoryRoad_1F_Text_ClintonDefeat
	msgbox SinnohVictoryRoad_1F_Text_ClintonPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_ClintonPost::
	.string "Cuando el camino se bifurca, debes\n"
	.string "elegir la senda menos transitada…$"

SinnohVictoryRoad_1F_Text_ClintonDefeat::
	.string "Por eso me gusta esto; puedo\n"
	.string "luchar contra gente dura como tú.$"

SinnohVictoryRoad_1F_Text_ClintonIntro::
	.string "Este es un lugar donde se reúnen\n"
	.string "Entrenadores muy duros.\p"
	.string "¡Es ideal para entrenar!$"

SinnohVictoryRoad_1F_EventScript_PtNpc1::
	msgbox SinnohVictoryRoad_1F_Text_PtNpc1, MSGBOX_NPC
	end

SinnohVictoryRoad_1F_Text_PtNpc1::
	.string "Déjame observarte…\p"
	.string "Conocerás a muchísimos Pokémon.\n"
	.string "En eso es en lo que debes pensar.\p"
	.string "¡Con el tiempo, el mundo te\n"
	.string "parecerá más grande!$"
