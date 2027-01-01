NewBarkTown_PlayersHouse_1F_hns_MapScripts::
	.byte 0

NewBarkTown_PlayersHouse_1F_Text_MomHurryUpElmIsWaiting::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mujer:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, hola! ¿Eres amigo de\n"
	.string "mi hijo?\p"
	.string "Se marchó a recorrer Johto con el\n"
	.string "Pokémon que le dio el Prof. Elm.\p"
	.string "¡Si lo ves, dile que su madre dice\n"
	.string "que coma bien!$"

SE_J_NewBarkTown_PlayersHouse_1F_hns_NewBarkTown_PlayersHouse_1F_EventScript_Mom::
	goto_if_eq VAR_SE_ORO_STATE, 0, SE_NewBarkMom_OroOutside_Script
	msgbox NewBarkTown_PlayersHouse_1F_Text_MomHurryUpElmIsWaiting, MSGBOX_NPC
	end

SE_NewBarkMom_OroOutside_Script::
	msgbox SE_NewBarkMom_OroOutside_Text, MSGBOX_NPC
	end

SE_NewBarkMom_OroOutside_Text::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mujer:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, hola! ¡Tú debes de ser\n"
	.string "de Hoenn!\p"
	.string "Mi hijo Gold está ahí fuera.\n"
	.string "¡Se muere de ganas de combatir!$"
