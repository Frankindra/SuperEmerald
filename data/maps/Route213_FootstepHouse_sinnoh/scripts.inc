Route213_FootstepHouse_sinnoh_MapScripts::
	.byte 0


Route213_FootstepHouse_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route213_FootstepHouse_Text_PtNpc1, MSGBOX_DEFAULT
	setspeaker Route213_FootstepHouse_Text_DrFootstepName
	goto VerdanturfTown_FriendshipRatersHouse_EventScript_RateLeadMon
	end

Route213_FootstepHouse_Text_DrFootstepName:
	.string "Dr. Huella$"

Route213_FootstepHouse_Text_PtNpc1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dr. Huella:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Quieres saber qué\n"
	.string "siente tu Pokémon?\p"
	.string "Deja que el primer Pokémon de tu\n"
	.string "equipo camine delante de mí…\p"
	.string "¡Por sus huellas puedo saber lo que\n"
	.string "siente por ti!$"
