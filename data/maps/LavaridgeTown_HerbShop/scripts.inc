LavaridgeTown_HerbShop_MapScripts::
	.byte 0

LavaridgeTown_HerbShop_EventScript_Clerk::
	lock
	faceplayer
	goto_if_ge VAR_LAVARIDGE_TOWN_STATE, 2, LavaridgeTown_HerbShop_EventScript_CheckGoGoggles
	goto LavaridgeTown_HerbShop_EventScript_OpenShop

LavaridgeTown_HerbShop_EventScript_CheckGoGoggles::
	checkitem ITEM_GO_GOGGLES
	goto_if_eq VAR_RESULT, TRUE, LavaridgeTown_HerbShop_EventScript_OpenShop
	msgbox LavaridgeTown_HerbShop_Text_GoGoggles, MSGBOX_DEFAULT
	giveitem ITEM_GO_GOGGLES
	goto_if_eq VAR_RESULT, FALSE, LavaridgeTown_HerbShop_EventScript_GoGogglesBagFull
	setflag FLAG_RECEIVED_GO_GOGGLES
	msgbox LavaridgeTown_HerbShop_Text_GoGogglesExplain, MSGBOX_DEFAULT
LavaridgeTown_HerbShop_EventScript_OpenShop::
	message LavaridgeTown_HerbShop_Text_WelcomeToHerbShop
	waitmessage
	pokemart LavaridgeTown_HerbShop_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_HerbShop_EventScript_GoGogglesBagFull::
	call Common_EventScript_BagIsFull
	goto LavaridgeTown_HerbShop_EventScript_OpenShop

	.align 2
LavaridgeTown_HerbShop_Pokemart:
	.2byte ITEM_ENERGY_POWDER
	.2byte ITEM_ENERGY_ROOT
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_REVIVAL_HERB
	pokemartlistend

LavaridgeTown_HerbShop_EventScript_ExpertM::
	msgbox LavaridgeTown_HerbShop_Text_HerbalMedicineWorksButMonWillDislike, MSGBOX_NPC
	end

LavaridgeTown_HerbShop_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CHARCOAL, LavaridgeTown_HerbShop_EventScript_ExplainCharcoal
	msgbox LavaridgeTown_HerbShop_Text_YouveComeToLookAtHerbalMedicine, MSGBOX_DEFAULT
	giveitem ITEM_CHARCOAL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CHARCOAL
	release
	end

LavaridgeTown_HerbShop_EventScript_ExplainCharcoal::
	msgbox LavaridgeTown_HerbShop_Text_ExplainCharcoal, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_HerbShop_Text_WelcomeToHerbShop:
	.string "¡Bienvenido al HERBOLARIO, hogar\n"
	.string "de las medicinas buenas y baratas!$"

LavaridgeTown_HerbShop_Text_GoGoggles:
	.string "Un amigo tuyo dejó unas Gafas\n"
	.string "Aislantes aquí para ti.$"

LavaridgeTown_HerbShop_Text_GoGogglesExplain:
	.string "Te protegerán los ojos de las\n"
	.string "tormentas de arena del desierto.$"

LavaridgeTown_HerbShop_Text_YouveComeToLookAtHerbalMedicine:
	.string "¿Has venido a ver las hierbas\n"
	.string "medicinales de Lavacalda?\p"
	.string "Eso es muy loable.\p"
	.string "¡Me caes bien! ¡Toma esto!$"

LavaridgeTown_HerbShop_Text_ExplainCharcoal:
	.string "Ese CARBÓN que te di se usa para\n"
	.string "elaborar medicinas herbales.\p"
	.string "También hace maravillas si lo\n"
	.string "lleva un Pokémon.\p"
	.string "Potencia los movimientos de tipo\n"
	.string "FUEGO.$"

LavaridgeTown_HerbShop_Text_HerbalMedicineWorksButMonWillDislike:
	.string "Las hierbas medicinales son muy\n"
	.string "eficaces.\l"
	.string "Pero a tu Pokémon le disgustarán.\l"
	.string "¡Deben de estar muy amargas!$"

