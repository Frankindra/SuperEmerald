BattleFrontier_Lounge5_MapScripts::
	.byte 0

BattleFrontier_Lounge5_EventScript_NatureGirl::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge5_Text_NatureGirlGreeting, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	chooseboxmon
	waitstate
	lock
	faceplayer
	goto_if_eq VAR_0x8004, PARTY_SLOT_CANCEL, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, BattleFrontier_Lounge5_EventScript_NatureGirlEgg
	special ShowNatureGirlMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlEgg::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlEgg, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlNoneShown, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_Gentleman::
	msgbox BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_BlackBelt::
	msgbox BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_LittleBoy::
	msgbox BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot, MSGBOX_NPC
	end

BattleFrontier_Lounge5_Text_NatureGirlGreeting::
	.string "¡Je, je!\n"
	.string "¡Sé lo que piensan los Pokémon!\p"
	.string "¡Por favor!\n"
	.string "¿Puedo ver tus Pokémon?$"

BattleFrontier_Lounge5_Text_NatureGirlNoneShown::
	.string "¡Buu!\n"
	.string "¡Qué tacaño!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow::
	.string "Mm…\p"
	.string "¡Este dice que le gusta luchar!\n"
	.string "¡Luchará aunque tenga muchas\l"
	.string "pupas!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighDefenseLow::
	.string "Mm…\p"
	.string "¡Este dice que le gusta luchar!\n"
	.string "¡Pero si se hace bastantes pupas,\l"
	.string "se preocupará por sí mismo!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighSupportLow::
	.string "Mm…\p"
	.string "¡Este dice que le gusta luchar!\n"
	.string "¡Pero si se hace bastantes pupas,\l"
	.string "se volverá muy astuto!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighAttackLow::
	.string "Mmm…\p"
	.string "¡Este dice que sabe cuidarse!\n"
	.string "Pero si le hacen muchas pupas,\l"
	.string "¡devolverá el golpe!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighDefenseLow::
	.string "Mmm…\p"
	.string "¡Este dice que sabe cuidarse!\n"
	.string "Dice que se preocupa por sí mismo\l"
	.string "tenga muchas pupas o no.$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighSupportLow::
	.string "Mmm…\p"
	.string "¡Este dice que sabe cuidarse!\n"
	.string "Pero si le hacen muchas pupas,\l"
	.string "¡se volverá muy astuto!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighAttackLow::
	.string "Mmm…\p"
	.string "¡Dice que le gusta ser astuto!\n"
	.string "Pero si le hacen muchas pupas,\l"
	.string "¡devolverá el golpe!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighDefenseLow::
	.string "Mmm…\p"
	.string "¡Dice que le gusta ser astuto!\n"
	.string "Pero si le hacen muchas pupas,\l"
	.string "¡se preocupará por sí mismo!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighSupportLow::
	.string "Mmm…\p"
	.string "¡Dice que le gusta ser astuto!\n"
	.string "Dice que le gusta ser astuto\l"
	.string "aunque le hagan muchas pupas.$"

BattleFrontier_Lounge5_Text_NatureGirlEgg::
	.string "¡Qué tontería! ¡Si un huevo está\n"
	.string "dormido! ¡No puedo hablar con él!$"

BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon::
	.string "¡Qué encanto!\n"
	.string "Esa señorita asegura que sabe\l"
	.string "entender a los Pokémon.$"

BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound::
	.string "Tengo la sensación de que esa niña\n"
	.string "está diciendo algo muy profundo.$"

BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot::
	.string "¡Yo sé una cosa!\p"
	.string "¡Esa niña suele jugar mucho\n"
	.string "en la casa roja!$"

