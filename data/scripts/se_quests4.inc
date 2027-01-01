@ Super Emerald: the villain bases after the story.
@  Rocket's return goes on after Archer (VAR_SE_ROCKET_QUEST):
@   4 the Mahogany hideout (Johto): three grunts, then Archer and Ariana together
@   5 the Five Island Rocket Warehouse (Sevii): three grunts and Proton
@   6 the Celadon Rocket Hideout (Kanto): three grunts and Giovanni
@   7 done; the Silph Co. president gives a Porygon2
@  Looker's last case goes on after Charon (VAR_SE_GALACTIC_QUEST):
@   6 the Eterna Galactic Building: two grunts and a Galactic scientist
@   7 Cyrus in the Galactic HQ of Veilstone
@   8 report back to Looker, 9 closed
@ The characters use FLAG_SE_QUEST_MAHOGANY..FLAG_SE_QUEST_CYRUS (sSEQuestObjects).

@ ===========================================================================
@ Rocket grunts
@ ===========================================================================
SE_EventScript_MahoganyGrunt1::
	trainerbattle_single TRAINER_SE_MAHOGANY_GRUNT_1, SE_Text_MahoganyGruntIntro, SE_Text_RocketGruntDefeat
	msgbox SE_Text_MahoganyGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_MahoganyGrunt2::
	trainerbattle_single TRAINER_SE_MAHOGANY_GRUNT_2, SE_Text_MahoganyGruntIntro2, SE_Text_RocketGruntDefeat
	msgbox SE_Text_MahoganyGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_MahoganyGrunt3::
	trainerbattle_single TRAINER_SE_MAHOGANY_GRUNT_3, SE_Text_MahoganyGruntIntro3, SE_Text_RocketGruntDefeat
	msgbox SE_Text_MahoganyGruntAfter3, MSGBOX_AUTOCLOSE
	end

SE_EventScript_WarehouseGrunt1::
	trainerbattle_single TRAINER_SE_WAREHOUSE_GRUNT_1, SE_Text_WarehouseGruntIntro, SE_Text_RocketGruntDefeat
	msgbox SE_Text_WarehouseGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_WarehouseGrunt2::
	trainerbattle_single TRAINER_SE_WAREHOUSE_GRUNT_2, SE_Text_WarehouseGruntIntro2, SE_Text_RocketGruntDefeat
	msgbox SE_Text_WarehouseGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_WarehouseGrunt3::
	trainerbattle_single TRAINER_SE_WAREHOUSE_GRUNT_3, SE_Text_WarehouseGruntIntro3, SE_Text_RocketGruntDefeat
	msgbox SE_Text_WarehouseGruntAfter3, MSGBOX_AUTOCLOSE
	end

SE_EventScript_CeladonGrunt1::
	trainerbattle_single TRAINER_SE_CELADON_GRUNT_1, SE_Text_CeladonGruntIntro, SE_Text_RocketGruntDefeat
	msgbox SE_Text_CeladonGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_CeladonGrunt2::
	trainerbattle_single TRAINER_SE_CELADON_GRUNT_2, SE_Text_CeladonGruntIntro2, SE_Text_RocketGruntDefeat
	msgbox SE_Text_CeladonGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_CeladonGrunt3::
	trainerbattle_single TRAINER_SE_CELADON_GRUNT_3, SE_Text_CeladonGruntIntro3, SE_Text_RocketGruntDefeat
	msgbox SE_Text_CeladonGruntAfter3, MSGBOX_AUTOCLOSE
	end

@ ===========================================================================
@ Mahogany hideout: Archer and Ariana
@ ===========================================================================
SE_EventScript_RocketFinal::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_ARIANA_FINAL, SE_EventScript_RocketFinal_Reward
	msgbox SE_Text_RocketFinalIntro, MSGBOX_DEFAULT
	special HasEnoughMonsForDoubleBattle
	goto_if_ne VAR_RESULT, PLAYER_HAS_TWO_USABLE_MONS, SE_EventScript_RocketFinalNeedTwo
	closemessage
	cleartrainerflag TRAINER_SE_ARCHER_FINAL
	cleartrainerflag TRAINER_SE_ARIANA_FINAL
	trainerbattle_two_trainers_sn TRAINER_SE_ARCHER_FINAL, SE_Text_ArcherFinalDefeat, TRAINER_SE_ARIANA_FINAL, SE_Text_ArianaFinalDefeat
