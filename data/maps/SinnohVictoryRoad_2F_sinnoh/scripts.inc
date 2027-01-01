SinnohVictoryRoad_2F_sinnoh_MapScripts::
	.byte 0


SinnohVictoryRoad_2F_EventScript_Omar::
	trainerbattle_single TRAINER_JESSICA_5_SINNOH, SinnohVictoryRoad_2F_Text_OmarIntro, SinnohVictoryRoad_2F_Text_OmarDefeat
	msgbox SinnohVictoryRoad_2F_Text_OmarPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_2F_Text_OmarPost::
	.string "Un día, la gente cruzará de acera\n"
	.string "cuando pase a su lado.\p"
	.string "Es una meta por la que trabajo.$"

SinnohVictoryRoad_2F_Text_OmarDefeat::
	.string "Eres tan duro como pareces.$"

SinnohVictoryRoad_2F_Text_OmarIntro::
	.string "Tú… ¡Con solo mirarte sé que eres\n"
	.string "un rival de verdad!$"

SinnohVictoryRoad_2F_EventScript_Sydney::
	trainerbattle_single TRAINER_WINSTON_1_SINNOH, SinnohVictoryRoad_2F_Text_SydneyIntro, SinnohVictoryRoad_2F_Text_SydneyDefeat
	msgbox SinnohVictoryRoad_2F_Text_SydneyPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_2F_Text_SydneyPost::
	.string "No parece que nadie pueda hacer\n"
	.string "frente a tu poder.\p"
	.string "El Alto Mando debería rendirse.$"

SinnohVictoryRoad_2F_Text_SydneyDefeat::
	.string "Tras este combate, debes de ser\n"
	.string "quien más fuerza tiene del mundo.$"

SinnohVictoryRoad_2F_Text_SydneyIntro::
	.string "¡Alguien desconocido me servirá\n"
	.string "para ver si doy la talla contra\p"
	.string "el Alto Mando de la Liga Pokémon!$"

SinnohVictoryRoad_2F_EventScript_Clayton::
	trainerbattle_single TRAINER_WINSTON_2_SINNOH, SinnohVictoryRoad_2F_Text_ClaytonIntro, SinnohVictoryRoad_2F_Text_ClaytonDefeat
	msgbox SinnohVictoryRoad_2F_Text_ClaytonPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_2F_Text_ClaytonPost::
	.string "En lugar de cruzar la Calle\n"
	.string "Victoria, me lo paso mucho mejor\p"
	.string "poniendo a prueba a jóvenes como tú.$"

SinnohVictoryRoad_2F_Text_ClaytonDefeat::
	.string "¡Brillante!$"

SinnohVictoryRoad_2F_Text_ClaytonIntro::
	.string "¡Déjame ver lo bien que combaten\n"
	.string "tus Pokémon!$"

SinnohVictoryRoad_2F_EventScript_AlKay::
	trainerbattle_double TRAINER_WINSTON_3_SINNOH, SinnohVictoryRoad_2F_Text_AlKayIntro, SinnohVictoryRoad_2F_Text_AlKayDefeat, SinnohVictoryRoad_2F_Text_AlKayNotEnough
	msgbox SinnohVictoryRoad_2F_Text_AlKayPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_2F_Text_AlKayPost::
	.string "Ha sido un buen combate.$"

SinnohVictoryRoad_2F_Text_AlKayNotEnough::
	.string "¡Necesitas dos Pokémon para luchar\n"
	.string "contra nosotros!$"

SinnohVictoryRoad_2F_Text_AlKayDefeat::
	.string "¡He perdido!$"

SinnohVictoryRoad_2F_Text_AlKayIntro::
	.string "¡A combatir!$"
