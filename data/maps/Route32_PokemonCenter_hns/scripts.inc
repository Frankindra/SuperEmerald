Route32_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_PokemonCenter_hns_OnTransition
	.byte 0

Route32_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_ROUTE_32_HNS
	end


Route32_PokemonCenter_EventScript_FishingGuru::
	lock
	faceplayer
	checkitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, TRUE, Route32_PokemonCenter_EventScript_FishingGuru3
	msgbox Route32_Pokecenter_Text_FishingGuruQuestion, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_PokemonCenter_EventScript_FishingGuru2
	msgbox Route32_Pokecenter_Text_FishingGuruNo, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_Pokecenter_Text_FishingGuruNo::
	.string "Vaya. Qué decepción…$"

Route32_PokemonCenter_EventScript_FishingGuru2::
	msgbox Route32_Pokecenter_Text_FishingGuruYes, MSGBOX_DEFAULT
	giveitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route32_Pokecenter_Text_FishingGuruGiveRod, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_Pokecenter_Text_FishingGuruGiveRod::
	.string "¡Pescar es genial!\p"
	.string "Donde haya agua, sea en el mar o\n"
	.string "en un arroyo, prueba tu Caña.$"

Route32_Pokecenter_Text_FishingGuruYes::
	.string "Je, me alegra oír eso.\p"
	.string "¡Ahora tú también eres pescador!$"

Route32_Pokecenter_Text_FishingGuruQuestion::
	.string "Este es un buen sitio para pescar.\p"
	.string "¿Has visto a la gente pescando?\n"
	.string "¿Y tú qué?\p"
	.string "¿Quieres una de mis CAÑAS?$"

Route32_PokemonCenter_EventScript_FishingGuru3::
	msgbox Route32_Pokecenter_Text_FishingGuruAfter, MSGBOX_DEFAULT
	release
	end

Route32_Pokecenter_Text_FishingGuruAfter::
	.string "Eh, chaval. ¿Pican bien o qué?$"

Route32_PokemonCenter_EventScript_Lass::
	lock
	faceplayer
	msgbox Route32_Pokecenter_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_Pokecenter_Text_CooltrainerF::
	.string "¿Qué le doy a llevar a mi Pokémon?\p"
	.string "Quizá un objeto que aumente la\n"
	.string "potencia de ATAQUE…$"
