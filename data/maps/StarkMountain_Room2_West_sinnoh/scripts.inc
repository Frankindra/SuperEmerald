StarkMountain_Room2_West_sinnoh_MapScripts::
	.byte 0

StarkMountain_Room2_EventScript_Keenan::
	trainerbattle_single TRAINER_DALTON_1_SINNOH, StarkMountain_Room2_Text_KeenanIntro, StarkMountain_Room2_Text_KeenanDefeat
	msgbox StarkMountain_Room2_Text_KeenanPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_KeenanPost::
	.string "Puede que la victoria no tenga\n"
	.string "sentido, ¡pero seguiré luchando!\p"
	.string "¡Eso es lo que me hace Entrenador!$"

StarkMountain_Room2_Text_KeenanDefeat::
	.string "Cada vez tengo menos certezas…$"

StarkMountain_Room2_Text_KeenanIntro::
	.string "Qué significa ganar combates…\n"
	.string "Eso es lo que busco.\p"
	.string "¡Enséñamelo si puedes!$"

StarkMountain_Room2_EventScript_Kassandra::
	trainerbattle_single TRAINER_DALTON_2_SINNOH, StarkMountain_Room2_Text_KassandraIntro, StarkMountain_Room2_Text_KassandraDefeat
	msgbox StarkMountain_Room2_Text_KassandraPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_KassandraPost::
	.string "Los Pokémon de aquí deben de luchar\n"
	.string "entre sí a todas horas.\p"
	.string "Por eso son tan fuertes en esta\n"
	.string "zona.$"

StarkMountain_Room2_Text_KassandraDefeat::
	.string "Tu dedicación se ha impuesto.$"

StarkMountain_Room2_Text_KassandraIntro::
	.string "¿Has llegado hasta aquí por los\n"
	.string "Pokémon? Qué dedicación.$"

StarkMountain_Room2_EventScript_Stefan::
	trainerbattle_single TRAINER_BERNIE_4_SINNOH, StarkMountain_Room2_Text_StefanIntro, StarkMountain_Room2_Text_StefanDefeat
	msgbox StarkMountain_Room2_Text_StefanPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_StefanPost::
	.string "Para mí, el tiempo es el tejido que\n"
	.string "hilan los recuerdos, uno tras otro…$"

StarkMountain_Room2_Text_StefanDefeat::
	.string "Otro recuerdo… En una cadena de\n"
	.string "recuerdos.$"

StarkMountain_Room2_Text_StefanIntro::
	.string "Déjame comprobar si lo sabes.\n"
	.string "¿Qué es el tiempo?$"

StarkMountain_Room2_EventScript_Jasmin::
	trainerbattle_single TRAINER_BERNIE_5_SINNOH, StarkMountain_Room2_Text_JasminIntro, StarkMountain_Room2_Text_JasminDefeat
	msgbox StarkMountain_Room2_Text_JasminPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_JasminPost::
	.string "Para mí, el espacio es donde nacen\n"
	.string "los recuerdos…$"

StarkMountain_Room2_Text_JasminDefeat::
	.string "Y otro más… Ha nacido un nuevo\n"
	.string "recuerdo.$"

StarkMountain_Room2_Text_JasminIntro::
	.string "¿Sabrías responderme a esto?\n"
	.string "¿Qué es el espacio?$"

StarkMountain_Room2_EventScript_Drake::
	trainerbattle_single TRAINER_ETHAN_1_SINNOH, StarkMountain_Room2_Text_DrakeIntro, StarkMountain_Room2_Text_DrakeDefeat
	msgbox StarkMountain_Room2_Text_DrakePost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_DrakePost::
	.string "Parece que a mis Pokémon les gusta\n"
	.string "mucho este sitio.$"

StarkMountain_Room2_Text_DrakeDefeat::
	.string "Perder no es motivo de alegría…$"

StarkMountain_Room2_Text_DrakeIntro::
	.string "Dragones y una montaña ardiente…\n"
	.string "¡Es una estampa de lo más clásica!$"

StarkMountain_Room2_EventScript_Jarrett::
	trainerbattle_single TRAINER_ETHAN_2_SINNOH, StarkMountain_Room2_Text_JarrettIntro, StarkMountain_Room2_Text_JarrettDefeat
	msgbox StarkMountain_Room2_Text_JarrettPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_JarrettPost::
	.string "¡Me encanta ver a gente que quiere\n"
	.string "a los Pokémon más que a nada!$"

