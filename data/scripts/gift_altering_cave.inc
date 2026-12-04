MysteryGiftScript_AlteringCave::
	setvaddress MysteryGiftScript_AlteringCave
	addvar VAR_ALTERING_CAVE_WILD_SET, 1
	vgoto_if_ne VAR_ALTERING_CAVE_WILD_SET, (NUM_ALTERING_CAVE_TABLES + 1), MysteryGiftScript_AlteringCave_
	setvar VAR_ALTERING_CAVE_WILD_SET, 0
MysteryGiftScript_AlteringCave_:
	lock
	faceplayer
	vmessage sText_MysteryGiftAlteringCave
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftAlteringCave:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.\p"
	.string "Es gibt ein Gerücht über Sichtungen\n"
	.string "seltener Pokémon.\p"
	.string "Sie sollen in der Wandelhöhle auf\n"
	.string "Route 103 gesichtet worden sein.\p"
	.string "Vielleicht lohnt es sich für dich,\n"
	.string "diesem Gerücht nachzugehen.$"