SE_EventScript_RocketFinal_Reward::
	msgbox SE_Text_RocketFinalAfter, MSGBOX_DEFAULT
	givemon SPECIES_LARVITAR, 50
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_BaseRewardNoRoom
	bufferspeciesname STR_VAR_1, SPECIES_LARVITAR
	call SE_EventScript_BaseMonReceived
	msgbox SE_Text_RocketFinalBye, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SE_ROCKET_QUEST, 5
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_SE_FINAL_ARCHER
	removeobject LOCALID_SE_FINAL_ARIANA
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

SE_EventScript_RocketFinalNeedTwo::
	msgbox SE_Text_RocketFinalNeedTwo, MSGBOX_DEFAULT
	release
	end

@ ===========================================================================
@ Five Island warehouse: Proton
@ ===========================================================================
SE_EventScript_WarehouseProton::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_WAREHOUSE_ADMIN, SE_EventScript_WarehouseProton_Reward
	msgbox SE_Text_WarehouseProtonIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SE_WAREHOUSE_ADMIN
	trainerbattle_no_intro TRAINER_SE_WAREHOUSE_ADMIN, SE_Text_WarehouseProtonDefeat
SE_EventScript_WarehouseProton_Reward::
	msgbox SE_Text_WarehouseProtonAfter, MSGBOX_DEFAULT
	checkitemspace ITEM_CHOICE_SCARF
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	call_if_unset FLAG_CAN_USE_ROCKET_HIDEOUT_LIFT, SE_EventScript_WarehouseProtonGiveKey
	giveitem ITEM_CHOICE_SCARF
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_WarehouseProtonBye, MSGBOX_DEFAULT
	setflag FLAG_OPENED_ROCKET_HIDEOUT
	setvar VAR_SE_ROCKET_QUEST, 6
	goto SE_EventScript_QuestLeave

SE_EventScript_WarehouseProtonGiveKey::
	checkitem ITEM_LIFT_KEY
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_WarehouseProtonUnlockLift
	giveitem ITEM_LIFT_KEY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
SE_EventScript_WarehouseProtonUnlockLift::
	setflag FLAG_CAN_USE_ROCKET_HIDEOUT_LIFT
	setflag FLAG_HIDE_LIFT_KEY
	return

@ ===========================================================================
@ Celadon hideout: Giovanni
@ ===========================================================================
SE_EventScript_GiovanniFinal::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_GIOVANNI_FINAL, SE_EventScript_GiovanniFinal_Reward
	msgbox SE_Text_GiovanniFinalIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SE_GIOVANNI_FINAL
	trainerbattle_no_intro TRAINER_SE_GIOVANNI_FINAL, SE_Text_GiovanniFinalDefeat
SE_EventScript_GiovanniFinal_Reward::
	msgbox SE_Text_GiovanniFinalAfter, MSGBOX_DEFAULT
	setflag FLAG_SE_GIOVANNI_REWARD_PENDING
	call SE_EventScript_GiveGiovanniReward
	call_if_set FLAG_SE_GIOVANNI_REWARD_PENDING, SE_EventScript_GiovanniRewardAtSilph
	msgbox SE_Text_GiovanniFinalBye, MSGBOX_DEFAULT
	setvar VAR_SE_ROCKET_QUEST, 7
	goto SE_EventScript_QuestLeave

SE_EventScript_GiveGiovanniReward::
	giveitem ITEM_MASTER_BALL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	clearflag FLAG_SE_GIOVANNI_REWARD_PENDING
	return

SE_EventScript_GiovanniRewardAtSilph::
	msgbox SE_Text_GiovanniRewardAtSilph, MSGBOX_DEFAULT
	return

SE_Text_GiovanniRewardAtSilph:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Giovanni:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tienes la Mochila llena.\n"
	.string "Dejaré la Master Ball al\l"
	.string "presidente de Silph.$"

@ Called by the Silph Co. president: once Giovanni is beaten, he gives a Porygon2 (once)
SE_EventScript_SilphPresidentGift::
	goto_if_lt VAR_SE_ROCKET_QUEST, 7, SE_EventScript_SilphPresidentGiftNone
	goto_if_set FLAG_SE_SILPH_GIFT, SE_EventScript_SilphPresidentGiftNone
	msgbox SE_Text_SilphPresidentGift, MSGBOX_DEFAULT
	givemon SPECIES_PORYGON2, 50, ITEM_DUBIOUS_DISC
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_BaseRewardNoRoom
	bufferspeciesname STR_VAR_1, SPECIES_PORYGON2
	call SE_EventScript_BaseMonReceived
	setflag FLAG_SE_SILPH_GIFT
	msgbox SE_Text_SilphPresidentGiftAfter, MSGBOX_DEFAULT
	release
	end
