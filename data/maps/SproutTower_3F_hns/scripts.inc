SproutTower_3F_hns_MapScripts::
	.byte 0

SproutTower_3F_EventScript_SageNeal::
	trainerbattle_single TRAINER_NEAL_HNS, SproutTower_Text_SageNeal_Seen, SproutTower_Text_SageNeal_Beaten
	msgbox SproutTower_Text_SageNeal_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageNeal_AfterBattle::
	.string "Que la luz ilumine tu viaje.$"

SproutTower_Text_SageNeal_Beaten::
	.string "¡Lo que brilla es mi cabeza!$"

SproutTower_Text_SageNeal_Seen::
	.string "La sabiduría del ANCIANO ilumina\n"
	.string "hasta la oscuridad más cerrada.$"

SproutTower_3F_EventScript_SageJin::
	trainerbattle_single TRAINER_JIN_HNS, SproutTower_Text_SageJin_Seen, SproutTower_Text_SageJin_Beaten
	msgbox SproutTower_Text_SageJin_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageJin_AfterBattle::
	.string "Cuanto más fuertes los Pokémon,\n"
	.string "más fuerte el Entrenador.\p"
	.string "No, espera. Cuanto más fuerte el\n"
	.string "Entrenador, más fuertes son los\l"
	.string "Pokémon.$"

SproutTower_Text_SageJin_Beaten::
	.string "Mi entrenamiento es incompleto…$"

SproutTower_Text_SageJin_Seen::
	.string "¡Entreno para hallar la\n"
	.string "iluminación en los Pokémon!$"

SproutTower_3F_EventScript_SageTroy::
	trainerbattle_single TRAINER_TROY_HNS, SproutTower_Text_SageTroy_Seen, SproutTower_Text_SageTroy_Beaten
	msgbox SproutTower_Text_SageTroy_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageTroy_AfterBattle::
	.string "El ANCIANO no está lejos.$"

SproutTower_Text_SageTroy_Beaten::
	.string "¡Sí, tu confianza es real!$"

SproutTower_Text_SageTroy_Seen::
	.string "Déjame ver cuánto confías\n"
	.string "en tus Pokémon.$"

SproutTower_Text_SageLi_Seen::
	.string "¡Qué alegría que hayas venido!\p"
	.string "La Torre Bellsprout es un lugar\n"
	.string "de entrenamiento.\p"
	.string "Gente y Pokémon prueban sus lazos\n"
	.string "para forjar un futuro brillante.\p"
	.string "Pero ya eres Campeón de Hoenn.\n"
	.string "Los lazos con tus Pokémon\l"
	.string "se ven a simple vista.\p"
	.string "Ya no me queda nada que evaluar.\n"
	.string "¡Que tu viaje siga lleno de luz!$"

SE_J_SproutTower_3F_hns_SproutTower_3F_EventScript_SageLi::
	msgbox SproutTower_Text_SageLi_Seen, MSGBOX_NPC
	end

SproutTower_3F_EventScript_EscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end

SproutTower_3F_EventScript_Potion::
	finditem ITEM_POTION
	end

SproutTower_3F_EventScript_Painting::
	lock
	msgbox SproutTower_Text_3F_Painting, MSGBOX_AUTOCLOSE
	release
	end

SproutTower_Text_3F_Painting::
	.string "Es un imponente cuadro de un\n"
	.string "Bellsprout.$"
