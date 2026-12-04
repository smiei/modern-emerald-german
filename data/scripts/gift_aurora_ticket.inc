MysteryGiftScript_AuroraTicket::
	setvaddress MysteryGiftScript_AuroraTicket
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_AURORA_TICKET, AuroraTicket_Obtained
	vgoto_if_set FLAG_BATTLED_DEOXYS, AuroraTicket_Obtained
	checkitem ITEM_AURORA_TICKET
	vgoto_if_eq VAR_RESULT, TRUE, AuroraTicket_Obtained
	vmessage sText_AuroraTicketForYou
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_AURORA_TICKET
	vgoto_if_eq VAR_RESULT, FALSE, AuroraTicket_NoBagSpace
	giveitem ITEM_AURORA_TICKET
	setflag FLAG_ENABLE_SHIP_BIRTH_ISLAND
	setflag FLAG_RECEIVED_AURORA_TICKET
	vmessage sText_AuroraTicketUseAtPort
	waitmessage
	waitbuttonpress
	release
	end

AuroraTicket_NoBagSpace:
	vmessage sText_AuroraTicketBagFull
	waitmessage
	waitbuttonpress
	release
	end

AuroraTicket_Obtained:
	vmessage sText_AuroraTicketThankYou
	waitmessage
	waitbuttonpress
	release
	end

sText_AuroraTicketForYou:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.\p"
	.string "Du bist sicher {PLAYER}.\n"
	.string "Hier liegt ein Ticket für dich bereit.$"

sText_AuroraTicketUseAtPort:
	.string "Es scheint für den Hafen von\n"
	.string "Seegrasulb City bestimmt zu sein.\p"
	.string "Probier es doch mal aus und schau,\n"
	.string "was es damit auf sich hat!$"

sText_AuroraTicketThankYou:
	.string "Vielen Dank, dass du das Geheim-\n"
	.string "geschehen-System nutzt.$"

sText_AuroraTicketBagFull:
	.string "Oh, tut mir Leid, {PLAYER}.\n"
	.string "Deine Basis-Items-Tasche ist voll.\p"
	.string "Lagere bitte etwas auf deinem PC\n"
	.string "und komm dann wieder.$"
