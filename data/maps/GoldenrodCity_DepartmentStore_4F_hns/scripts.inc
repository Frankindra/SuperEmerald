GoldenrodCity_DepartmentStore_4F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_GoldenrodElevator_OnFrame
	.byte 0


GoldenrodDeptStore4_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FBugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_4FBugCatcher::
	.string "El Hierro aumenta la DEFENSA\n"
	.string "de tu Pokémon.$"

GoldenrodDeptStore4_EventScript_Cooltrainer::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FCooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_4FCooltrainerM::
	.string "Eh. Me encantan los Pokémon\n"
	.string "fuertes.\p"
	.string "Les doy PROTEÍNA para disparar\n"
	.string "su ATAQUE.$"

GoldenrodDeptStore4_EventScript_GBAKid::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FGameboyKid, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_4FGameboyKid::
	.string "Había rumores de que algunos\n"
	.string "Pokémon solo evolucionaban al\l"
	.string "intercambiarlos con un cable\l"
	.string "Game Link.\p"
	.string "Pff…\p"
	.string "Vaya desinformación.\p"
	.string "Conozco a varios de esos Pokémon:\n"
	.string "Machoke, Kadabra, Haunter y,\l"
	.string "esto…, Graveler,\l"
	.string "pero todos evolucionan subiendo\l"
	.string "de nivel.$"

GoldenrodDeptStore4_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart GoldenrodDeptStore4_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

GoldenrodDeptStore4_Pokemart::
	.2byte ITEM_PROTEIN
	.2byte ITEM_CALCIUM
	.2byte ITEM_IRON
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	.2byte ITEM_HP_UP
	pokemartlistend

GoldenrodDeptStore4_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_4FDirectory::
	.string "¡Pon en forma a tus POKéMON!\p"
	.string "P3: BOTICA$"

SE_J_GoldenrodCity_DepartmentStore_4F_hns_GoldenrodDeptStore_EventScript_VendingMachine::
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine
