VioletCity_House1_hns_MapScripts::
	.byte 0


VioletCity_House1_EventScript_Kyle::
	lock
	faceplayer
	msgbox VioletCity_House1_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House1_Text_PokefanM::
	.string "Un Pokémon recibido en intercambio\n"
	.string "crece muy rápido.\p"
	.string "Pero si no tienes la medalla\n"
	.string "adecuada, podría desobedecerte.$"

VioletCity_House1_Text_ThisIsntAMon::
	.string "Eh, no, no me lo parece.\n"
	.string "Eso no es un {STR_VAR_1}.$"

SE_J_VioletCity_House1_hns_VioletCity_House1_EventScript_Rudy::
	msgbox VioletCity_House1_Text_ThisIsntAMon, MSGBOX_NPC
	end
