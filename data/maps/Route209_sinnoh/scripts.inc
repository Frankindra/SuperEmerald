Route209_sinnoh_MapScripts::
	.byte 0


Route209_EventScript_Albert::
	trainerbattle_single TRAINER_SHEILA_SINNOH, Route209_Text_AlbertIntro, Route209_Text_AlbertDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route209_EventScript_Albert_Rematch
	msgbox Route209_Text_AlbertPost, MSGBOX_AUTOCLOSE
	end

Route209_Text_AlbertPost::
	.string "Se nota que crías a tus Pokémon con\n"
	.string "mucho cariño.$"

Route209_EventScript_Albert_Rematch::
	trainerbattle_rematch TRAINER_SHEILA_SINNOH, Route209_Text_AlbertIntro, Route209_Text_AlbertDefeat
	msgbox Route209_Text_AlbertPost, MSGBOX_AUTOCLOSE
	end

Route209_Text_AlbertDefeat::
	.string "¡Buen trabajo! Tus Pokémon están en\n"
	.string "un estado impecable.$"

Route209_Text_AlbertIntro::
	.string "Déjame ver cuánto has entrenado a\n"
	.string "tus Pokémon.$"

Route209_EventScript_Jennifer::
	trainerbattle_single TRAINER_SHIRLEY_SINNOH, Route209_Text_JenniferIntro, Route209_Text_JenniferDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route209_EventScript_Jennifer_Rematch
	msgbox Route209_Text_JenniferPost, MSGBOX_AUTOCLOSE
	end

Route209_Text_JenniferPost::
	.string "Cría a tus Pokémon con mucho amor\n"
	.string "y crearán un vínculo fuerte contigo.$"

Route209_EventScript_Jennifer_Rematch::
	trainerbattle_rematch TRAINER_SHIRLEY_SINNOH, Route209_Text_JenniferIntro, Route209_Text_JenniferDefeat
	msgbox Route209_Text_JenniferPost, MSGBOX_AUTOCLOSE
	end

Route209_Text_JenniferDefeat::
	.string "Jiji… ¡Están criados con muchísimo\n"
	.string "mimo!$"

Route209_Text_JenniferIntro::
	.string "¡Por favor, déjame combatir contra\n"
	.string "los Pokémon que has criado!$"

Route209_EventScript_Shelley::
	trainerbattle_single TRAINER_MOLLIE_SINNOH, Route209_Text_ShelleyIntro, Route209_Text_ShelleyDefeat
	msgbox Route209_Text_ShelleyPost, MSGBOX_AUTOCLOSE
	end

Route209_Text_ShelleyPost::
	.string "Mientras trabajo en la granja,\n"
	.string "también puedo criar a mis Pokémon.\p"
	.string "¡Es lo mejor de los dos mundos!$"

Route209_Text_ShelleyDefeat::
	.string "Por lo visto, la gente elegante como\n"
	.string "tú también tiene Pokémon elegantes.$"

Route209_Text_ShelleyIntro::
	.string "Dime, cielo, ¿de dónde vienes? ¿Qué\n"
	.string "clase de Pokémon llevas contigo?$"

Route209_EventScript_Richard::
	trainerbattle_single TRAINER_GARRET_SINNOH, Route209_Text_RichardIntro, Route209_Text_RichardDefeat
	msgbox Route209_Text_RichardPost, MSGBOX_AUTOCLOSE
	end

Route209_Text_RichardPost::
	.string "¡Nada supera estar sano y en forma!\p"
	.string "Venga, ¿no corres conmigo? ¡Hacia un\n"
	.string "mañana mejor!$"

Route209_Text_RichardDefeat::
	.string "¡Uy! Me has cortado el ritmo.$"

Route209_Text_RichardIntro::
	.string "Salgo a correr cada mañana para\n"
	.string "mantener en forma a mis Pokémon.$"

Route209_EventScript_Raul::
	trainerbattle_single TRAINER_MARK_SINNOH, Route209_Text_RaulIntro, Route209_Text_RaulDefeat
	msgbox Route209_Text_RaulPost, MSGBOX_AUTOCLOSE
	end

Route209_Text_RaulPost::
	.string "Si pierdo el ritmo, no doy pie con\n"
	.string "bola.$"

Route209_Text_RaulDefeat::
	.string "¡Es una meta, en cierto modo!$"

Route209_Text_RaulIntro::
	.string "Correr es cuestión de ritmo.\n"
	.string "¡Combatir también es puro ritmo!$"

Route209_EventScript_Danielle::
	trainerbattle_single TRAINER_GRUNT_MT_CHIMNEY_1_SINNOH, Route209_Text_DanielleIntro, Route209_Text_DanielleDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route209_EventScript_Danielle_Rematch
	msgbox Route209_Text_DaniellePost, MSGBOX_AUTOCLOSE
	end

Route209_Text_DaniellePost::
	.string "No quiero ser Entrenadora. ¡Quiero\n"
	.string "ser un Pokémon!$"

Route209_EventScript_Danielle_Rematch::
	trainerbattle_rematch TRAINER_GRUNT_MT_CHIMNEY_1_SINNOH, Route209_Text_DanielleIntro, Route209_Text_DanielleDefeat
	msgbox Route209_Text_DaniellePost, MSGBOX_AUTOCLOSE
	end

Route209_Text_DanielleDefeat::
	.string "Qué triste… Qué amargo…$"

Route209_Text_DanielleIntro::
	.string "¡Hola, hola! ¡Soy un Pokémon!$"

Route209_EventScript_EmmaLil::
	trainerbattle_double TRAINER_LUIS_SINNOH, Route209_Text_EmmaLilIntro, Route209_Text_EmmaLilDefeat, Route209_Text_EmmaLilNotEnough
	msgbox Route209_Text_EmmaLilPost, MSGBOX_AUTOCLOSE
	end

