OlivineCity_Lighthouse_hns_MapScripts::
	.byte 0

OlivineLighthouse_EventScript_1FPokefanF::
	lock
	faceplayer
	msgbox OlivineLighthouse_Text_1FPokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_1FPokefanF::
	.string "Antaño, los Pokémon iluminaban el\n"
	.string "mar de Olivo por la noche.\p"
	.string "El FARO se construyó en honor a\n"
	.string "esos nobles Pokémon.$"

@2nd floor==============================================================================================================================

OlivineLighthouse_EventScript_1FSailor::
	lock
	faceplayer
	msgbox OlivineLighthouse_Text_1FSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_1FSailor::
	.string "La gente entrena en este FARO.\p"
	.string "No es fácil subir con todos los\n"
	.string "entrenadores que esperan dentro.$"

OlivineLighthouse_EventScript_Huey::
	trainerbattle_single TRAINER_HUEY_HNS, OlivineLighthouse_Text_SailorHueySeen, OlivineLighthouse_Text_SailorHueyBeaten, OlivineLighthouse_EventScript_RegisterHuey
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, OlivineLighthouse_EventScript_RematchHuey
	msgbox OlivineLighthouse_Text_SailorHueyAfter, MSGBOX_AUTOCLOSE
	end

OlivineLighthouse_Text_SailorHueyAfter::
	.string "¡Qué poderío! ¿Qué te parecería\n"
	.string "surcar los mares conmigo?$"

OlivineLighthouse_EventScript_RematchHuey::
	trainerbattle_rematch TRAINER_HUEY_HNS, OlivineLighthouse_Text_HueyRematchIntro, OlivineLighthouse_Text_HueyRematchDefeat
	msgbox OlivineLighthouse_Text_HueyPostRematch, MSGBOX_AUTOCLOSE
	end

OlivineLighthouse_Text_HueyPostRematch::
	.string "¡Qué poderío! ¿Qué te parecería\n"
	.string "surcar los mares conmigo?$"

OlivineLighthouse_Text_HueyRematchDefeat::
	.string "¡Uf!\n"
	.string "¡He perdido!$"

OlivineLighthouse_Text_HueyRematchIntro::
	.string "¡Los lobos de mar siempre están\n"
	.string "deseando echar un buen combate!$"

OlivineLighthouse_EventScript_RegisterHuey::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox OlivineLighthouse_Text_HueyRegister, MSGBOX_DEFAULT
	release
	end

OlivineLighthouse_Text_HueyRegister::
	.string "¡Qué poderío! ¿Qué te parecería\n"
	.string "surcar los mares conmigo?$"

OlivineLighthouse_Text_SailorHueyBeaten::
	.string "¡Uf!\n"
	.string "¡He perdido!$"

OlivineLighthouse_Text_SailorHueySeen::
	.string "¡Los lobos de mar siempre están\n"
	.string "deseando echar un buen combate!$"

OlivineLighthouse_EventScript_GentlemanAlfred::
    trainerbattle_single TRAINER_ALFRED_HNS, OlivineLighthouse_Text_GentlemanAlfredSeen, OlivineLighthouse_Text_GentlemanAlfredBeaten
    msgbox OlivineLighthouse_Text_GentlemanAlfredAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_GentlemanAlfredAfter::
	.string "Amphy ha vuelto al trabajo arriba.\p"
	.string "Los barcos vuelven a ver la luz.$"

@3rd floor==============================================================================================================================

OlivineLighthouse_Text_GentlemanAlfredBeaten::
	.string "¡Ah! Veo que vas en serio.$"

OlivineLighthouse_Text_GentlemanAlfredSeen::
	.string "¿Mmm? Este no es lugar\n"
	.string "para andar jugando.$"

OlivineLighthouse_EventScript_SailorTerrell::
    trainerbattle_single TRAINER_TERRELL_HNS, OlivineLighthouse_Text_SailorTerrellSeen, OlivineLighthouse_Text_SailorTerrellBeaten
    msgbox OlivineLighthouse_Text_SailorTerrellAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorTerrellAfter::
	.string "Siempre que vuelvo a Ciudad Olivo,\n"
	.string "visito el Gimnasio.\p"
	.string "El tipo de los Pokémon de la LÍDER\n"
	.string "cambió sin que me diera cuenta.$"

OlivineLighthouse_Text_SailorTerrellBeaten::
	.string "Eres amable y fuerte a la vez…$"

OlivineLighthouse_Text_SailorTerrellSeen::
	.string "Los marineros somos amables y\n"
	.string "fuertes. ¿Y tú qué tal?$"

OlivineLighthouse_EventScript_BirdKeeperTheo::
    trainerbattle_single TRAINER_THEO_HNS, OlivineLighthouse_Text_BirdKeeperTheoSeen, OlivineLighthouse_Text_BirdKeeperTheoBeaten
    msgbox OlivineLighthouse_Text_BirdKeeperTheoAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_BirdKeeperTheoAfter::
	.string "Vine a ver la luz de Amphy.\p"
	.string "Ahora intento encontrar el camino\n"
	.string "hasta la sala de la linterna.$"

OlivineLighthouse_Text_BirdKeeperTheoBeaten::
	.string "Te dejo seguir con la subida…$"