SE_EventScript_SilphPresidentGiftNone::
	return

@ ===========================================================================
@ Galactic grunts, the Eterna scientist and Cyrus
@ ===========================================================================
SE_EventScript_EternaGrunt1::
	trainerbattle_single TRAINER_SE_ETERNA_GRUNT_1, SE_Text_EternaGruntIntro, SE_Text_GalacticGruntDefeat
	msgbox SE_Text_EternaGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_EternaGrunt2::
	trainerbattle_single TRAINER_SE_ETERNA_GRUNT_2, SE_Text_EternaGruntIntro2, SE_Text_GalacticGruntDefeat
	msgbox SE_Text_EternaGruntAfter2, MSGBOX_AUTOCLOSE
	end

SE_EventScript_EternaScientist::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_ETERNA_SCIENTIST, SE_EventScript_EternaScientist_Reward
	msgbox SE_Text_EternaScientistIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SE_ETERNA_SCIENTIST
	trainerbattle_no_intro TRAINER_SE_ETERNA_SCIENTIST, SE_Text_EternaScientistDefeat
SE_EventScript_EternaScientist_Reward::
	msgbox SE_Text_EternaScientistAfter, MSGBOX_DEFAULT
	givemon SPECIES_GIBLE, 50
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_BaseRewardNoRoom
	bufferspeciesname STR_VAR_1, SPECIES_GIBLE
	call SE_EventScript_BaseMonReceived
	msgbox SE_Text_EternaScientistBye, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 7
	goto SE_EventScript_QuestLeave

SE_EventScript_CyrusFinal::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_CYRUS_FINAL, SE_EventScript_CyrusFinal_Reward
	msgbox SE_Text_CyrusFinalIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SE_CYRUS_FINAL
	trainerbattle_no_intro TRAINER_SE_CYRUS_FINAL, SE_Text_CyrusFinalDefeat
SE_EventScript_CyrusFinal_Reward::
	msgbox SE_Text_CyrusFinalAfter, MSGBOX_DEFAULT
	setflag FLAG_SE_CYRUS_REWARD_PENDING
	call SE_EventScript_GiveCyrusReward
	call_if_set FLAG_SE_CYRUS_REWARD_PENDING, SE_EventScript_CyrusRewardWithLooker
	msgbox SE_Text_CyrusFinalBye, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 8
	goto SE_EventScript_QuestLeave

SE_EventScript_GiveCyrusReward::
	giveitem ITEM_GOLD_BOTTLE_CAP
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	clearflag FLAG_SE_CYRUS_REWARD_PENDING
	return

SE_EventScript_CyrusRewardWithLooker::
	msgbox SE_Text_CyrusRewardWithLooker, MSGBOX_DEFAULT
	return

SE_Text_CyrusRewardWithLooker:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tienes la Mochila llena.\n"
	.string "Le dejaré esto a Handsome para ti.$"

@ ===========================================================================
@ Shared
@ ===========================================================================
SE_EventScript_BaseMonReceived::
	playfanfare MUS_OBTAIN_ITEM
	message SE_Text_BaseMonReceived
	waitmessage
	waitfanfare
	call_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Common_EventScript_TransferredToPC @ full party: say where it went
	return

SE_EventScript_BaseRewardNoRoom::
	msgbox SE_Text_BaseRewardNoRoom, MSGBOX_DEFAULT
	release
	end

@ ===========================================================================
@ Texts
@ ===========================================================================
SE_Text_BaseMonReceived:
	.string "¡{PLAYER} recibió a {STR_VAR_1}!$"

SE_Text_BaseRewardNoRoom:
	.string "Tu equipo y tus cajas del PC\n"
	.string "están llenos… ¡Haz sitio antes!$"

SE_Text_RocketGruntDefeat:
	.string "¡Argh! ¡¿Otra vez el Campeón?!$"

SE_Text_MahoganyGruntIntro:
	.string "¡Esta guarida vuelve a ser nuestra!\n"
	.string "¡De aquí no pasa nadie!$"

SE_Text_MahoganyGruntIntro2:
	.string "¡Atlas dijo que el Team Rocket\n"
	.string "vuelve en serio esta vez!$"

SE_Text_MahoganyGruntIntro3:
	.string "¡Intruso! ¡No llegarás hasta los\n"
	.string "ejecutivos!$"

