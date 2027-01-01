Route205_House_sinnoh_MapScripts::
	.byte 0


Route205_House_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route205_House_Text_PtNpc1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route205_House_EventScript_PtNpc1_No
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Route205_House_Text_PtNpc1_Yes, MSGBOX_DEFAULT
	release
	end

Route205_House_Text_PtNpc1_Yes::
	.string "¡Tú y tus Pokémon parecéis como\n"
	.string "nuevos!$"

Route205_House_EventScript_PtNpc1_No::
	msgbox Route205_House_Text_PtNpc1_No, MSGBOX_DEFAULT
	release
	end

Route205_House_Text_PtNpc1_No::
	.string "Que seas joven no significa que\n"
	.string "debas esforzarte demasiado.$"

Route205_House_Text_PtNpc1::
	.string "Tienes cara de cansancio…\n"
	.string "Descansa un rato.$"

Route205_House_EventScript_PtNpc2::
	msgbox Route205_House_Text_PtNpc2, MSGBOX_NPC
	end

Route205_House_Text_PtNpc2::
	.string "Los Repelentes son útiles, ¿verdad?\p"
	.string "Si usas un REPELENTE, no saldrán\n"
	.string "Pokémon débiles.\p"
	.string "…Pero eso también significa que no\n"
	.string "habrá Pokémon que capturar.$"
