OreburghGate_B1F_sinnoh_MapScripts::
	.byte 0


OreburghGate_B1F_EventScript_Grant::
	trainerbattle_single TRAINER_JEFFREY_2_SINNOH, OreburghGate_B1F_Text_GrantIntro, OreburghGate_B1F_Text_GrantDefeat
	msgbox OreburghGate_B1F_Text_GrantPost, MSGBOX_AUTOCLOSE
	end

OreburghGate_B1F_Text_GrantPost::
	.string "Siempre seré joven de espíritu.\n"
	.string "¡Que nadie te diga que eres mayor!$"

OreburghGate_B1F_Text_GrantDefeat::
	.string "Grrr… ¡Tan joven y con tanto\n"
	.string "talento!$"

OreburghGate_B1F_Text_GrantIntro::
	.string "Soy Veterano, sí, ¡pero ni se te\n"
	.string "ocurra tratarme como a un anciano!$"

OreburghGate_B1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox OreburghGate_B1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

OreburghGate_B1F_Text_PtNpc1_0::
	.string "¿Ves esos baches en el suelo?\p"
	.string "¡Es una pasada pasarlos a toda\n"
	.string "velocidad en Bici!$"