StarkMountain_Room2_Text_JarrettDefeat::
	.string "Al perder me ha quedado claro.\n"
	.string "¡Te vuelven loco los Pokémon!$"

StarkMountain_Room2_Text_JarrettIntro::
	.string "¡Oye rugir mis puños de hierro!\n"
	.string "¡Buenas! ¡Estoy loco por el kárate!$"

StarkMountain_Room2_EventScript_Skylar::
	trainerbattle_single TRAINER_DALTON_3_SINNOH, StarkMountain_Room2_Text_SkylarIntro, StarkMountain_Room2_Text_SkylarDefeat
	msgbox StarkMountain_Room2_Text_SkylarPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_SkylarPost::
	.string "Puedes subir todo lo que quieras de\n"
	.string "nivel, pero eso no asegura ganar.\p"
	.string "Aun así seguimos intentando mejorar.\n"
	.string "Eso es lo que nos hace Entrenadores.$"

StarkMountain_Room2_Text_SkylarDefeat::
	.string "Hemos caído…\n"
	.string "No hemos podido aguantar…$"

StarkMountain_Room2_Text_SkylarIntro::
	.string "Nací en Pueblo Aromaflor. ¡Qué\n"
	.string "emoción estar aquí!\p"
	.string "Nos ha costado mucho llegar hasta\n"
	.string "aquí. ¡No volveremos a perder!$"

StarkMountain_Room2_EventScript_Natasha::
	trainerbattle_single TRAINER_DALTON_4_SINNOH, StarkMountain_Room2_Text_NatashaIntro, StarkMountain_Room2_Text_NatashaDefeat
	msgbox StarkMountain_Room2_Text_NatashaPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_NatashaPost::
	.string "Entrenar más en la Torre Batalla…\n"
	.string "Eso es lo que haré.$"

StarkMountain_Room2_Text_NatashaDefeat::
	.string "Pero… ¡si llevaba una buena racha!$"

StarkMountain_Room2_Text_NatashaIntro::
	.string "¡He venido aquí tras abrirme paso\n"
	.string "ganando en la Torre Batalla!$"

StarkMountain_Room2_EventScript_Chelsey::
	trainerbattle_single TRAINER_DALTON_5_SINNOH, StarkMountain_Room2_Text_ChelseyIntro, StarkMountain_Room2_Text_ChelseyDefeat
	msgbox StarkMountain_Room2_Text_ChelseyPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_ChelseyPost::
	.string "El poder psíquico es un misterio\n"
	.string "que desafía toda explicación.\p"
	.string "Pero si todo tuviera explicación,\n"
	.string "el mundo sería muy aburrido.$"

StarkMountain_Room2_Text_ChelseyDefeat::
	.string "Esto me pasa por hablar más de la\n"
	.string "cuenta…$"

StarkMountain_Room2_Text_ChelseyIntro::
	.string "¡Usaré mi misterioso poder psíquico\n"
	.string "para hacerte polvo!$"

StarkMountain_Room2_EventScript_Sterling::
	trainerbattle_single TRAINER_BERNIE_1_SINNOH, StarkMountain_Room2_Text_SterlingIntro, StarkMountain_Room2_Text_SterlingDefeat
	msgbox StarkMountain_Room2_Text_SterlingPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_SterlingPost::
	.string "¿Mi don de la premonición no es para\n"
	.string "tanto, al final?$"

StarkMountain_Room2_Text_SterlingDefeat::
	.string "¡Esto no tiene nada de maravilloso!$"

StarkMountain_Room2_Text_SterlingIntro::
	.string "Esta mañana tuve una revelación.\p"
	.string "Sabía que hoy tendría aquí un\n"
	.string "encuentro maravilloso.$"

StarkMountain_Room2_EventScript_Krystal::
	trainerbattle_single TRAINER_BERNIE_2_SINNOH, StarkMountain_Room2_Text_KrystalIntro, StarkMountain_Room2_Text_KrystalDefeat
	msgbox StarkMountain_Room2_Text_KrystalPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_KrystalPost::
	.string "La MO VUELO no sirve dentro de las\n"
	.string "cuevas. Qué lástima.$"

