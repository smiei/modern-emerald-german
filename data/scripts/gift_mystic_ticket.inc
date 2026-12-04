MysteryGiftScript_MysticTicket::
	setvaddress MysteryGiftScript_MysticTicket
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_MYSTIC_TICKET, MysticTicket_Obtained
	vgoto_if_set FLAG_CAUGHT_LUGIA, MysticTicket_Obtained
	vgoto_if_set FLAG_CAUGHT_HO_OH, MysticTicket_Obtained
	checkitem ITEM_MYSTIC_TICKET
	vgoto_if_eq VAR_RESULT, TRUE, MysticTicket_Obtained
	vmessage sText_MysticTicketForYou
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_MYSTIC_TICKET
	vgoto_if_eq VAR_RESULT, FALSE, MysticTicket_NoBagSpace
	giveitem ITEM_MYSTIC_TICKET
	setflag FLAG_ENABLE_SHIP_NAVEL_ROCK
	setflag FLAG_RECEIVED_MYSTIC_TICKET
	vmessage sText_MysticTicketUseAtPort
	waitmessage
	waitbuttonpress
	release
	end

MysticTicket_NoBagSpace:
	vmessage sText_MysticTicketBagFull
	waitmessage
	waitbuttonpress
	release
	end

MysticTicket_Obtained:
	vmessage sText_MysticTicketThankYou
	waitmessage
	waitbuttonpress
	release
	end

sText_MysticTicketForYou:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.\p"
	.string "Du bist sicher {PLAYER}.\n"
	.string "Hier liegt ein Ticket für dich bereit.$"

sText_MysticTicketUseAtPort:
	.string "Es scheint für den Hafen von\n"
	.string "Seegrasulb City bestimmt zu sein.\p"
	.string "Probier es doch mal aus und schau,\n"
	.string "was es damit auf sich hat!$"

sText_MysticTicketThankYou:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.$"

sText_MysticTicketBagFull:
	.string "Oh, tut mir Leid, {PLAYER}.\n"
	.string "Deine Basis-Items-Tasche ist voll.\p"
	.string "Lagere bitte etwas auf deinem PC\n"
	.string "und komm dann wieder.$"
