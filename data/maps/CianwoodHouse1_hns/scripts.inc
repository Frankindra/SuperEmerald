CianwoodHouse1_hns_MapScripts::
	.byte 0


CianwoodCity_Text_OldManIntro::
	.string "No recuerdo la última vez que\n"
	.string "alguien vino a visitarme.\p"
	.string "De joven, yo también fui\n"
	.string "entrenador Pokémon.\l"
	.string "Intenté llegar a la torre y\l"
	.string "zambullirme en el océano.\p"
	.string "Me esforcé muchísimo en muchas\n"
	.string "cosas.\p"
	.string "En fin, ahora me lo tomo con\n"
	.string "calma, escuchando las olas y\l"
	.string "el viento en esta playa.$"

SE_J_CianwoodHouse1_hns_CianwoodHouse1_EventScript_Hermit::
	msgbox CianwoodCity_Text_OldManIntro, MSGBOX_NPC
	end
