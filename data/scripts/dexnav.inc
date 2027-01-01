EventScript_StartDexNavBattle::
	lock
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER Common_Movement_ExclamationMark
	waitmovement 0
	waitse
	dowildbattle	
	release
	end

EventScript_NotFoundNearby::
	msgbox sText_NotFoundNearby, MSGBOX_SIGN
	end

EventScript_MovedTooFast::
	msgbox sText_TryMovingSlower, MSGBOX_SIGN
	end

EventScript_PokemonGotAway::
	msgbox sText_PokemonGotAway, MSGBOX_SIGN
	end

EventScript_LostSignal::
	msgbox sText_LostSignal, MSGBOX_SIGN
	end

EventScript_TooDark::
	msgbox sText_TooDark, MSGBOX_SIGN
	end

sText_NotFoundNearby:
	.string "No se ha encontrado cerca.\n"
	.string "¡Prueba a buscar en otra zona!$"

sText_TryMovingSlower:
	.string "¡El Pokémon ha escapado!\p"
	.string "De cerca, mantén pulsado {A_BUTTON} al\n"
	.string "andar para acercarte sin correr.$"

sText_PokemonGotAway:
	.string "¡El Pokémon ha escapado!$"

sText_LostSignal:
	.string "No hay respuesta.\n"
	.string "¡Se ha perdido la señal!$"

sText_TooDark:
	.string "¡Está muy oscuro para buscar\n"
	.string "un Pokémon!$"
