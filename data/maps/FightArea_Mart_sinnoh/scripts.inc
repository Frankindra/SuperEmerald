FightArea_Mart_sinnoh_MapScripts::
	.byte 0


FightArea_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox FightArea_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

FightArea_Mart_Text_PtNpc1_0::
	.string "Un objeto que garantice no perder\n"
	.string "nunca un combate…\p"
	.string "No venden nada parecido.$"

FightArea_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_FIGHT_AREA_MART_SCOPE_LENS, FightArea_Mart_EventScript_PtNpc2_DilemmaEveryTime
	msgbox FightArea_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	giveitem ITEM_SCOPE_LENS, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_FIGHT_AREA_MART_SCOPE_LENS
	goto FightArea_Mart_EventScript_PtNpc2_DilemmaEveryTime
	release
	end

FightArea_Mart_EventScript_PtNpc2_DilemmaEveryTime::
	msgbox FightArea_Mart_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

FightArea_Mart_Text_PtNpc2_1::
	.string "¿Debería potenciar el punto fuerte\n"
	.string "de un Pokémon?\p"
	.string "¿O cubrir mejor una debilidad?\p"
	.string "Es un dilema que me surge cada vez\n"
	.string "que le doy un objeto a un Pokémon.$"

FightArea_Mart_Text_PtNpc2_0::
	.string "¿Qué objetos deberían llevar los\n"
	.string "Pokémon? Es una cuestión importante.\p"
	.string "Aquí tienes otra cosa que pensar.$"
