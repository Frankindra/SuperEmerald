VeilstoneCity_sinnoh_MapScripts::
	.byte 0

VeilstoneCity_EventScript_PtNpc1::
	msgbox VeilstoneCity_Text_PtNpc1, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc1::
	.string "Sí, el Equipo Galaxia esconde todo\n"
	.string "tipo de cosas buenas en su\l"
	.string "almacén.\p"
	.string "¡He oído que hasta tienen una\n"
	.string "Máquina Oculta ahí dentro!$"

VeilstoneCity_EventScript_PtNpc2::
	msgbox VeilstoneCity_Text_PtNpc2, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc2::
	.string "¡El Casino es peligroso!\p"
	.string "¿Que por qué? ¡Es tan divertido que\n"
	.string "pierdo la noción del tiempo!$"

VeilstoneCity_EventScript_PtNpc3::
	msgbox VeilstoneCity_Text_PtNpc3, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc3::
	.string "Conseguí una MT como premio en el\n"
	.string "Casino.\p"
	.string "¡La usé con mi Pokémon al instante!$"

VeilstoneCity_EventScript_PtNpc4::
	msgbox VeilstoneCity_Text_PtNpc4, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc4::
	.string "Vine a esta ciudad solo para ir de\n"
	.string "compras al centro comercial.\p"
	.string "Pero con tantos muros de roca, este\n"
	.string "sitio resulta algo frío.$"

VeilstoneCity_EventScript_PtNpc5::
	msgbox VeilstoneCity_Text_PtNpc5, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc5::
	.string "Me compré una sombrilla nueva.\p"
	.string "Pero no quiero que se moje, así que\n"
	.string "veo el tiempo en la tele.$"

VeilstoneCity_EventScript_PtNpc6::
	msgbox VeilstoneCity_Text_PtNpc6, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc6::
	.string "Brega es la Líder de Rocavelo.\n"
	.string "Luego está Mananti en Pradera…\p"
	.string "Son demasiado fuertes para mí.\n"
	.string "Ni siquiera me les acerco.$"

VeilstoneCity_EventScript_PtNpc7::
	msgbox VeilstoneCity_Text_PtNpc7, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc7::
	.string "¿Sabes dónde podría encontrarse un\n"
	.string "Monedero?\p"
	.string "He oído que hay un payaso que los\n"
	.string "regala, pero…$"

VeilstoneCity_EventScript_PtNpc8::
	msgbox VeilstoneCity_Text_PtNpc8, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc8::
	.string "Un hombre me habló en otro idioma.\n"
	.string "¡Me dejó muy sorprendido!\p"
	.string "Creo que me preguntaba si me\n"
	.string "gustaban los Pokémon o algo así.$"

VeilstoneCity_EventScript_PtNpc9::
	lock
	faceplayer
	msgbox VeilstoneCity_Text_PtNpc9, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_EventScript_PtNpc9_No
	msgbox VeilstoneCity_Text_PtNpc9_Yes, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Text_PtNpc9_Yes::
	.string "Moi aussi! C'est génial!$"

VeilstoneCity_EventScript_PtNpc9_No::
	msgbox VeilstoneCity_Text_PtNpc9_No, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Text_PtNpc9_No::
	.string "Impossible de te croire… Il suffit\n"
	.string "de vous regarder!$"

VeilstoneCity_Text_PtNpc9::
	.string "Salut, Entrenador! Tu aimes les\n"
	.string "Pokémon?$"

VeilstoneCity_EventScript_PtNpc10::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_VEILSTONE_CITY_TM63, VeilstoneCity_EventScript_PtNpc10_EmbargoMakesItemsUnusable
	msgbox VeilstoneCity_Text_PtNpc10_0, MSGBOX_DEFAULT
	giveitem ITEM_TM63, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_VEILSTONE_CITY_TM63
	goto VeilstoneCity_EventScript_PtNpc10_EmbargoMakesItemsUnusable

VeilstoneCity_EventScript_PtNpc10_EmbargoMakesItemsUnusable::
	msgbox VeilstoneCity_Text_PtNpc10_1, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Text_PtNpc10_1::
	.string "Si alguien usa EMBARGO sobre tu\n"
	.string "Pokémon, será imposible usar\p"
	.string "cualquier objeto en él.\p"
	.string "En fin, disfruta de Ciudad Rocavelo,\n"
	.string "la ciudad de… bueno, de roca.$"

VeilstoneCity_Text_PtNpc10_0::
	.string "Rocavelo es la ciudad de la roca.\n"
	.string "¡Hasta tenemos meteoritos!\p"
	.string "No tiene nada que ver con nada,\n"
	.string "¡pero toma esta Máquina Técnica!$"

VeilstoneCity_EventScript_PtSign1::
	msgbox VeilstoneCity_Text_PtSign1, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign1::
	.string "Ciudad Rocavelo\n"
	.string "Tallada en la roca$"

VeilstoneCity_EventScript_PtSign2::
	msgbox VeilstoneCity_Text_PtSign2, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign2::
	.string "Almacén Galaxia\n"
	.string "¡PROHIBIDO EL PASO!$"

VeilstoneCity_EventScript_PtSign3::
	msgbox VeilstoneCity_Text_PtSign3, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign3::
	.string "Edificio Galaxia Rocavelo\n"
	.string "¡Soñamos con el universo!$"

VeilstoneCity_EventScript_PtSign4::
	msgbox VeilstoneCity_Text_PtSign4, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign4::
	.string "Centro Comercial Rocavelo\n"
	.string "¡Una tienda llena de sueños!$"

VeilstoneCity_EventScript_PtSign5::
	msgbox VeilstoneCity_Text_PtSign5, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign5::
	.string "GIMNASIO POKéMON DE CIUDAD ROCAVELO\n"
	.string "LÍDER: Brega\l"
	.string "¡La genio descalza de la lucha!$"

VeilstoneCity_EventScript_PtSign6::
	msgbox VeilstoneCity_Text_PtSign6, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign6::
	.string "Casino de Ciudad Rocavelo\n"
	.string "¡Busca una explosión de suerte!$"

VeilstoneCity_EventScript_PtSign7::
	msgbox VeilstoneCity_Text_PtSign7, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign7::
	.string "Cambio de Premios\n"
	.string "¡Se cambian Fichas por premios!$"

VeilstoneCity_EventScript_PtSign8::
	msgbox VeilstoneCity_Text_PtSign8, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign8::
	.string "¡Visita el hermoso Lago Valor!\n"
	.string "¡Justo junto a la Ruta 214!$"
