Route225_sinnoh_MapScripts::
	.byte 0


Route225_EventScript_Rodolfo::
	trainerbattle_single TRAINER_HECTOR_SINNOH, Route225_Text_RodolfoIntro, Route225_Text_RodolfoDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Rodolfo_Rematch
	msgbox Route225_Text_RodolfoPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_RodolfoPost::
	.string "Combatir contigo me ha abierto los\n"
	.string "ojos.\p"
	.string "Aprendí algo muy importante en tan\n"
	.string "poco tiempo.$"

Route225_EventScript_Rodolfo_Rematch::
	trainerbattle_rematch TRAINER_HECTOR_SINNOH, Route225_Text_RodolfoIntro, Route225_Text_RodolfoDefeat
	msgbox Route225_Text_RodolfoPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_RodolfoDefeat::
	.string "Ahora lo veo… Ya sé qué me falta.$"

Route225_Text_RodolfoIntro::
	.string "Hay algo que le falta a mi forma de\n"
	.string "combatir…\p"
	.string "He venido aquí para encontrarlo.$"

Route225_EventScript_Ashlee::
	trainerbattle_single TRAINER_TABITHA_MOSSDEEP_SINNOH, Route225_Text_AshleeIntro, Route225_Text_AshleeDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Ashlee_Rematch
	msgbox Route225_Text_AshleePost, MSGBOX_AUTOCLOSE
	end

Route225_Text_AshleePost::
	.string "No importa dónde crezcan.\p"
	.string "Los Pokémon pueden fortalecerse en\n"
	.string "cualquier parte si te lo propones.$"

Route225_EventScript_Ashlee_Rematch::
	trainerbattle_rematch TRAINER_TABITHA_MOSSDEEP_SINNOH, Route225_Text_AshleeIntro, Route225_Text_AshleeDefeat
	msgbox Route225_Text_AshleePost, MSGBOX_AUTOCLOSE
	end

Route225_Text_AshleeDefeat::
	.string "Tus Pokémon están tan musculosos\n"
	.string "que me hacen suspirar al verlos…$"

Route225_Text_AshleeIntro::
	.string "¡En el abrazo de la madre\n"
	.string "naturaleza, personas y Pokémon se\l"
	.string "hacen fuertes!$"

Route225_EventScript_Audrey::
	trainerbattle_single TRAINER_WALLY_VR_1_SINNOH, Route225_Text_AudreyIntro, Route225_Text_AudreyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Audrey_Rematch
	msgbox Route225_Text_AudreyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_AudreyPost::
	.string "Nací en la región de Hoenn. Acabo\n"
	.string "de llegar volando hace nada.$"

Route225_EventScript_Audrey_Rematch::
	trainerbattle_rematch TRAINER_WALLY_VR_1_SINNOH, Route225_Text_AudreyIntro, Route225_Text_AudreyDefeat
	msgbox Route225_Text_AudreyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_AudreyDefeat::
	.string "Vaya… Llego a un sitio nuevo y\n"
	.string "resulta ser la Zona de Combate…$"

Route225_Text_AudreyIntro::
	.string "Dejé que mi Pokémon pájaro me\n"
	.string "llevara adonde fuera. ¡Y aquí estoy!$"

Route225_EventScript_Daisy::
	trainerbattle_single TRAINER_TIANA_SINNOH, Route225_Text_DaisyIntro, Route225_Text_DaisyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Daisy_Rematch
	msgbox Route225_Text_DaisyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_DaisyPost::
	.string "¿Qué harás después de esto?\p"
	.string "¿Por qué no lo decides tú? ¡Así\n"
	.string "será mucho más divertido!$"

Route225_EventScript_Daisy_Rematch::
	trainerbattle_rematch TRAINER_TIANA_SINNOH, Route225_Text_DaisyIntro, Route225_Text_DaisyDefeat
	msgbox Route225_Text_DaisyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_DaisyDefeat::
	.string "Después de esto, te entregaré el\n"
	.string "premio a regañadientes…$"

