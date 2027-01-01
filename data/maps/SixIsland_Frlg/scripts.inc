SixIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_OnTransition
	.byte 0

SixIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SIX_ISLAND
	end

SixIsland_EventScript_Hiker::
	msgbox SixIsland_Text_ThatWayToWaterPathRuinValley, MSGBOX_NPC
	end

SixIsland_EventScript_Boy::
	msgbox SixIsland_Text_SkyAtNightIsFantastic, MSGBOX_NPC
	end

SixIsland_EventScript_IslandSign::
	msgbox SixIsland_Text_IslandSign, MSGBOX_SIGN
	end

SixIsland_Text_IslandSign::
	.string "Isla Exta\n"
	.string "Isla de la Sabiduría Ancestral$"

SixIsland_Text_ThatWayToWaterPathRuinValley::
	.string "Si sigues por aquí llegarás\n"
	.string "a la Vía Acuática.\p"
	.string "Si continúas por ella, alcanzarás\n"
	.string "el Valle de las Ruinas.$"

SixIsland_Text_SkyAtNightIsFantastic::
	.string "Tan lejos de la ciudad, el cielo\n"
	.string "nocturno es una maravilla.$"

