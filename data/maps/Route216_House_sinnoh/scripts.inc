Route216_House_sinnoh_MapScripts::
	.byte 0


Route216_House_EventScript_PtNpc1::
	msgbox Route216_House_Text_PtNpc1, MSGBOX_NPC
	end

Route216_House_Text_PtNpc1::
	.string "¡Yuju! Esta cabaña ha visto tiempos\n"
	.string "mejores, pero ¡como en tu casa!$"

Route216_House_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox Route216_House_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

Route216_House_Text_PtNpc2_0::
	.string "No tengo Sebo como algunos Pokémon.\p"
	.string "Por eso llevo encima tantas capas\n"
	.string "de ropa gruesa.\p"
	.string "Por cierto, ¿sabes lo que hace la\n"
	.string "habilidad Sebo?\p"
	.string "Reduce a la mitad el daño de los\n"
	.string "movimientos de tipo Hielo y Fuego.$"

Route216_House_EventScript_SNBedEnd::
	releaseall
	end

Route216_House_EventScript_SNBed::
	lockall
	msgbox Route216_House_Text_SNBed, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route216_House_EventScript_SNBedEnd
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Route216_House_Text_SNRested, MSGBOX_DEFAULT
	goto Route216_House_EventScript_SNBedEnd

Route216_House_Text_SNRested::
	.string "¡Tú y tus Pokémon habéis descansado\n"
	.string "del todo!$"

Route216_House_Text_SNBed::
	.string "Es una cama… ¿Quieres descansar?$"
