OreburghCity_sinnoh_MapScripts::
	.byte 0

OreburghCity_EventScript_PtNpc1::
	msgbox OreburghCity_Text_PtNpc1, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc1::
	.string "Más adelante se alza una montaña\n"
	.string "enorme que lo domina todo.\p"
	.string "Divide Sinnoh en dos mitades bien\n"
	.string "diferenciadas.$"

OreburghCity_EventScript_PtNpc2::
	msgbox OreburghCity_Text_PtNpc2, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc2::
	.string "Roco, nuestro Líder de Gimnasio,\n"
	.string "trabaja en la mina cuando no está\l"
	.string "en el gimnasio.$"

OreburghCity_EventScript_PtNpc3::
	msgbox OreburghCity_Text_PtNpc3, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc3::
	.string "Todo el mundo está orgulloso de la\n"
	.string "mina.\p"
	.string "Ahora mismo están picando carbón\n"
	.string "bajo el mar…\p"
	.string "¡Es increíble cómo lo hacen!$"

OreburghCity_EventScript_PtNpc4::
	msgbox OreburghCity_Text_PtNpc4, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc4::
	.string "¿Has conocido ya a Roco?\p"
	.string "Será joven, ¡pero es un Líder de\n"
	.string "Gimnasio de lo más duro!$"

OreburghCity_EventScript_PtNpc5::
	msgbox OreburghCity_Text_PtNpc5, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc5::
	.string "Estos conductos renuevan el aire\n"
	.string "caliente de abajo con el de fuera.\p"
	.string "¡Al asomarme me entran ganas de\n"
	.string "gritar por ellos! ¡Holaaa!$"

OreburghCity_EventScript_PtNpc6::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_OREBURGHCITY_SUPER_POTION, OreburghCity_EventScript_PtNpc6_Received
	msgbox OreburghCity_Text_PtNpc6, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_POTION, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_OREBURGHCITY_SUPER_POTION
	msgbox OreburghCity_Text_PtNpc6_After, MSGBOX_DEFAULT
	release
	end

OreburghCity_Text_PtNpc6_After::
	.string "Sentirme sano y fuerte me saca una\n"
	.string "sonrisa. Y eso me hace feliz.$"

OreburghCity_Text_PtNpc6::
	.string "No cabe duda. Es un trabajo muy,\n"
	.string "pero que muy duro.\p"
	.string "Pero trabajar junto a los Pokémon…\n"
	.string "me da fuerzas.\p"
	.string "Toma, quédate uno de estos.$"

OreburghCity_EventScript_PtNpc6_Received::
	msgbox OreburghCity_Text_PtNpc6_Received, MSGBOX_DEFAULT
	release
	end

OreburghCity_Text_PtNpc6_Received::
	.string "Sentirme sano y fuerte me saca una\n"
	.string "sonrisa. Y eso me hace feliz.$"

OreburghCity_EventScript_PtNpc7::
	msgbox OreburghCity_Text_PtNpc7, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc7::
	.string "¡Cuando corro con mis Deportivas,\n"
	.string "soy el centro de atención!\p"
	.string "… O al menos eso parece. Siempre\n"
	.string "hay alguien mirándome.$"

OreburghCity_EventScript_PtNpc8::
	msgbox OreburghCity_Text_PtNpc8, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc8::
	.string "Este montón de arena sucia se\n"
	.string "llama escombrera.\p"
	.string "Es lo que sobra al cribar el carbón.$"

OreburghCity_EventScript_PtNpc9::
	msgbox OreburghCity_Text_PtNpc9, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc9::
	.string "¡Pica, pica, Machop! ¡A picar\n"
	.string "piedra sin parar! -~$"

OreburghCity_EventScript_PtNpc10::
	msgbox OreburghCity_Text_PtNpc10, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc10::
	.string "¿Has visto los conductos? Sacan\n"
	.string "el vapor de las profundidades.$"

OreburghCity_EventScript_PtNpc11::
	msgbox OreburghCity_Text_PtNpc11, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc11::
	.string "Tanto las MT como las MO pueden\n"
	.string "usarse una y otra vez.\p"
	.string "Cuesta decidir qué movimientos debe\n"
	.string "aprender cada Pokémon.$"

OreburghCity_EventScript_PtNpc12::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	msgbox OreburghCity_Text_PtNpc12, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OreburghCity_Text_PtNpc12::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Machop:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Macho! ¡Chopo!$"

OreburghCity_EventScript_PtNpc13::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	msgbox OreburghCity_Text_PtNpc13, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OreburghCity_Text_PtNpc13::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Machop:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pigyoooh!$"

OreburghCity_EventScript_PtNpc14::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	msgbox OreburghCity_Text_PtNpc14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OreburghCity_Text_PtNpc14::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Machop:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gwooh! ¡Gogogooh!$"

OreburghCity_EventScript_PtNpc15::
	msgbox OreburghCity_Text_PtNpc15, MSGBOX_NPC
	end

OreburghCity_Text_PtNpc15::
	.string "Cápsulas del tiempo naturales\n"
	.string "enterradas hace muchísimos años…\p"
	.string "Eso es lo que son los Fósiles.$"

OreburghCity_EventScript_Sign4::
	msgbox OreburghCity_Text_Sign4, MSGBOX_SIGN
	end

OreburghCity_Text_Sign4::
	.string "Ciudad Pirita\p"
	.string "La enérgica ciudad del carbón.$"

OreburghCity_EventScript_Sign6::
	msgbox OreburghCity_Text_Sign6, MSGBOX_SIGN
	end

OreburghCity_Text_Sign6::
	.string "GIMNASIO POKÉMON de Ciudad Pirita\p"
	.string "Líder: Roco\p"
	.string "¡El experto Pokémon duro como\n"
	.string "la roca!$"

OreburghCity_EventScript_Sign7::
	msgbox OreburghCity_Text_Sign7, MSGBOX_SIGN
	end

OreburghCity_Text_Sign7::
	.string "Mina Pirita\p"
	.string "Mina de carbón. ¡Cuidado al pisar!$"

OreburghCity_EventScript_Sign3::
	msgbox OreburghCity_Text_Sign3, MSGBOX_SIGN
	end

OreburghCity_Text_Sign3::
	.string "Puerta Pirita$"

OreburghCity_EventScript_Sign5::
	msgbox OreburghCity_Text_Sign5, MSGBOX_SIGN
	end

OreburghCity_Text_Sign5::
	.string "GIMNASIO POKÉMON de Ciudad Pirita\p"
	.string "Líder: Roco\p"
	.string "¡El ENTRENADOR duro como la roca!$"

OreburghCity_EventScript_Sign2::
	msgbox OreburghCity_Text_Sign2, MSGBOX_SIGN
	end

OreburghCity_Text_Sign2::
	.string "Ciudad Pirita\p"
	.string "La enérgica ciudad del carbón.$"

OreburghCity_EventScript_Sign1::
	msgbox OreburghCity_Text_Sign1, MSGBOX_SIGN
	end

OreburghCity_Text_Sign1::
	.string "Ciudad Pirita\p"
	.string "La enérgica ciudad del carbón.$"
