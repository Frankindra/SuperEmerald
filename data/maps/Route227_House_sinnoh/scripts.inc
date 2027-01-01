Route227_House_sinnoh_MapScripts::
	.byte 0


Route227_House_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route227_House_Text_PtNpc1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Route227_House_Text_Rested, MSGBOX_DEFAULT
	release
	end

Route227_House_Text_Rested::
	.string "¡Listo! Tus Pokémon parecen llenos\n"
	.string "de energía otra vez. ¡Ten cuidado!$"

Route227_House_Text_PtNpc1::
	.string "Vaya, ¿tus Pokémon están\n"
	.string "cansados?\p"
	.string "Deberías descansar. ¡Sí, buena idea!\n"
	.string "¡Descansa aquí!$"
