RuinsOfAlph_B1F_hns_MapScripts::
	.byte 0


RuinsOfAlph_B1F_EventScript_Hiker::
	lock
	faceplayer
	msgbox RuinsOfAlph_B1F_Text_Hiker, MSGBOX_DEFAULT
	release
	end

RuinsOfAlph_B1F_Text_Hiker::
	.string "Es una sala enorme, pero aquí\n"
	.string "no hay nada.$"

RuinsOfAlph_B1F_EventScript_Gramps::
	lock
	faceplayer
	msgbox RuinsOfAlph_B1F_Text_Gramps, MSGBOX_DEFAULT
	release
	end

RuinsOfAlph_B1F_Text_Gramps::
	.string "Las construcciones antiguas suelen\n"
	.string "ser tumbas de reyes.\p"
	.string "Como las pirámides, por\n"
	.string "ejemplo.$"

RuinsOfAlph_B1F_EventScript_Teacher::
	lock
	faceplayer
	msgbox RuinsOfAlph_B1F_Text_Teacher, MSGBOX_DEFAULT
	release
	end

RuinsOfAlph_B1F_Text_Teacher::
	.string "Este lugar tiene un aire\n"
	.string "místico.\p"
	.string "Resulta hasta un poco\n"
	.string "etéreo.$"

RuinsOfAlph_PuzzleAndRewardChambers_EventScript_DomeFossil::
	finditem ITEM_DOME_FOSSIL
	end

RuinsOfAlph_PuzzleAndRewardChambers_EventScript_OldAmber::
	finditem ITEM_OLD_AMBER
	end

RuinsOfAlph_PuzzleAndRewardChambers_EventScript_HelixFossil::
	finditem ITEM_HELIX_FOSSIL
	end

SE_J_RuinsOfAlph_B1F_hns_RuinsOfAlph_PuzzleAndRewardChambers_EventScript_GSBALL::
	finditem ITEM_GS_BALL
	end