Route209_Text_EmmaLilPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Emma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ha sido alucinante!\n"
	.string "¿Acaso eres un genio Pokémon?\p"
	.string "¡Mereces todo nuestro respeto!$"

Route209_Text_EmmaLilNotEnough::
	.string "¡No hablamos con quien solo tenga\n"
	.string "un Pokémon!$"

Route209_Text_EmmaLilDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Emma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Buaaa!$"

Route209_Text_EmmaLilIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Emma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Somos fuertes porque\n"
	.string "combatimos juntas!$"

Route209_EventScript_TySue::
	trainerbattle_double TRAINER_DOMINIK_SINNOH, Route209_Text_TySueIntro, Route209_Text_TySueDefeat, Route209_Text_TySueNotEnough
	msgbox Route209_Text_TySuePost, MSGBOX_AUTOCLOSE
	end

Route209_Text_TySuePost::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sue, incluso derrotada,\n"
	.string "¡eres tan hermosa…!$"

Route209_Text_TySueNotEnough::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No quiero hacer nada\n"
	.string "sin Sue…\p"
	.string "Trae dos Pokémon al menos, ¿vale?$"

Route209_Text_TySueDefeat::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Solo tengo ojos para Sue.\n"
	.string "¿Será por eso por lo que perdimos?$"

Route209_Text_TySueIntro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No deberías interrumpir\n"
	.string "mi momento a solas con Sue!$"

Route209_EventScript_PtNpc1::
	msgbox Route209_Text_PtNpc1, MSGBOX_NPC
	end

Route209_Text_PtNpc1::
	.string "Donde descansan los Pokémon que ya\n"
	.string "no están… Esta es la Torre Perdida.$"

Route209_EventScript_SNFisher_Done::
	msgbox Route209_EventScript_SNFisher_After, MSGBOX_DEFAULT
	release
	end

Route209_EventScript_SNFisher::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_GOOD_ROD, Route209_EventScript_SNFisher_Done
	checkitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, TRUE, Route209_EventScript_SNFisher_Done
	msgbox Route209_EventScript_SNFisher_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route209_EventScript_SNFisher_Done
	giveitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_GOOD_ROD
	goto Route209_EventScript_SNFisher_Done

Route209_EventScript_SNFisher_Ask::
	.string "¡Mmm! ¡La CAÑA BUENA es buenísima!\p"
	.string "¿No te parece?$"

Route209_EventScript_SNFisher_After::
	.string "Primero ponte frente al agua y\n"
	.string "utiliza la caña de pescar.\p"
	.string "¡Luego concéntrate! Si pica un\n"
	.string "Pokémon, aparecerá “!”.\p"
	.string "¡Ese es el momento de tirar!$"

Route209_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 6
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route209_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route209_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route209_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 6
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route209_EventScript_SNHoneyTree_End::
	release
	end

Route209_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route209_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route209_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 6
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route209_EventScript_SNHoneyTree_End

Route209_EventScript_PtSign1::
	msgbox Route209_Text_PtSign1, MSGBOX_SIGN
	end

Route209_Text_PtSign1::
	.string "Ruta 209 - Ciudad Corazón$"

Route209_EventScript_PtSign2::
	msgbox Route209_Text_PtSign2, MSGBOX_SIGN
	end

Route209_Text_PtSign2::
	.string "Ruta 209 - Pueblo Sosiego$"

Route209_EventScript_PtSign3::
	msgbox Route209_Text_PtSign3, MSGBOX_SIGN
	end

Route209_Text_PtSign3::
	.string "PISTAS ENTRENADOR Puedes asignar un\n"
	.string "Objeto clave de tu Mochila para\l"
	.string "usarlo al instante.\p"
	.string "Pulsa el botón Y para usar el\n"
	.string "objeto asignado al momento.$"

Route209_EventScript_SNTower::
	lock
	goto_if_set FLAG_SN_DONE_SPIRITOMB, Route209_EventScript_SNTowerText
	checkitem ITEM_ODD_KEYSTONE
	goto_if_eq VAR_RESULT, FALSE, Route209_EventScript_SNTowerText
	goto_if_unset FLAG_SYS_GAME_CLEAR, Route209_EventScript_SNTowerText
	msgbox Route209_Text_SNPutKeystone, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route209_EventScript_SNTowerEnd
	removeitem ITEM_ODD_KEYSTONE
	goto Route209_EventScript_SNSpiritomb
	end

Route209_EventScript_SNSpiritomb::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPIRITOMB, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_SPIRITOMB, 50
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route209_EventScript_SNSpiritomb_Ran
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route209_EventScript_SNSpiritomb_Ran
	setflag FLAG_SN_DONE_SPIRITOMB
	
	release
	end

Route209_EventScript_SNSpiritomb_Ran::
	setvar VAR_0x8004, SPECIES_SPIRITOMB
	release
	end

Route209_EventScript_SNTowerEnd::
	release
	end

Route209_Text_SNPutKeystone::
	.string "Es la Torre Sagrada.\p"
	.string "Parece que la PIEDRA ESPÍRITU\n"
	.string "encaja en el hueco.\p"
	.string "¿Quieres colocarla ahí?$"

Route209_EventScript_SNTowerText::
	msgbox Route209_Text_SNTower, MSGBOX_DEFAULT
	goto Route209_EventScript_SNTowerEnd

Route209_Text_SNTower::
	.string "Es la Torre Sagrada.\p"
	.string "… ¿Esos llantos vienen del interior\n"
	.string "de la torre?$"