StarkMountain_Room2_Text_KrystalDefeat::
	.string "No logramos levantar el vuelo…$"

StarkMountain_Room2_Text_KrystalIntro::
	.string "¡Con un solo aleteo, mis aves\n"
	.string "apagan las brasas de la hostilidad!$"

StarkMountain_Room2_EventScript_Ray::
	trainerbattle_single TRAINER_BERNIE_3_SINNOH, StarkMountain_Room2_Text_RayIntro, StarkMountain_Room2_Text_RayDefeat
	msgbox StarkMountain_Room2_Text_RayPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_RayPost::
	.string "Aunque mi equipo puede romper\n"
	.string "ladrillos y hacer añicos las rocas,\p"
	.string "¡no ha logrado mellar tu espíritu!$"

StarkMountain_Room2_Text_RayDefeat::
	.string "¡No estuvimos a la altura!$"

StarkMountain_Room2_Text_RayIntro::
	.string "Mis Pokémon pueden destruirlo todo.\n"
	.string "¿Y crees que puedes ganar?!$"

StarkMountain_Room2_EventScript_Abel::
	trainerbattle_single TRAINER_ETHAN_3_SINNOH, StarkMountain_Room2_Text_AbelIntro, StarkMountain_Room2_Text_AbelDefeat
	msgbox StarkMountain_Room2_Text_AbelPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_AbelPost::
	.string "Los Pokémon que hay por aquí no te\n"
	.string "pondrán fácil seguir adelante.$"

StarkMountain_Room2_Text_AbelDefeat::
	.string "¡No eres alguien a quien se pueda\n"
	.string "tomar a la ligera!$"

StarkMountain_Room2_Text_AbelIntro::
	.string "Quienes entrenan aquí con sus Pokémon\n"
	.string "no son nada fáciles de vencer.\p"
	.string "¡Todos guardan algún as en la manga!$"

StarkMountain_Room2_EventScript_Monique::
	trainerbattle_single TRAINER_ETHAN_4_SINNOH, StarkMountain_Room2_Text_MoniqueIntro, StarkMountain_Room2_Text_MoniqueDefeat
	msgbox StarkMountain_Room2_Text_MoniquePost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_MoniquePost::
	.string "Vinimos sin prepararnos nada para\n"
	.string "esta pequeña aventura…$"

StarkMountain_Room2_Text_MoniqueDefeat::
	.string "Jo… ¡Me he quedado sin objetos\n"
	.string "útiles!$"

StarkMountain_Room2_Text_MoniqueIntro::
	.string "¡Ya estamos listos! ¡Solo falta\n"
	.string "empezar a combatir!$"

StarkMountain_Room2_EventScript_Harlan::
	trainerbattle_single TRAINER_ETHAN_5_SINNOH, StarkMountain_Room2_Text_HarlanIntro, StarkMountain_Room2_Text_HarlanDefeat
	msgbox StarkMountain_Room2_Text_HarlanPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_HarlanPost::
	.string "Puede parecerte raro, pero el olor a\n"
	.string "azufre del gas volcánico\p"
	.string "es lo que me atrae hasta aquí.$"

StarkMountain_Room2_Text_HarlanDefeat::
	.string "Os habéis ganado el derecho a estar\n"
	.string "aquí, tanto tú como tus Pokémon.$"

StarkMountain_Room2_Text_HarlanIntro::
	.string "¿Qué esperas conseguir aquí?\n"
	.string "¡Eso lo decidiré yo!$"

StarkMountain_Room2_EventScript_Kenny::
	trainerbattle_single TRAINER_JEFFREY_1_SINNOH, StarkMountain_Room2_Text_KennyIntro, StarkMountain_Room2_Text_KennyDefeat
	msgbox StarkMountain_Room2_Text_KennyPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Room2_Text_KennyPost::
	.string "Ese Pokémon mítico que duerme en lo\n"
	.string "más hondo de un volcán…\p"
	.string "¿Será un Pokémon de tipo Dragón?$"

StarkMountain_Room2_Text_KennyDefeat::
	.string "No queda nada…$"

StarkMountain_Room2_Text_KennyIntro::
	.string "¿Tú también buscas al Pokémon\n"
	.string "mítico? ¡Pues luchemos!$"
