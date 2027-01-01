GalacticHQ_1F_sinnoh_MapScripts::
	.byte 0

GalacticHQ_1F_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_GALACTIC_LEFT_LAKE_VALOR, GalacticHQ_1F_EventScript_PtNpc1_WeHaveNoPlansNow
	msgbox GalacticHQ_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc1_0::
	.string "Te doy la bienvenida. Esta es la\n"
	.string "sede del Equi…\p"
	.string "Perdón, este es el Edificio\n"
	.string "Galaxia Rocavelo.\p"
	.string "¡Arriba la energía cósmica!\p"
	.string "¿No sería maravilloso poder\n"
	.string "aprovechar esa energía ilimitada?$"

GalacticHQ_1F_EventScript_PtNpc1_WeHaveNoPlansNow::
	msgbox GalacticHQ_1F_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc1_1::
	.string "Te doy la bienvenida. Esta es la\n"
	.string "sede del Equi…\p"
	.string "Perdón, este es el Edificio\n"
	.string "Galaxia Rocavelo.\p"
	.string "No sé si es algo bueno o no, pero\n"
	.string "ahora mismo no tenemos planes.$"

GalacticHQ_1F_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_SN_GALACTIC_LEFT_LAKE_VALOR, GalacticHQ_1F_EventScript_PtNpc2_ThisIsWhereWeWork
	msgbox GalacticHQ_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc2_0::
	.string "El Equipo Galaxia hace I+D sin\n"
	.string "descanso aquí.\p"
	.string "Nos centramos en desarrollar nuevas\n"
	.string "fuentes de energía.$"

GalacticHQ_1F_EventScript_PtNpc2_ThisIsWhereWeWork::
	msgbox GalacticHQ_1F_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc2_1::
	.string "Aquí trabajamos nosotros, el Equipo\n"
	.string "Galaxia. ¿Qué debemos hacer ahora?\p"
	.string "No sé bien cómo, pero debemos\n"
	.string "perseguir nuestro sueño.\p"
	.string "¡Nuestro sueño de crear un mundo\n"
	.string "nuevo y maravilloso!$"

GalacticHQ_1F_EventScript_PtNpc3::
	lock
	faceplayer
	goto_if_set FLAG_SN_GALACTIC_LEFT_LAKE_VALOR, GalacticHQ_1F_EventScript_PtNpc3_IWonderWhereBossWent
	msgbox GalacticHQ_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc3_0::
	.string "Eres demasiado joven para esto…\n"
	.string "Podrás unirte cuando seas mayor.$"

GalacticHQ_1F_EventScript_PtNpc3_IWonderWhereBossWent::
	msgbox GalacticHQ_1F_Text_PtNpc3_1, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc3_1::
	.string "Me pregunto adónde habrá ido\n"
	.string "nuestro jefe…$"

GalacticHQ_1F_EventScript_PtNpc4::
	lock
	faceplayer
	goto_if_set FLAG_SN_GALACTIC_LEFT_LAKE_VALOR, GalacticHQ_1F_EventScript_PtNpc4_NothingLeftNow
	msgbox GalacticHQ_1F_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc4_0::
	.string "¡El Equipo Galaxia tomará todo lo\n"
	.string "que se pueda tomar!\p"
	.string "¡Eliminaremos todo lo que no sea\n"
	.string "necesario!\p"
	.string "¡Esa es la política del Equipo\n"
	.string "Galaxia!$"

GalacticHQ_1F_EventScript_PtNpc4_NothingLeftNow::
	msgbox GalacticHQ_1F_Text_PtNpc4_1, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc4_1::
	.string "¡El Equipo Galaxia tomará todo lo\n"
	.string "que se pueda tomar!\p"
	.string "¡Eliminaremos todo lo que no sea\n"
	.string "necesario!\p"
	.string "¡Esa es la política del Equipo\n"
	.string "Galaxia!\p"
	.string "Al menos lo era. Ya no queda\n"
	.string "nada…$"

GalacticHQ_1F_EventScript_PtSign1::
	msgbox GalacticHQ_1F_Text_PtSign1, MSGBOX_SIGN
	end

GalacticHQ_1F_Text_PtSign1::
	.string "¡El lema del Equipo Galaxia! ¡Todo\n"
	.string "pertenece al Equipo Galaxia!\p"
	.string "¡Mira más allá del mundo! ¡El\n"
	.string "espacio será del Equipo Galaxia!$"
