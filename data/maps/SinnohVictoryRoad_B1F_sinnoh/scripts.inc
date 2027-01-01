SinnohVictoryRoad_B1F_sinnoh_MapScripts::
	.byte 0


SinnohVictoryRoad_B1F_EventScript_JoPat::
	trainerbattle_double TRAINER_WINSTON_4_SINNOH, SinnohVictoryRoad_B1F_Text_JoPatIntro, SinnohVictoryRoad_B1F_Text_JoPatDefeat, SinnohVictoryRoad_B1F_Text_JoPatNotEnough
	msgbox SinnohVictoryRoad_B1F_Text_JoPatPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_B1F_Text_JoPatPost::
	.string "Ha sido un buen combate.$"

SinnohVictoryRoad_B1F_Text_JoPatNotEnough::
	.string "¡Necesitas dos Pokémon para luchar\n"
	.string "contra nosotros!$"

SinnohVictoryRoad_B1F_Text_JoPatDefeat::
	.string "¡He perdido!$"

SinnohVictoryRoad_B1F_Text_JoPatIntro::
	.string "¡A combatir!$"

SinnohVictoryRoad_B1F_EventScript_Ondrej::
	trainerbattle_single TRAINER_WINSTON_5_SINNOH, SinnohVictoryRoad_B1F_Text_OndrejIntro, SinnohVictoryRoad_B1F_Text_OndrejDefeat
	msgbox SinnohVictoryRoad_B1F_Text_OndrejPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_B1F_Text_OndrejPost::
	.string "¿Cómo debería enseñar el más fuerte\n"
	.string "de los movimientos de tipo Dragón…?$"

SinnohVictoryRoad_B1F_Text_OndrejDefeat::
	.string "¡No había forma de que ganara!$"

SinnohVictoryRoad_B1F_Text_OndrejIntro::
	.string "Cojo Pokémon que ya son duros de por\n"
	.string "sí y los endurezco aún más.\p"
	.string "¡Puedes ayudarme!$"

SinnohVictoryRoad_B1F_EventScript_Valencia::
	trainerbattle_single TRAINER_STEVE_1_SINNOH, SinnohVictoryRoad_B1F_Text_ValenciaIntro, SinnohVictoryRoad_B1F_Text_ValenciaDefeat
	msgbox SinnohVictoryRoad_B1F_Text_ValenciaPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_B1F_Text_ValenciaPost::
	.string "Déjame adivinar. ¿Has conocido a\n"
	.string "algún Pokémon legendario?$"

SinnohVictoryRoad_B1F_Text_ValenciaDefeat::
	.string "Tu pasado… Has vivido mucho…$"

SinnohVictoryRoad_B1F_Text_ValenciaIntro::
	.string "¡Soy MÉDIUM! ¡Puedo ver tu pasado!$"

SinnohVictoryRoad_B1F_EventScript_Henry::
	trainerbattle_single TRAINER_THALIA_1_SINNOH, SinnohVictoryRoad_B1F_Text_HenryIntro, SinnohVictoryRoad_B1F_Text_HenryDefeat
	msgbox SinnohVictoryRoad_B1F_Text_HenryPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_B1F_Text_HenryPost::
	.string "Si no te rindes, podrás alcanzar tu\n"
	.string "meta.\p"
	.string "Esa perseverancia es clave para los\n"
	.string "Entrenadores. Eso sale en mi libro.$"

SinnohVictoryRoad_B1F_Text_HenryDefeat::
	.string "No planeé así el capítulo final en\n"
	.string "mi clase de escritura…$"

SinnohVictoryRoad_B1F_Text_HenryIntro::
	.string "Calle Victoria… Siento que mi viaje\n"
	.string "está llegando a su fin.\p"
	.string "Pero, antes de escribir el capítulo\n"
	.string "final, ¡debo redactar tu derrota!$"
