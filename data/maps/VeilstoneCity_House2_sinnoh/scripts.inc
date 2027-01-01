VeilstoneCity_House2_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_House2_EventScript_SNPorygon::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_PORYGON, VeilstoneCity_House2_EventScript_SNPorygonDone
	goto_if_unset FLAG_SYS_GAME_CLEAR, VeilstoneCity_House2_EventScript_SNPorygonDone
	msgbox VeilstoneCity_House2_Text_SNPory1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_House2_EventScript_SNPorygonEnd
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, VeilstoneCity_House2_EventScript_SNPorygonFull
	givemon SPECIES_PORYGON, 25
	playfanfare MUS_OBTAIN_ITEM
	message VeilstoneCity_House2_Text_SNPory2
	waitmessage
	waitfanfare
	setflag FLAG_SN_RECEIVED_PORYGON
	msgbox VeilstoneCity_House2_Text_SNPory3, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House2_Text_SNPory3::
	.string "¡Genial! ¡Gracias! Eso también hará\n"
	.string "feliz a Porygon.\p"
	.string "Sospecho que huyó de esos matones\n"
	.string "del Equipo Galaxia.$"

VeilstoneCity_House2_Text_SNPory2::
	.string "¡{PLAYER} recibió a Porygon!$"

VeilstoneCity_House2_EventScript_SNPorygonEnd::
	release
	end

VeilstoneCity_House2_EventScript_SNPorygonFull::
	msgbox VeilstoneCity_House2_Text_SNPoryFull, MSGBOX_DEFAULT
	goto VeilstoneCity_House2_EventScript_SNPorygonEnd

VeilstoneCity_House2_Text_SNPoryFull::
	.string "¡Gracias!\p"
	.string "… Pero, vaya, ya llevas un equipo\n"
	.string "completo de Pokémon contigo.\p"
	.string "Si quieres a este Porygon, mejor\n"
	.string "deposita uno en una Caja del PC.$"

VeilstoneCity_House2_Text_SNPory1::
	.string "Tú entrenas Pokémon, ¿verdad?\p"
	.string "Verás, hay un Pokémon que me\n"
	.string "gustaría que alguien cuidara.\p"
	.string "Se llama Porygon. ¿Te importaría\n"
	.string "hacerte cargo de él?$"

VeilstoneCity_House2_EventScript_SNPorygonDone::
	msgbox VeilstoneCity_House2_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House2_Text_PtNpc1::
	.string "El edificio del Equipo Galaxia me\n"
	.string "inquieta tanto que no duermo bien.\p"
	.string "Es muy raro, como un robot a punto\n"
	.string "de echarse a andar.$"

VeilstoneCity_House2_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_House2_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House2_Text_PtNpc2_0::
	.string "Esas púas que tiene el edificio…\n"
	.string "Y cómo se mueve sin sentido alguno…\p"
	.string "No entiendo en absoluto su idea de\n"
	.string "“ir súper a la moda”.\p"
	.string "Aun así, el Equipo Galaxia parece\n"
	.string "tener energía de sobra.$"
