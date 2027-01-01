Route222_sinnoh_MapScripts::
	.byte 0


Route222_EventScript_Brett::
	trainerbattle_single TRAINER_SUSIE_SINNOH, Route222_Text_BrettIntro, Route222_Text_BrettDefeat
	msgbox Route222_Text_BrettPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_BrettPost::
	.string "He caído derrotado. ¿Qué más se\n"
	.string "puede decir?$"

Route222_Text_BrettDefeat::
	.string "Una sonrisa agridulce asoma en\n"
	.string "mis labios.$"

Route222_Text_BrettIntro::
	.string "Bueno, estoy pescando, pero…\p"
	.string "¡Muy bien! ¡Acepto tu desafío!$"

Route222_EventScript_Alec::
	trainerbattle_single TRAINER_KARA_SINNOH, Route222_Text_AlecIntro, Route222_Text_AlecDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route222_EventScript_Alec_Rematch
	msgbox Route222_Text_AlecPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_AlecPost::
	.string "A mí me gusta pescar. Tú eres\n"
	.string "viajero.\p"
	.string "¡Adiós, hasta que volvamos a\n"
	.string "vernos!$"

Route222_EventScript_Alec_Rematch::
	trainerbattle_rematch TRAINER_KARA_SINNOH, Route222_Text_AlecIntro, Route222_Text_AlecDefeat
	msgbox Route222_Text_AlecPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_AlecDefeat::
	.string "Has vencido a este pescador,\n"
	.string "viajero.$"

Route222_Text_AlecIntro::
	.string "¡Hola, viajero! ¿Qué te parece si\n"
	.string "combatimos?$"

Route222_EventScript_George::
	trainerbattle_single TRAINER_DANA_SINNOH, Route222_Text_GeorgeIntro, Route222_Text_GeorgeDefeat
	msgbox Route222_Text_GeorgePost, MSGBOX_AUTOCLOSE
	end

Route222_Text_GeorgePost::
	.string "¡Gracias! Me ha venido bien para\n"
	.string "cambiar de aires.$"

Route222_Text_GeorgeDefeat::
	.string "Me han vencido…$"

Route222_Text_GeorgeIntro::
	.string "Me estoy aburriendo de pescar.\n"
	.string "¡Echemos un combate rápido!$"

Route222_EventScript_Cole::
	trainerbattle_single TRAINER_SIENNA_SINNOH, Route222_Text_ColeIntro, Route222_Text_ColeDefeat
	msgbox Route222_Text_ColePost, MSGBOX_AUTOCLOSE
	end

Route222_Text_ColePost::
	.string "Ah, es verdad… Estaba pescando,\n"
	.string "¿no?$"

Route222_Text_ColeDefeat::
	.string "¡No sé cómo, pero he perdido!$"

Route222_Text_ColeIntro::
	.string "Si miro mucho rato la superficie\n"
	.string "del agua, se me olvida qué estaba\l"
	.string "haciendo al principio.$"

Route222_EventScript_Nicola::
	trainerbattle_single TRAINER_DEBRA_SINNOH, Route222_Text_NicolaIntro, Route222_Text_NicolaDefeat
	msgbox Route222_Text_NicolaPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_NicolaPost::
	.string "Personalmente, prefiero mimar a los\n"
	.string "Pokémon antes que hacerlos luchar.$"

Route222_Text_NicolaDefeat::
	.string "Encantador.$"

Route222_Text_NicolaIntro::
	.string "Tras disfrutar de una comida en el\n"
	.string "restaurante del hotel, toca luchar.\p"
	.string "Es cuestión de etiqueta.$"

Route222_EventScript_Conner::
	trainerbattle_single TRAINER_LINDA_SINNOH, Route222_Text_ConnerIntro, Route222_Text_ConnerDefeat
	msgbox Route222_Text_ConnerPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_ConnerPost::
	.string "Las piscinas están bien, pero el\n"
	.string "mar me gusta más porque ahí viven\l"
	.string "los Pokémon.$"

Route222_Text_ConnerDefeat::
	.string "¡Guau! ¡Tuve que agarrarme fuerte\n"
	.string "a mi flotador!$"

Route222_Text_ConnerIntro::
	.string "¡Mira, mira! ¡Mira mi Pokémon!\n"
	.string "¡Mola un montón!$"

Route222_EventScript_Trey::
	trainerbattle_single TRAINER_KAYLEE_SINNOH, Route222_Text_TreyIntro, Route222_Text_TreyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route222_EventScript_Trey_Rematch
	msgbox Route222_Text_TreyPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_TreyPost::
	.string "¡Vuelvo al hotel a descansar! ¡Me\n"
	.string "resultas sumamente cargante!$"

Route222_EventScript_Trey_Rematch::
	trainerbattle_rematch TRAINER_KAYLEE_SINNOH, Route222_Text_TreyIntro, Route222_Text_TreyDefeat
	msgbox Route222_Text_TreyPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_TreyDefeat::
	.string "Eso me ha sacado del hastío, pero\n"
	.string "¿a qué precio…?$"

