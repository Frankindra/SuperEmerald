VeilstoneCity_House3_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_House3_EventScript_PtNpc1::
	msgbox VeilstoneCity_House3_Text_PtNpc1, MSGBOX_NPC
	end

VeilstoneCity_House3_Text_PtNpc1::
	.string "¿Eh? ¿Quieres que te enseñe a dar\n"
	.string "masajes a los Pokémon?\p"
	.string "Je, je, je…\p"
	.string "¡Es un secreto, claro!$"

VeilstoneCity_House3_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_House3_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House3_Text_PtNpc2_0::
	.string "El novio de mi hermana es el chico\n"
	.string "de los pañuelos de Ciudad Pradera.\p"
	.string "Se envían Cartas dejando que los\n"
	.string "Pokémon las entreguen.$"

VeilstoneCity_House3_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox VeilstoneCity_House3_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House3_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pachi, chiii!$"
