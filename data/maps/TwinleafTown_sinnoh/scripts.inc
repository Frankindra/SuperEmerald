TwinleafTown_sinnoh_MapScripts::
	.byte 0


TwinleafTown_EventScript_PtNpc1::
	msgbox TwinleafTown_Text_PtNpc1, MSGBOX_NPC
	end

TwinleafTown_Text_PtNpc1::
	.string "Es verdad que los Pokémon salvajes\n"
	.string "a veces atacan a la gente…\p"
	.string "Pero también te abren su corazón,\n"
	.string "así que podéis haceros amigos.$"

TwinleafTown_EventScript_PtNpc2::
	msgbox TwinleafTown_Text_PtNpc2, MSGBOX_NPC
	end

TwinleafTown_Text_PtNpc2::
	.string "¡La tecnología me deja alucinado!\p"
	.string "¡Ahora puedes jugar con gente de\n"
	.string "Kanto, Johto y Hoenn!$"

TwinleafTown_EventScript_PtNpc3::
	msgbox TwinleafTown_Text_PtNpc3, MSGBOX_NPC
	end

TwinleafTown_Text_PtNpc3::
	.string "¡Cuando Israel sale de viaje, su\n"
	.string "portazo se oye desde aquí!$"

TwinleafTown_EventScript_Sign1::
	msgbox TwinleafTown_Text_Sign1, MSGBOX_SIGN
	end

TwinleafTown_Text_Sign1::
	.string "Pueblo Hojaverde\p"
	.string "¡Fresco y libre!$"

TwinleafTown_EventScript_SNMailboxPlayer::
	msgbox TwinleafTown_Text_SNMailboxPlayer, MSGBOX_SIGN
	end

TwinleafTown_Text_SNMailboxPlayer::
	.string "Casa de León$"

TwinleafTown_EventScript_SNMailboxRival::
	msgbox TwinleafTown_Text_SNMailboxRival, MSGBOX_SIGN
	end

TwinleafTown_Text_SNMailboxRival::
	.string "Casa de {RIVAL}$"
