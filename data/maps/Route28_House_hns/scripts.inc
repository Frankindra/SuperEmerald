Route28_House_hns_MapScripts::
	.byte 0


Route28House_Text_Celebrity1::
	.string "Vaya por Dios. Me has encontrado.\p"
	.string "Por favor, no le digas a nadie\n"
	.string "que estoy aquí.\p"
	.string "Aquí fuera abro la ventana y oigo\n"
	.string "pájaros en vez de aplausos.$"

SE_J_Route28_House_hns_Route28House_EventScript_Celebrity::
	msgbox Route28House_Text_Celebrity1, MSGBOX_NPC
	end