OlivineLighthouse_Text_BirdKeeperTheoSeen::
	.string "¿Qué haces aquí? ¿Solo has venido\n"
	.string "a mirar? ¡Te sugiero que te vayas!$"

OlivineLighthouse_EventScript_GentlemanPreston::
    trainerbattle_single TRAINER_PRESTON_HNS, OlivineLighthouse_Text_GentlemanPrestonSeen, OlivineLighthouse_Text_GentlemanPrestonBeaten
    msgbox OlivineLighthouse_Text_GentlemanPrestonAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_GentlemanPrestonAfter::
	.string "Yasmina solía usar Pokémon de tipo\n"
	.string "ROCA como Onix.$"

@4th floor==============================================================================================================================

OlivineLighthouse_Text_GentlemanPrestonBeaten::
	.string "…Ay… Debo entrenar algo más…$"

OlivineLighthouse_Text_GentlemanPrestonSeen::
	.string "Viajo por el mundo entrenando a mis\n"
	.string "Pokémon. Quiero combatir contigo.$"

OlivineLighthouse_EventScript_SailorKent::
    trainerbattle_single TRAINER_KENT_HNS, OlivineLighthouse_Text_SailorKentSeen, OlivineLighthouse_Text_SailorKentBeaten
    msgbox OlivineLighthouse_Text_SailorKentAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorKentAfter::
	.string "La farmacia de Ciudad Orquídea\n"
	.string "ayudó a Amphy a recuperarse.$"

OlivineLighthouse_Text_SailorKentBeaten::
	.string "Tampoco me sale una sonrisa…$"

OlivineLighthouse_Text_SailorKentSeen::
	.string "Yasmina pasaba noches enteras aquí\n"
	.string "cuidando de Amphy.\p"
	.string "¡Yo haría lo mismo por mis Pokémon!$"

OlivineLighthouse_EventScript_LassConnie::
    trainerbattle_single TRAINER_CONNIE_HNS, OlivineLighthouse_Text_LassConnieSeen, OlivineLighthouse_Text_LassConnieBeaten
    msgbox OlivineLighthouse_Text_LassConnieAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_LassConnieAfter::
	.string "Me alegro de que Amphy ya esté\n"
	.string "bien para iluminar el mar otra vez.\p"
	.string "Yasmina podrá volver a su Gimnasio.$"

@5th floor==============================================================================================================================

OlivineLighthouse_Text_LassConnieBeaten::
	.string "¡Aaah! ¡Mis Pokémon!$"

OlivineLighthouse_Text_LassConnieSeen::
	.string "Subo a ver a Amphy.\p"
	.string "¿Qué tal un combate de camino?$"

OlivineLighthouse_EventScript_BirdKeeperDenis::
    trainerbattle_single TRAINER_DENIS_HNS, OlivineLighthouse_Text_BirdKeeperDenisSeen, OlivineLighthouse_Text_BirdKeeperDenisBeaten
    msgbox OlivineLighthouse_Text_BirdKeeperDenisAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_BirdKeeperDenisAfter::
	.string "Mi Pokémon aprendió a usar VUELO en\n"
	.string "Ciudad Orquídea.\p"
	.string "En fin, como he perdido, cruzaré\n"
	.string "el mar usando VUELO…$"

@6th floor==============================================================================================================================

OlivineLighthouse_Text_BirdKeeperDenisBeaten::
	.string "Uy… Se han estrellado…$"

OlivineLighthouse_Text_BirdKeeperDenisSeen::
	.string "Estamos bastante altos aquí.\n"
	.string "Mis Pokémon pájaro están en forma.$"

OlivineLighthouse_EventScript_SailorErnest::
    trainerbattle_single TRAINER_ERNEST_HNS, OlivineLighthouse_Text_SailorErnestSeen, OlivineLighthouse_Text_SailorErnestBeaten
    msgbox OlivineLighthouse_Text_SailorErnestAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorErnestAfter::
	.string "Ser Líder de Gimnasio no consiste\n"
	.string "solo en ser fuerte.\p"
	.string "Un Líder también debe tener\n"
	.string "compasión.$"

OlivineLighthouse_Text_SailorErnestBeaten::
	.string "¡Eh, eh! ¡Eres imparable!$"

OlivineLighthouse_Text_SailorErnestSeen::
	.string "Iba a desafiar a Yasmina en el\n"
	.string "Gimnasio tras mi turno.\p"
	.string "¿Me ayudas a calentar un poco?$"

OlivineLighthouse_Text_AmphyPaluPalulu::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Amphy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Palu! ¡Palulu!$"

SE_J_OlivineCity_Lighthouse_hns_OlivineLighthouse_EventScript_Ampharos::
	msgbox OlivineLighthouse_Text_AmphyPaluPalulu, MSGBOX_NPC
	end

OlivineLighthouse_EventScript_Item_Protein::
    finditem ITEM_PROTEIN
    end

OlivineLighthouse_EventScript_Item_HyperPotion::
    finditem ITEM_HYPER_POTION
    end

SE_J_OlivineCity_Lighthouse_hns_OlivineLighthouse_EventScript_Item_TMSwagger::
	finditem ITEM_TM_SWAGGER
	end

OlivineLighthouse_EventScript_Item_RareCandy::
    finditem ITEM_RARE_CANDY
    end

OlivineLighthouse_EventScript_Item_Ether::
    finditem ITEM_ETHER
    end