SE_Text_MahoganyGruntAfter:
	.string "Nuestros ejecutivos están abajo del\n"
	.string "todo. ¡Te van a machacar!$"

SE_Text_MahoganyGruntAfter3:
	.string "Las escaleras de la izquierda dan\n"
	.string "a la sala de Atlas… Ups.$"

SE_Text_RocketFinalIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que nos has seguido\n"
	.string "hasta Pueblo Caoba.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} En esta guarida empezó\n"
	.string "todo. ¡Y aquí resurgiremos!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Dos contra uno, Campeón.\n"
	.string "¡A ver cómo te las apañas!$"

SE_Text_RocketFinalNeedTwo:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Solo un Pokémon capaz de\n"
	.string "luchar? ¡Vuelve al menos con dos!$"

SE_Text_ArcherFinalDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Imposible… ¡¿Otra vez?!$"

SE_Text_ArianaFinalDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Agh! ¡Eres una pesadilla!$"

SE_Text_RocketFinalAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Vale. Tú ganas.\p"
	.string "Cogimos este Larvitar del Monte\n"
	.string "Plateado siendo un huevo\l"
	.string "para criar al Pokémon más fuerte\l"
	.string "del Team Rocket.\p"
	.string "Tómalo. Le caes mejor.$"

SE_Text_RocketFinalBye:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Por fin respondió Giovanni.\n"
	.string "Protón tiene sus suministros en\l"
	.string "un almacén de Isla Inta.\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esas cajas son todo lo que\n"
	.string "necesita para empezar de nuevo.\p"
	.string "Nuestro jefe espera en Kanto.\n"
	.string "¡No lo encontrarás jamás!$"

SE_Text_WarehouseGruntIntro:
	.string "¡Está prohibido entrar al almacén!\n"
	.string "¡Lárgate de aquí!$"

SE_Text_WarehouseGruntIntro2:
	.string "Estas cajas son para Giovanni.\n"
	.string "¡Ni se te ocurra tocarlas!$"

SE_Text_WarehouseGruntIntro3:
	.string "Aquí manda Protón.\n"
	.string "¡Tendrás que vencerme antes!$"

SE_Text_WarehouseGruntAfter:
	.string "Cuando vuelva Giovanni, ¡tomaremos\n"
	.string "Kanto y Johto de una vez!$"

SE_Text_WarehouseGruntAfter3:
	.string "Protón protege lo robado al fondo\n"
	.string "del almacén.$"

SE_Text_WarehouseProtonIntro:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Protón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Otra vez tú? ¿Te divierte\n"
	.string "estropearlo todo?\p"
	.string "Esta vez no perderé. ¡El jefe\n"
	.string "cuenta conmigo!$"

SE_Text_WarehouseProtonDefeat:
	.string "¡¿Por qué sigue pasando esto?!$"

SE_Text_WarehouseProtonAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Protón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, vale… Toma uno de\n"
	.string "estos. Ya no nos sirve de nada.$"

SE_Text_WarehouseProtonBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Protón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Y ahora también tienes\n"
	.string "el manifiesto de carga. Genial.\p"
	.string "Cada caja va al jefe, en la vieja\n"
	.string "guarida bajo el Casino de Azulona.\l"
	.string "Ve, si tan valiente eres.\p"
	.string "Toma la llave de su ascensor.\n"
	.string "¡Él te enseñará qué es el poder\l"
	.string "de verdad!$"

SE_Text_CeladonGruntIntro:
	.string "¡Giovanni ha vuelto! ¡El Team\n"
	.string "Rocket ha vuelto! ¡Llegas tarde!$"

SE_Text_CeladonGruntIntro2:
	.string "El jefe no quiere visitas.\n"
	.string "¡Y menos aún a ti!$"

SE_Text_CeladonGruntIntro3:
	.string "¿Venciste a nuestros ejecutivos?\n"
	.string "¡Soy el último muro hasta el jefe!$"

SE_Text_CeladonGruntAfter:
	.string "Espera a que te vea el jefe…$"

SE_Text_CeladonGruntAfter3:
	.string "El jefe aguarda en la planta más\n"
	.string "baja…$"

