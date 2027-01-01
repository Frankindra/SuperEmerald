@ Super Emerald: Genesect in the Cinnabar Pokémon Lab (Experiment Room). It appears after the
@ Kanto League rematch; once caught, the lab's scientist gives the four Drives.

SE_EventScript_Leg_GENESECT::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GENESECT, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_0x8004, SPECIES_GENESECT
	setwildbattle SPECIES_GENESECT, 70
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, SE_EventScript_LegendFled
	setflag FLAG_SE_LEG_GENESECT
	goto Common_EventScript_RemoveStaticPokemon
	end

SE_EventScript_GenesectScientist::
	lock
	faceplayer
	goto_if_set FLAG_SE_RECEIVED_GENESECT_DRIVES, SE_EventScript_GenesectScientistDone
	goto_if_set FLAG_SE_LEG_GENESECT, SE_EventScript_GenesectScientistDrives
	goto_if_set FLAG_SE_KANTO_CHAMPION, SE_EventScript_GenesectScientistAwake
	msgbox SE_Text_GenesectScientistSealed, MSGBOX_DEFAULT
	release
	end

SE_EventScript_GenesectScientistAwake::
	msgbox SE_Text_GenesectScientistAwake, MSGBOX_DEFAULT
	release
	end

SE_EventScript_GenesectScientistDrives::
	msgbox SE_Text_GenesectScientistThanks, MSGBOX_DEFAULT
	specialvar VAR_RESULT, SE_CanReceiveGenesectDrives
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_GenesectScientistNoRoom
	giveitem ITEM_DOUSE_DRIVE
	giveitem ITEM_SHOCK_DRIVE
	giveitem ITEM_BURN_DRIVE
	giveitem ITEM_CHILL_DRIVE
	setflag FLAG_SE_RECEIVED_GENESECT_DRIVES
	msgbox SE_Text_GenesectScientistDrives, MSGBOX_DEFAULT
	release
	end

SE_EventScript_GenesectScientistNoRoom::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	release
	end

SE_EventScript_GenesectScientistDone::
	msgbox SE_Text_GenesectScientistDone, MSGBOX_DEFAULT
	release
	end

SE_Text_GenesectScientistSealed:
	.string "Revivimos un fósil de tipo Bicho\n"
	.string "de hace 300 millones de años.\p"
	.string "Pero un viejo equipo le puso una\n"
	.string "coraza y un cañón en la espalda…\p"
	.string "Está sellado en esa cápsula.\n"
	.string "Solo un verdadero Campeón podría\l"
	.string "calmarlo.$"

SE_Text_GenesectScientistAwake:
	.string "¡El Campeón de Kanto! ¡Justo a\n"
	.string "tiempo!\p"
	.string "Genesect ha despertado y no deja\n"
	.string "acercarse a nadie al equipo.\p"
	.string "¡Por favor, cálmalo antes de que\n"
	.string "dispare ese cañón!$"

SE_Text_GenesectScientistThanks:
	.string "¡Atrapaste a Genesect! ¡El\n"
	.string "laboratorio está a salvo, gracias!\p"
	.string "Toma esto. Son las ROM que creó\n"
	.string "el antiguo equipo para él.$"

SE_Text_GenesectScientistDrives:
	.string "Si Genesect lleva una ROM, su\n"
	.string "Tecno Shock cambia de tipo.\p"
	.string "¡Su cañón también cambia de color!$"

SE_Text_GenesectScientistDone:
	.string "Genesect es un fósil viviente con\n"
	.string "coraza moderna. ¡La ciencia es\l"
	.string "asombrosa, y da algo de miedo!$"