Route225_Text_DaisyIntro::
	.string "¡Justo después de esto, sacarás a\n"
	.string "tu Pokémon a combatir!$"

Route225_EventScript_Geoffrey::
	trainerbattle_single TRAINER_JANICE_SINNOH, Route225_Text_GeoffreyIntro, Route225_Text_GeoffreyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Geoffrey_Rematch
	msgbox Route225_Text_GeoffreyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_GeoffreyPost::
	.string "Un Campeón Domadragón…\p"
	.string "Tendré que entrenar muchísimo más\n"
	.string "para acercarme siquiera…$"

Route225_EventScript_Geoffrey_Rematch::
	trainerbattle_rematch TRAINER_JANICE_SINNOH, Route225_Text_GeoffreyIntro, Route225_Text_GeoffreyDefeat
	msgbox Route225_Text_GeoffreyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_GeoffreyDefeat::
	.string "Tener potencial no significa ganar…$"

Route225_Text_GeoffreyIntro::
	.string "¡Mira el potencial de los Pokémon\n"
	.string "dragón! ¡Tengo el título a la vista!$"

Route225_EventScript_Deanna::
	trainerbattle_single TRAINER_BRENDAN_ROUTE_119_MUDKIP_SINNOH, Route225_Text_DeannaIntro, Route225_Text_DeannaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Deanna_Rematch
	msgbox Route225_Text_DeannaPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_DeannaPost::
	.string "Cuánto confías en tus Pokémon…\p"
	.string "Es un factor decisivo en cómo\n"
	.string "acabará un combate.$"

Route225_EventScript_Deanna_Rematch::
	trainerbattle_rematch TRAINER_BRENDAN_ROUTE_119_MUDKIP_SINNOH, Route225_Text_DeannaIntro, Route225_Text_DeannaDefeat
	msgbox Route225_Text_DeannaPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_DeannaDefeat::
	.string "Desde luego que he dado con un\n"
	.string "duro adversario…$"

Route225_Text_DeannaIntro::
	.string "Rivales dignos… Su búsqueda me\n"
	.string "lleva a viajar muy lejos.$"

Route225_EventScript_Dwayne::
	trainerbattle_single TRAINER_VIVI_SINNOH, Route225_Text_DwayneIntro, Route225_Text_DwayneDefeat
	msgbox Route225_Text_DwaynePost, MSGBOX_AUTOCLOSE
	end

Route225_Text_DwaynePost::
	.string "Usar la habilidad Recogida de los\n"
	.string "Pokémon para juntar objetos caídos\l"
	.string "es algo bueno.\p"
	.string "Hasta creo que es ecológico. ¡Estoy\n"
	.string "limpiando el entorno!$"

Route225_Text_DwayneDefeat::
	.string "¡Muchas gracias!$"

Route225_Text_DwayneIntro::
	.string "Salimos a patrullar para vigilar\n"
	.string "que no pase nada raro.\p"
	.string "¡Y de vez en cuando, combatimos!$"

Route225_EventScript_Quinn::
	trainerbattle_single TRAINER_SALLY_SINNOH, Route225_Text_QuinnIntro, Route225_Text_QuinnDefeat
	msgbox Route225_Text_QuinnPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_QuinnPost::
	.string "Les di a los míos PROTEÍNA,\n"
	.string "CARBURANTE… De todo para ponerlos\l"
	.string "a tope.$"

Route225_Text_QuinnDefeat::
	.string "¡Nos han dado una buena lección!$"

Route225_Text_QuinnIntro::
	.string "He entrenado a los míos hasta que\n"
	.string "no han podido más.\p"
	.string "¡Van a darles una lección a tus\n"
	.string "Pokémon!$"

Route225_EventScript_PtSign1::
	msgbox Route225_Text_PtSign1, MSGBOX_SIGN
	end

Route225_Text_PtSign1::
	.string "Ruta 225 - Zona Lucha$"

Route225_EventScript_PtSign2::
	msgbox Route225_Text_PtSign2, MSGBOX_SIGN
	end

Route225_Text_PtSign2::
	.string "Ruta 225 - Zona Sobrevivir$"