SE_Text_GiovanniFinalIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Giovanni:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Conque tú eres el\n"
	.string "Campeón que venció a mis ejecutivos\l"
	.string "en Johto.\p"
	.string "Hace años, otro joven Entrenador me\n"
	.string "venció. Disolví el Team Rocket.\p"
	.string "Volví para ver si aquella derrota\n"
	.string "fue una casualidad.\p"
	.string "Con el dinero de Johto y las\n"
	.string "máquinas robadas a Silph,\l"
	.string "reconstruiré el Team Rocket desde\l"
	.string "esta sala.\p"
	.string "Salvo que me detengas. ¡Muéstrame\n"
	.string "tu poder!$"

SE_Text_GiovanniFinalDefeat:
	.string "…Ya veo. No fue casualidad.$"

SE_Text_GiovanniFinalAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Giovanni:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El vínculo con tus\n"
	.string "Pokémon es mayor que mi ambición.\p"
	.string "Toma la Master Ball que robamos\n"
	.string "a Silph. Un auténtico Entrenador\l"
	.string "debe tenerla.$"

SE_Text_GiovanniFinalBye:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Giovanni:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Team Rocket se acabó.\n"
	.string "Las cajas vuelven a Silph. Dile a\l"
	.string "la policía que se quede esta sala.\p"
	.string "Entrenaré a solas, lejos de aquí.\p"
	.string "Hasta que volvamos a vernos,\n"
	.string "Campeón.$"

SE_Text_SilphPresidentGift:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Presidente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡He oído las noticias!\n"
	.string "¡Detuviste a Giovanni para siempre!\p"
	.string "La policía devolvió todas las cajas\n"
	.string "de Azulona: piezas del prototipo\l"
	.string "y los datos que fueron robados.\p"
	.string "Silph al fin puede trabajar en paz.\n"
	.string "¡Acepta nuestra última creación!$"

SE_Text_SilphPresidentGiftAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Presidente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ese Porygon2 se fabricó\n"
	.string "aquí mismo, en Silph.\p"
	.string "Lleva un DISCO EXTRAÑO… Nuestros\n"
	.string "ingenieros dicen que hace algo\l"
	.string "raro.$"

SE_Text_GalacticGruntDefeat:
	.string "¡No puede ser! ¡El Equipo Galaxia\n"
	.string "no puede perder!$"

SE_Text_EternaGruntIntro:
	.string "¡Este edificio aún pertenece al\n"
	.string "Equipo Galaxia! ¡Piérdete!$"

SE_Text_EternaGruntIntro2:
	.string "Nuestro científico trabaja arriba.\n"
	.string "¡No te atrevas a molestarle!$"

SE_Text_EternaGruntAfter:
	.string "Solo seguimos órdenes…$"

SE_Text_EternaGruntAfter2:
	.string "El científico está arriba del todo.\p"
	.string "Recibió un mensaje firmado por\n"
	.string "nuestro antiguo jefe. Me dio\l"
	.string "escalofríos.\p"
	.string "Nadie sabía nada de él desde que\n"
	.string "desapareció en la Columna Lanza.$"

SE_Text_EternaScientistIntro:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Travis:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ayudante de\n"
	.string "Plutón? ¡No, trabajo para Helio!\p"
	.string "Helio ha vuelto del otro mundo.\n"
	.string "¡No dejaré que te interpongas!$"

SE_Text_EternaScientistDefeat:
	.string "Mis cálculos fallaron…$"

SE_Text_EternaScientistAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Travis:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Helio quería este\n"
	.string "Gible para su nuevo equipo…\p"
	.string "Tómalo. Total, nunca le caí bien.$"

SE_Text_EternaScientistBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Travis:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Helio espera en su\n"
	.string "antiguo despacho, en la Sede\l"
	.string "Galaxia de Ciudad Rocavelo.$"

SE_Text_CyrusFinalIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tú eres el Campeón que\n"
	.string "detuvo a mis comandantes esta vez.\p"
	.string "Vi un mundo sin espíritu,\n"
	.string "sin conflictos. Y sin embargo…\p"
	.string "He vuelto. Debo saber por qué.\n"
	.string "Quizá combatir contigo me lo diga.$"

SE_Text_CyrusFinalDefeat:
	.string "…Esta sensación. La recuerdo.$"

SE_Text_CyrusFinalAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La fuerza de tu espíritu…\n"
	.string "Es lo que intenté borrar.\p"
	.string "Quizá fui yo quien se equivocó.\n"
	.string "Toma esto. Ya no lo necesito.$"

SE_Text_CyrusFinalBye:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Equipo Galaxia se acabó.\n"
	.string "Dile a Handsome que puede\l"
	.string "descansar.\p"
	.string "Adiós… Campeón.$"
