CanalaveCity_Library_F3_sinnoh_MapScripts::
	.byte 0

CanalaveCity_Library_F3_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_LAKE_VALOR_EXPLODED_3, CanalaveCity_Library_F3_EventScript_PtNpc1_WasThatAnEarthquake
	msgbox CanalaveCity_Library_F3_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F3_Text_PtNpc1_0::
	.string "Cada libro guarda los recuerdos de\n"
	.string "alguien sobre mil lugares y épocas.\p"
	.string "Las bibliotecas no son solo simples\n"
	.string "edificios donde guardar libros.\p"
	.string "Son lugares donde se reúnen muchos\n"
	.string "sitios y épocas distintas.$"

CanalaveCity_Library_F3_EventScript_PtNpc1_WasThatAnEarthquake::
	msgbox CanalaveCity_Library_F3_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F3_Text_PtNpc1_1::
	.string "¿E-eso ha sido un terremoto? ¿No me\n"
	.string "lo he imaginado, verdad?$"

CanalaveCity_Library_F3_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_SN_LAKE_VALOR_EXPLODED_3, CanalaveCity_Library_F3_EventScript_PtNpc2_ImFeelingWobbly
	msgbox CanalaveCity_Library_F3_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F3_Text_PtNpc2_0::
	.string "Siempre se han llevado prestado el\n"
	.string "libro que quiero leer…$"

CanalaveCity_Library_F3_EventScript_PtNpc2_ImFeelingWobbly::
	msgbox CanalaveCity_Library_F3_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F3_Text_PtNpc2_1::
	.string "Me tiembla todo el cuerpo…\p"
	.string "Aunque el temblor ya ha parado,\n"
	.string "sigo teniendo las piernas flojas…$"

CanalaveCity_Library_F3_EventScript_PtSign1::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohMyth
	end

CanalaveCity_Library_F3_EventScript_SNBookSinnohMyth::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadSinnohMyth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookSinnohMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNSinnohMyth, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohMyth::
	.string "“Mito de Sinnoh”\p"
	.string "No des rienda suelta a tu ira, o\n"
	.string "vendrá ???.\p"
	.string "No llores con tristeza, o ??? se\n"
	.string "acercará.\p"
	.string "Cuando la alegría fluya tan natural\n"
	.string "como el aire, eso es la felicidad.\p"
	.string "Que todo ello sea bendecido por la\n"
	.string "mano del gran ???.\p"
	.string "Tales palabras solían recitarse\n"
	.string "como costumbre.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohMyth_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutSinnohMythBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutSinnohMythBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNAskReadSinnohMyth::
	.string "Este libro se titula “Mito de\n"
	.string "Sinnoh”. ¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign2::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign3::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohRegionsMythology
	end

CanalaveCity_Library_F3_EventScript_SNBookSinnohRegionsMythology::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadSinnohRegionsMythology, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookSinnohRegionsMythology_Back
	msgbox CanalaveCity_Library_F3_Text_SNSinnohRegionsMythology, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohRegionsMythology::
	.string "“Mitología de la región de Sinnoh”\p"
	.string "Antaño, cuando Sinnoh acababa de\n"
	.string "crearse, los Pokémon y los humanos\p"
	.string "vivían vidas separadas.\p"
	.string "Eso no quiere decir que no se\n"
	.string "ayudaran. En verdad, sí lo hacían.\p"
	.string "Se intercambiaban bienes y se\n"
	.string "apoyaban mutuamente.\p"
	.string "Un Pokémon propuso a los demás\n"
	.string "ayudar siempre a los humanos.\p"
	.string "Pidió que los Pokémon estuvieran\n"
	.string "dispuestos a aparecer ante ellos.\p"
	.string "Por eso, aún hoy, aparecen Pokémon\n"
	.string "si entramos en la hierba alta.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohRegionsMythology_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutSinnohRegionsMythologyBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutSinnohRegionsMythologyBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNAskReadSinnohRegionsMythology::
	.string "Se titula “Mitología de la región\n"
	.string "de Sinnoh”. ¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign4::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohRegionsMythology
	end

CanalaveCity_Library_F3_EventScript_PtSign5::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohsMyth
	end

CanalaveCity_Library_F3_EventScript_SNBookSinnohsMyth::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadSinnohsMyth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookSinnohsMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNSinnohsMyth, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohsMyth::
	.string "“El mito de Sinnoh”\p"
	.string "Tres Pokémon había.\p"
	.string "En los lagos se sumergieron. Hondo,\n"
	.string "muy hondo, sin tomar aliento.\p"
	.string "Más y más hondo bajaron. Hacia\n"
	.string "abismos asfixiantes se hundieron.\p"
	.string "En lo más hondo se posaron. Desde\n"
	.string "el fondo del lago emergieron.\p"
	.string "Portando consigo el poder de crear\n"
	.string "vastas tierras, volvieron a surgir.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohsMyth_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutSinnohsMythBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutSinnohsMythBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNAskReadSinnohsMyth::
	.string "Este libro se titula “El mito de\n"
	.string "Sinnoh”. ¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign6::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohsMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign7::
	goto CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth
	end

CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadVeilstonesMyth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNVeilstonesMyth1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNVeilstonesMyth2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNVeilstonesMyth3, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNVeilstonesMyth3::
	.string "Hacia los cielos gritó el joven su\n"
	.string "pesar.\p"
	.string "“Al hallar esta espada, cuánto he\n"
	.string "perdido.\p"
	.string "“Ebrio de poder, olvidé que los\n"
	.string "Pokémon también están vivos.\p"
	.string "“Jamás volveré a ser tan cruel.\n"
	.string "Renuncio a la espada y la repudio.\p"
	.string "“Pido perdón, pues fui un necio.”\p"
	.string "Dicho esto, el joven arrojó la\n"
	.string "espada al suelo, partiéndola.\p"
	.string "Al verlo, el Pokémon desapareció\n"
	.string "hacia un lugar invisible…$"

CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutVeilstonesMythBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutVeilstonesMythBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNVeilstonesMyth2::
	.string "El joven, buscando a los Pokémon\n"
	.string "perdidos, emprendió un largo viaje.\p"
	.string "Mucho buscó por tierras lejanas,\n"
	.string "hasta que al fin halló a uno.\p"
	.string "Preguntó: “¿Por qué os escondéis?”.\n"
	.string "A lo que el Pokémon respondió…\p"
	.string "“Si empuñas tu espada para hacernos\n"
	.string "daño, con garras y\p"
	.string "colmillos nos cobraremos el precio.\p"
	.string "“De los tuyos tomaremos tributo,\n"
	.string "pues así debe hacerse.\p"
	.string "“Debe hacerse para protegernos,\n"
	.string "y por ello pido perdón.”\p"
	.string "… ¿Quieres seguir leyendo?$"

CanalaveCity_Library_F3_Text_SNVeilstonesMyth1::
	.string "“El mito de Rocavelo”\p"
	.string "Un joven, inmaduro e ingenuo en su\n"
	.string "inocencia, obtuvo una espada.\p"
	.string "Con ella abatió sin miramientos a\n"
	.string "los Pokémon que le daban sustento.\p"
	.string "Descartaba sin remordimientos a los\n"
	.string "que no tomaba como alimento.\p"
	.string "Al año siguiente no salió ningún\n"
	.string "Pokémon. Las despensas se vaciaron.\p"
	.string "… ¿Quieres seguir leyendo?$"

CanalaveCity_Library_F3_Text_SNAskReadVeilstonesMyth::
	.string "Este libro se titula “El mito de\n"
	.string "Rocavelo”. ¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign8::
	goto CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign9::
	goto CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory
	end

CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadTheOriginalStory, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory_Back
	msgbox CanalaveCity_Library_F3_Text_SNTheOriginalStory1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory_Back
	msgbox CanalaveCity_Library_F3_Text_SNTheOriginalStory2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory_Back
	msgbox CanalaveCity_Library_F3_Text_SNTheOriginalStory3, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNTheOriginalStory3::
	.string "Los dos seres desearon, y de ellos\n"
	.string "nació la materia.\p"
	.string "Los tres seres vivos desearon, y de\n"
	.string "ellos nació el espíritu.\p"
	.string "Ya creado el mundo, el Ser Original\n"
	.string "se sumió en un profundo sueño…$"

CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutTheOriginalStoryBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutTheOriginalStoryBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNTheOriginalStory2::
	.string "De sí mismo, dos seres creó el Ser\n"
	.string "Original.\p"
	.string "El tiempo empezó a girar. El espacio\n"
	.string "comenzó a expandirse.\p"
	.string "De sí mismo de nuevo, tres seres\n"
	.string "vivos creó el Ser Original.\p"
	.string "… ¿Quieres seguir leyendo?$"

CanalaveCity_Library_F3_Text_SNTheOriginalStory1::
	.string "Al principio solo existía un\n"
	.string "agitado torbellino de caos.\p"
	.string "En el corazón del caos, donde todo\n"
	.string "era uno, apareció un huevo.\p"
	.string "Tras surgir de la vorágine, del\n"
	.string "Huevo nació el Ser Original.\p"
	.string "… ¿Quieres seguir leyendo?$"

CanalaveCity_Library_F3_Text_SNAskReadTheOriginalStory::
	.string "Este antiguo libro se titula “La\n"
	.string "historia original”. ¿Lo lees?$"

CanalaveCity_Library_F3_EventScript_PtSign10::
	goto CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory
	end

CanalaveCity_Library_F3_EventScript_PtSign11::
	goto CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth
	end

CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadHorrificMyth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNHorrificMyth, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNHorrificMyth::
	.string "No mires a los ojos al Pokémon.\p"
	.string "En un instante, olvidarás por\n"
	.string "completo quién eres.\p"
	.string "¿Cómo volver a casa, cuando ya no\n"
	.string "queda nada que recordar?\p"
	.string "No toques el cuerpo del Pokémon.\p"
	.string "En tres breves días, toda emoción\n"
	.string "se desvanecerá.\p"
	.string "Sobre todo, jamás hagas daño al\n"
	.string "Pokémon.\p"
	.string "En apenas cinco días, el agresor\n"
	.string "quedará inmóvil por completo.$"

CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutHorrificMythBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutHorrificMythBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNAskReadHorrificMyth::
	.string "Este libro se titula “Un mito\n"
	.string "terrible”. ¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign12::
	goto CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign13::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories
	end

CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNSinnohFolkStories, MSGBOX_DEFAULT
	message CanalaveCity_Library_F3_Text_SNReadWhichStory
	waitmessage
	dynmultichoice 0, 0, FALSE, 4, 0, DYN_MULTICHOICE_CB_NONE, CanalaveCity_Library_F3_Text_SNPart1, CanalaveCity_Library_F3_Text_SNPart2, CanalaveCity_Library_F3_Text_SNPart3, CanalaveCity_Library_F3_Text_SNExit
	switch VAR_RESULT
	case 0, CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_1
	case 1, CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_2
	case 2, CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_3
	msgbox CanalaveCity_Library_F3_Text_SNPutSinnohFolkStoriesBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutSinnohFolkStoriesBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_3::
	msgbox CanalaveCity_Library_F3_Text_SNSinnohFolkStory3, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohFolkStory3::
	.string "“Cuento popular de Sinnoh 3”\p"
	.string "Hubo una vez Pokémon que llegaron a\n"
	.string "estar muy unidos a los humanos.\p"
	.string "Hubo una vez humanos y Pokémon que\n"
	.string "comían juntos en la misma mesa.\p"
	.string "Fue una época en la que no había\n"
	.string "diferencias que los distinguieran.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_2::
	msgbox CanalaveCity_Library_F3_Text_SNSinnohFolkStory2, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohFolkStory2::
	.string "“Cuento popular de Sinnoh 2”\p"
	.string "Vivía un Pokémon en un bosque.\p"
	.string "Allí, el Pokémon se quitaba la piel\n"
	.string "para dormir como un humano.\p"
	.string "Al despertar, el humano se ponía la\n"
	.string "piel del Pokémon y recorría aldeas.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_1::
	msgbox CanalaveCity_Library_F3_Text_SNSinnohFolkStory1, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohFolkStory1::
	.string "“Cuento popular de Sinnoh 1”\p"
	.string "Limpia bien las espinas del Pokémon\n"
	.string "pescado en el mar o en el río.\p"
	.string "Agradécele el alimento que te da y\n"
	.string "deja sus espinas bien limpias.\p"
	.string "Cuando no quede ni rastro en ellas,\n"
	.string "devuélvelas al agua de la que\p"
	.string "vinieron.\p"
	.string "El Pokémon regresará con toda su\n"
	.string "carne, y todo volverá a empezar.$"

CanalaveCity_Library_F3_Text_SNExit::
	.string "SALIR$"

CanalaveCity_Library_F3_Text_SNPart3::
	.string "PARTE 3$"

CanalaveCity_Library_F3_Text_SNPart2::
	.string "PARTE 2$"

CanalaveCity_Library_F3_Text_SNPart1::
	.string "PARTE 1$"

CanalaveCity_Library_F3_Text_SNReadWhichStory::
	.string "¿Qué relato te gustaría leer?$"

CanalaveCity_Library_F3_Text_SNSinnohFolkStories::
	.string "Este libro se titula “Cuentos\n"
	.string "populares de Sinnoh”.$"

CanalaveCity_Library_F3_EventScript_PtSign14::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories
	end

CanalaveCity_Library_F3_EventScript_PtSign15::
	msgbox CanalaveCity_Library_F3_Text_PtSign15, MSGBOX_SIGN
	end

CanalaveCity_Library_F3_Text_PtSign15::
	.string "En esta planta encontrarás muchos\n"
	.string "libros sobre mitos y leyendas de\p"
	.string "la región de Sinnoh.$"

CanalaveCity_Library_F3_EventScript_PtSign16::
	goto CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory
	end

CanalaveCity_Library_F3_EventScript_PtSign17::
	goto CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory
	end

CanalaveCity_Library_F3_EventScript_PtSign18::
	goto CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory
	end

CanalaveCity_Library_F3_EventScript_PtSign19::
	goto CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign20::
	goto CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign21::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories
	end

CanalaveCity_Library_F3_EventScript_PtSign22::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories
	end
