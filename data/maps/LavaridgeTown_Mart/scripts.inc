LavaridgeTown_Mart_MapScripts::
	.byte 0

LavaridgeTown_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart 0
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Mart_EventScript_Clerk2::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart LavaridgeTown_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
LavaridgeTown_Mart_Pokemart:
	.2byte ITEM_X_SPEED
	.2byte ITEM_NONE
	release
	end

LavaridgeTown_Mart_EventScript_ExpertM::
	msgbox LavaridgeTown_Mart_Text_XSpeedFirstStrike, MSGBOX_NPC
	end

LavaridgeTown_Mart_EventScript_OldWoman::
	msgbox LavaridgeTown_Mart_Text_LocalSpecialtyOnMtChimney, MSGBOX_NPC
	end

LavaridgeTown_Mart_Text_XSpeedFirstStrike:
	.string "Mit X-TEMPO kannst du die INITIATIVE\n"
	.string "im Kampf erhöhen.\p"
	.string "So kann man eventuell den ersten\n"
	.string "Angriff ausführen - ein entscheidender\l"
	.string "Vorteil!$"

LavaridgeTown_Mart_Text_LocalSpecialtyOnMtChimney:
	.string "Auf dem Gipfel des SCHLOTBERGs wird\n"
	.string "eine lokale Spezialität angeboten.\p"
	.string "Gib sie einem Pokémon und es wird\n"
	.string "begeistert sein.$"

