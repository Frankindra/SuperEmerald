Gate_Route29_Route46_hns_MapScripts::
	.byte 0


Gate_Route29_Route46_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_Text_Officer::
	.string "No puedes trepar por los desniveles.\p"
	.string "Pero puedes saltar desde ellos para\n"
	.string "atajar.$"

Gate_Route29_Route46_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_Text_Youngster::
	.string "Más allá de aquí aparecen distintas\n"
	.string "especies de Pokémon.\p"
	.string "Si quieres atraparlos a todos,\n"
	.string "tendrás que buscar por todas partes.$"
