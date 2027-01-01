CianwoodPokecenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CianwoodPokecenter_hns_OnTransition
	.byte 0

CianwoodPokecenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_CIANWOOD_CITY_HNS
	end


CianwoodPokecenter_EventScript_Nerd::
	lock
	faceplayer
	msgbox CianwoodCity_Text_PokecenterSuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_PokecenterSuperNerd::
	.string "Me encanta presumir de los\n"
	.string "Pokémon que he entrenado.\p"
	.string "¿A que sí?\p"
	.string "¡Voy a librar muchos combates\n"
	.string "para lucir a mis Pokémon!$"

CianwoodGym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE5_GET, CianwoodGym_EventScript_GymGuideAfter
	msgbox CianwoodCity_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_GymGuide::
	.string "Los entrenadores de este gimnasio\n"
	.string "son unos matones muy brutos.\p"
	.string "Si me quedo por aquí, igual van\n"
	.string "a por mí.\p"
	.string "Un consejo: el Líder de Gimnasio\n"
	.string "usa el tipo LUCHA.\p"
	.string "Así que confúndelo con Pokémon\n"
	.string "de tipo psíquico.\p"
	.string "Acaba con sus Pokémon antes de que\n"
	.string "usen su fuerza física.\p"
	.string "¿Y esas rocas en el centro del\n"
	.string "gimnasio?\p"
	.string "Si no las mueves bien, no podrás\n"
	.string "llegar hasta el Líder.\p"
	.string "Si te atascas, sal fuera.$"

CianwoodGym_EventScript_GymGuideAfter::
	msgbox CianwoodCity_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_GymGuideWin::
	.string "¡{PLAYER}! ¡Has ganado!\n"
	.string "¡Se te veía en la cara!$"

CianwoodPokecenter_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_PokecenterLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_PokecenterLass::
	.string "¿Conociste al POKéMANÍACO?\p"
	.string "Siempre está presumiendo de sus\n"
	.string "Pokémon raros.$"

CianwoodPokemoncenter_Text_Fisher2::
	.string "Mis Pokémon de AGUA me trajeron\n"
	.string "desde Ciudad Olivo. Ahora les\l"
	.string "toca descansar.$"

SE_J_CianwoodPokecenter_hns_CianwoodPokemoncenter_EventScript_Fisher::
	msgbox CianwoodPokemoncenter_Text_Fisher2, MSGBOX_NPC
	end