Route222_Text_TreyIntro::
	.string "Necesito salir de este hastío…\n"
	.string "Puedes hacerme compañía.$"

Route222_EventScript_Luther::
	trainerbattle_single TRAINER_LAUREL_SINNOH, Route222_Text_LutherIntro, Route222_Text_LutherDefeat
	msgbox Route222_Text_LutherPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_LutherPost::
	.string "¡Escúchame bien! Pase lo que pase,\n"
	.string "¡no pierdas de vista tu sueño!$"

Route222_Text_LutherDefeat::
	.string "¡Perdí, pero estoy un paso más\n"
	.string "cerca de cumplir mi sueño!$"

Route222_Text_LutherIntro::
	.string "¡Mi sueño es muy grande!\p"
	.string "¡Quiero combatir contra toda clase\n"
	.string "de Pokémon de todo el mundo!$"

Route222_EventScript_Thomas::
	trainerbattle_single TRAINER_CARLEE_SINNOH, Route222_Text_ThomasIntro, Route222_Text_ThomasDefeat
	msgbox Route222_Text_ThomasPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_ThomasPost::
	.string "Me asusto con facilidad y aun así\n"
	.string "patrullo. Qué cosas tiene la vida.$"

Route222_Text_ThomasDefeat::
	.string "Resulta que soy muy asustadizo y\n"
	.string "todo el mundo me parece sospechoso.$"

Route222_Text_ThomasIntro::
	.string "¡¿Quién anda ahí?! ¡¿Qué te crees\n"
	.string "que estás haciendo?!$"

Route222_EventScript_Holly::
	trainerbattle_single TRAINER_HEIDI_SINNOH, Route222_Text_HollyIntro, Route222_Text_HollyDefeat
	msgbox Route222_Text_HollyPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_HollyPost::
	.string "Quiero agarrarme a un Buizel y\n"
	.string "flotar a la deriva.$"

Route222_Text_HollyDefeat::
	.string "Eres muy fuerte. Me dejas helada…$"

Route222_Text_HollyIntro::
	.string "¡Oye, oye! ¿Me dices qué clase de\n"
	.string "Pokémon tienes?$"

Route222_EventScript_Marc::
	trainerbattle_single TRAINER_BECKY_SINNOH, Route222_Text_MarcIntro, Route222_Text_MarcDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route222_EventScript_Marc_Rematch
	msgbox Route222_Text_MarcPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_MarcPost::
	.string "Deberías plantearte hacerte\n"
	.string "Marinero tú también.\p"
	.string "Ha sido genial poder visitar\n"
	.string "distintos lugares del mundo.$"

Route222_EventScript_Marc_Rematch::
	trainerbattle_rematch TRAINER_BECKY_SINNOH, Route222_Text_MarcIntro, Route222_Text_MarcDefeat
	msgbox Route222_Text_MarcPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_MarcDefeat::
	.string "Tus Pokémon… ¡Tienen buena pinta!$"

Route222_Text_MarcIntro::
	.string "¡Oh, surcaremos la mar, en un barco\n"
	.string "tú y yo a navegar!\p"
	.string "¡Así es la vida del Marinero! Vida\n"
	.string "de Marinero. ¡Cántala!$"

Route222_EventScript_PtNpc1::
	msgbox Route222_Text_PtNpc1, MSGBOX_NPC
	end

Route222_Text_PtNpc1::
	.string "Cuando empecé a pescar, cualquier\n"
	.string "captura me hacía feliz.\p"
	.string "Pero aquellos días ya quedaron\n"
	.string "atrás…\p"
	.string "Ahora me enfado si no bato mi\n"
	.string "récord ni por un centímetro…$"

Route222_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 15
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route222_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route222_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route222_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 15
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route222_EventScript_SNHoneyTree_End::
	release
	end

Route222_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route222_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route222_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 15
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route222_EventScript_SNHoneyTree_End

Route222_EventScript_PtSign1::
	msgbox Route222_Text_PtSign1, MSGBOX_SIGN
	end

Route222_Text_PtSign1::
	.string "Ruta 222\n"
	.string "Ciudad Marina$"

Route222_EventScript_PtSign2::
	msgbox Route222_Text_PtSign2, MSGBOX_SIGN
	end

Route222_Text_PtSign2::
	.string "Ruta 222\n"
	.string "Hotel Gran Lago$"

Route222_EventScript_PtSign3::
	msgbox Route222_Text_PtSign3, MSGBOX_SIGN
	end

Route222_Text_PtSign3::
	.string "Club de Fans de Pikachu\n"
	.string "¡Pikapikapikah! ¿Pikapika?$"

Route222_EventScript_PtSign4::
	msgbox Route222_Text_PtSign4, MSGBOX_SIGN
	end

Route222_Text_PtSign4::
	.string "CONCURSO DE TAMAÑO POKéMON\n"
	.string "¡Se buscan POKéMON grandes!$"
