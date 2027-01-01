EternaCity_CycleShop_sinnoh_MapScripts::
	.byte 0


EternaCity_CycleShop_EventScript_Clerk::
	goto_if_set FLAG_HIDE_ETERNA_GALACTIC, EternaCity_CycleShop_EventScript_ClerkAfter
	msgbox EternaCity_CycleShop_Text_Clerk, MSGBOX_NPC
	end

EternaCity_CycleShop_Text_Clerk::
	.string "¡Lo siento, está cerrado! El jefe\n"
	.string "fue a hablar con esa gente del\l"
	.string "Equipo Galaxia y no ha vuelto…\p"
	.string "Sin él, no puedo vender ninguna\n"
	.string "bici. ¡Estoy muy preocupado!$"

EternaCity_CycleShop_EventScript_ClerkAfter::
	msgbox EternaCity_CycleShop_Text_ClerkAfter, MSGBOX_NPC
	end

EternaCity_CycleShop_Text_ClerkAfter::
	.string "¿Qué pretendía hacer el Equipo\n"
	.string "Galaxia con los Pokémon de otros?$"

EternaCity_CycleShop_EventScript_PtNpc1::
	goto_if_set FLAG_HIDE_ETERNA_GALACTIC, EternaCity_CycleShop_EventScript_PtNpc1After
	msgbox EternaCity_CycleShop_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_CycleShop_Text_PtNpc1::
	.string "El encargado se ha ido al edificio\n"
	.string "del EQUIPO Galaxia y aún no ha\l"
	.string "vuelto.\p"
	.string "¿Qué le estará reteniendo?$"

EternaCity_CycleShop_EventScript_PtNpc1After::
	msgbox EternaCity_CycleShop_Text_PtNpc1After, MSGBOX_NPC
	end

EternaCity_CycleShop_Text_PtNpc1After::
	.string "¡El encargado ha vuelto!\p"
	.string "Me temía que no lograra salir del\n"
	.string "edificio Galaxia.$"

@ Super Emerald: the owner no longer gives a BICYCLE; he talks about the player's own bike
EternaCity_CycleShop_EventScript_Owner::
	lock
	faceplayer
	specialvar VAR_RESULT, SE_GetPlayerBikeKind
	goto_if_eq VAR_RESULT, 2, EternaCity_CycleShop_EventScript_OwnerCombined
	goto_if_eq VAR_RESULT, 1, EternaCity_CycleShop_EventScript_OwnerManual
	msgbox EternaCity_CycleShop_Text_OwnerNoBike, MSGBOX_DEFAULT
	release
	end

EternaCity_CycleShop_EventScript_OwnerCombined::
	msgbox EternaCity_CycleShop_Text_OwnerCombined, MSGBOX_DEFAULT
	release
	end

EternaCity_CycleShop_Text_OwnerNoBike::
	.string "¡Te doy la bienvenida a la\n"
	.string "TIENDA DE BICIS!\p"
	.string "¿Sin BICI? Dicen que ANACLETO, en\n"
	.string "CIUDAD MALVALONA (HOENN), las\l"
	.string "regala.\p"
	.string "Te vendrá bien una para el CAMINO\n"
	.string "DE BICIS de la RUTA 206.$"

EternaCity_CycleShop_Text_OwnerCombined::
	.string "¡Te doy la bienvenida a la\n"
	.string "TIENDA DE BICIS!\p"
	.string "¿Una BICI COMBINADA de ANACLETO?\n"
	.string "Párate y pulsa L+R para cambiar\l"
	.string "entre CARRERAS y ACROBÁTICA.\p"
	.string "Ni yo he fabricado una así.\n"
	.string "¡Menuda máquina!$"

EternaCity_CycleShop_EventScript_OwnerBagFull::
	call Common_EventScript_BagIsFull
	release
	end

EternaCity_CycleShop_Text_OwnerManual::
	.string "¡Te doy la bienvenida a la\n"
	.string "TIENDA DE BICIS!\p"
	.string "Tienes una BICI estupenda.\n"
	.string "Úsala por caminos y senderos.\p"
	.string "Regístrala en la Mochila para\n"
	.string "usarla sin abrir el menú.$"

EternaCity_CycleShop_Text_OwnerThanks::
	.string "¡Te doy la bienvenida a la\n"
	.string "TIENDA DE BICIS!\p"
	.string "Una BICI es ideal para ver Sinnoh.\n"
	.string "Toma, quiero regalarte una.$"

EternaCity_CycleShop_EventScript_OwnerManual::
	msgbox EternaCity_CycleShop_Text_OwnerManual, MSGBOX_DEFAULT
	release
	end

EternaCity_CycleShop_EventScript_Clefairy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox EternaCity_CycleShop_Text_Clefairy, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EternaCity_CycleShop_Text_Clefairy::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pip piih!$"
