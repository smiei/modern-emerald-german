MysteryGiftScript_VisitingTrainer::
	setvaddress MysteryGiftScript_VisitingTrainer
	special ValidateEReaderTrainer
	vgoto_if_eq VAR_RESULT, 0, MysteryGiftScript_VisitingTrainerArrived
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerInstructions
	waitmessage
	waitbuttonpress
	release
	end

MysteryGiftScript_VisitingTrainerArrived:
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerArrived
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftVisitingTrainerInstructions:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.\p"
	.string "Mit dieser Wunderkarte kannst du an\n"
	.string "einer Umfrage im PokéMarkt\l"
	.string "teilnehmen.\p"
	.string "Nutze diese Umfragen, um Trainer\n"
	.string "nach Xeneroville einzuladen.\p"
	.string "…Ich verrate dir ein geheimes\n"
	.string "Passwort für eine Umfrage:\p"
	.string "“Gib Mir\n"
	.string "Toller Trainer”\p"
	.string "Trag das in eine Umfrage ein und\n"
	.string "sende es an das Drahtlose\l"
	.string "Kommunikationssystem.$"

sText_MysteryGiftVisitingTrainerArrived:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.\p"
	.string "Ein Trainer ist in Xeneroville\n"
	.string "eingetroffen und sucht nach dir.\p"
	.string "Wir wünschen dir viel Spaß beim\n"
	.string "Kampf gegen den Gast-Trainer.\p"
	.string "Mit anderen Passwörtern kannst du\n"
	.string "weitere Trainer einladen.\p"
	.string "Such ruhig nach anderen Passwörtern,\n"
	.string "die funktionieren könnten.$"
