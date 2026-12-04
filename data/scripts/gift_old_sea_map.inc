MysteryGiftScript_OldSeaMap::
	setvaddress MysteryGiftScript_OldSeaMap
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_OLD_SEA_MAP, OldSeaMap_Obtained
	vgoto_if_set FLAG_CAUGHT_MEW, OldSeaMap_Obtained
	checkitem ITEM_OLD_SEA_MAP
	vgoto_if_eq VAR_RESULT, TRUE, OldSeaMap_Obtained
	vmessage sText_MysteryGiftOldSeaMapForYou
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_OLD_SEA_MAP
	vgoto_if_eq VAR_RESULT, FALSE, OldSeaMap_NoBagSpace
	giveitem ITEM_OLD_SEA_MAP
	setflag FLAG_ENABLE_SHIP_FARAWAY_ISLAND
	setflag FLAG_RECEIVED_OLD_SEA_MAP
	vmessage sText_MysteryGiftOldSeaMapUseAtPort
	waitmessage
	waitbuttonpress
	release
	end

OldSeaMap_NoBagSpace:
	vmessage sText_MysteryGiftOldSeaMapBagFull
	waitmessage
	waitbuttonpress
	release
	end

OldSeaMap_Obtained:
	vmessage sText_MysteryGiftOldSeaMapThankYou
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftOldSeaMapForYou:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.\p"
	.string "Lass mich prüfen - du bist {PLAYER}?\p"
	.string "Wir haben diese Alte Karte erhalten,\n"
	.string "die an dich adressiert ist.$"

sText_MysteryGiftOldSeaMapUseAtPort:
	.string "Sie scheint für den Hafen von\n"
	.string "Seegrasulb City bestimmt zu sein.\p"
	.string "Probier es doch mal aus und schau,\n"
	.string "was es damit auf sich hat!$"

sText_MysteryGiftOldSeaMapThankYou:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.$"

sText_MysteryGiftOldSeaMapBagFull:
	.string "Oh, tut mir Leid, {PLAYER}.\n"
	.string "Deine Basis-Items-Tasche ist voll.\p"
	.string "Lagere bitte etwas auf deinem PC\n"
	.string "und komm dann wieder.$"
