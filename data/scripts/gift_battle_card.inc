MysteryGiftScript_BattleCard::
	setvaddress MysteryGiftScript_BattleCard
	vgoto_if_set FLAG_MYSTERY_GIFT_DONE, MysteryGiftScript_BattleCardInfo
	setorcopyvar VAR_RESULT, GET_CARD_BATTLES_WON
	specialvar VAR_0x8008, GetMysteryGiftCardStat
	vgoto_if_ne VAR_0x8008, REQUIRED_CARD_BATTLES, MysteryGiftScript_BattleCardInfo
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard_WonPrize
	waitmessage
	waitbuttonpress
	giveitem ITEM_POTION
	release
	setflag FLAG_MYSTERY_GIFT_DONE
	end

MysteryGiftScript_BattleCardInfo:
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftBattleCountCard:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.\p"
	.string "Deine Kampfkarte zeichnet deine\n"
	.string "Kämpfe gegen Trainer mit derselben\l"
	.string "Karte auf.\p"
	.string "Suche Trainer mit derselben Karte\n"
	.string "und tritt gegen sie an.\p"
	.string "Die Gesamtrangliste kannst du in\n"
	.string "den Neuigkeiten nachlesen.\p"
	.string "Probier es doch einfach mal aus!$"

sText_MysteryGiftBattleCountCard_WonPrize:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.\p"
	.string "Herzlichen Glückwunsch!\p"
	.string "Du hast einen Preis für drei\n"
	.string "gewonnene Kämpfe erhalten!\p"
	.string "Wir hoffen, das spornt dich zu noch\n"
	.string "mehr Kämpfen an.$"
