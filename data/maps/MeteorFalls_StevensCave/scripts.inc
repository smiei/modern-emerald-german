.set LOCALID_STEVEN, 1

MeteorFalls_StevensCave_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, EncounterTable
	map_script MAP_SCRIPT_ON_TRANSITION, EncounterTable
	.byte 0

MeteorFalls_StevensCave_EventScript_Steven::
	lock
	goto_if_set FLAG_STEVEN_REMATCH, MeteorFalls_StevensCave_EventScript_StevenRematch
	goto_if_set FLAG_DEFEATED_METEOR_FALLS_STEVEN, MeteorFalls_StevensCave_EventScript_Defeated
	waitse
	playse SE_PIN
	applymovement LOCALID_STEVEN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_STEVEN, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_STEVEN, MeteorFalls_StevensCave_Text_StevenDefeat
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_METEOR_FALLS_STEVEN
	setflag FLAG_SIDNEY_REMATCH
	setflag FLAG_PHOEBE_REMATCH
	setflag FLAG_GLACIA_REMATCH
	setflag FLAG_DRAKE_REMATCH
	setflag FLAG_WALLACE_REMATCH
	release
	end

MeteorFalls_StevensCave_EventScript_StevenRematch::
	waitse
	playse SE_PIN
	applymovement LOCALID_STEVEN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_STEVEN, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst2, MSGBOX_DEFAULT
	getpartysize
	goto_if_eq VAR_RESULT, 1, MeteorFalls_StevensCave_EventScript_StevenRematch_ForceSingles
	setflag FLAG_SYS_SET_BATTLE_BGM
	setvar VAR_TEMP_F, MUS_HG_VS_CHAMPION
	trainerbattle_no_intro TRAINER_STEVEN_2_DOUBLE, MeteorFalls_StevensCave_Text_StevenDefeat2
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue2, MSGBOX_DEFAULT
	clearflag FLAG_STEVEN_REMATCH
	goto_if_unset FLAG_ARCEUS_EGG_GIVE MeteorFalls_StevensCave_EventScript_StevenArceusEvent
	release
	end

MeteorFalls_StevensCave_EventScript_StevenRematch_ForceSingles::
	setflag FLAG_SYS_SET_BATTLE_BGM
	setvar VAR_TEMP_F, MUS_HG_VS_CHAMPION
	trainerbattle_no_intro TRAINER_STEVEN_2_SINGLE, MeteorFalls_StevensCave_Text_StevenDefeat2
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue2, MSGBOX_DEFAULT
	clearflag FLAG_STEVEN_REMATCH
	goto_if_unset FLAG_ARCEUS_EGG_GIVE MeteorFalls_StevensCave_EventScript_StevenArceusEvent
	release
	end

MeteorFalls_StevensCave_EventScript_Defeated::
	applymovement LOCALID_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
	release
	end

MeteorFalls_StevensCave_EventScript_StevenArceusEvent::
	msgbox MeteorFalls_StevensCave_Text_ArceusEvent1, MSGBOX_DEFAULT
	setflag FLAG_ARCEUS_EGG_GIVE
	playfanfare MUS_OBTAIN_ITEM
	message LavaridgeTown_Text_ReceivedTheEgg
	waitfanfare
	giveegg SPECIES_ARCEUS
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, MeteorFalls_StevensCave_EventScript_StevenArceusEventToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, MeteorFalls_StevensCave_EventScript_StevenArceusEventToPC
	release
	end

MeteorFalls_StevensCave_EventScript_StevenArceusEventToParty::
	call Common_EventScript_GetGiftMonPartySlot
	msgbox MeteorFalls_StevensCave_Text_ArceusEvent2, MSGBOX_DEFAULT
	release
	end

MeteorFalls_StevensCave_EventScript_StevenArceusEventToPC::
	call Common_EventScript_TransferredToPC
	msgbox MeteorFalls_StevensCave_Text_ArceusEvent2, MSGBOX_DEFAULT
	release
	end

MeteorFalls_StevensCave_Text_ArceusEvent1:
	.string "Und… Ich möchte dir etwas geben,\n"
	.string "das ich hier beim Graben fand.\p"
	.string "Es ist ein seltsames Ei.\p"
	.string "Ich trage es seit Wochen bei mir,\n"
	.string "aber es schlüpft einfach nicht.\p"
	.string "Du bist ein stärkerer Trainer als\n"
	.string "ich, vielleicht schaffst du es.$"

MeteorFalls_StevensCave_Text_ArceusEvent2:
	.string "Welches Pokémon legt wohl seine Eier\n"
	.string "zwischen Felsen und verschwindet…\p"
	.string "Vielleicht ein uraltes Pokémon?\p"
	.string "Fufufu… Wer weiß…$"

MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst:
	.string "TROY: Oh, wow, {PLAYER}{KUN}!\n"
	.string "Ich bin erstaunt, dass du mich\l"
	.string "gefunden hast!\p"
	.string "Du, äh… denkst bestimmt, ich bin nur\n"
	.string "verrückt nach Steinen, nicht wahr?\p"
	.string "Nein, das tust du bestimmt nicht.\p"
	.string "Wir haben ja schon als Team im\n"
	.string "MOOSBACH CITY RAUMFAHRTZENTRUM\l"
	.string "gekämpft.\p"
	.string "Da hast du bestimmt einen Eindruck\n"
	.string "davon gewonnen, wie gut ich bin.\p"
	.string "Okay, {PLAYER}{KUN}, wenn du dich auf eine\n"
	.string "ernsthafte Herausforderung einlässt,\l"
	.string "sei auf das Schlimmste gefasst!$"

MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst2:
	.string "Troy: Oh, hey, {PLAYER}{KUN}.\p"
	.string "Du bist zurück. Wassili erzählte mir,\n"
	.string "dass du ihn und alle Top Vier erneut\l"
	.string "besiegt hast. Unglaublich!\p"
	.string "Auch ich bin stärker geworden. Gibst\n"
	.string "du mir wieder eine ernste Prüfung?\p"
	.string "Okay, {PLAYER}{KUN}, fangen wir an!$"

MeteorFalls_StevensCave_Text_StevenDefeat:
	.string "Du…\n"
	.string "Ich hätte nie gedacht, dass du so stark\l"
	.string "werden würdest…$"

MeteorFalls_StevensCave_Text_StevenDefeat2:
	.string "Du…\n"
	.string "Niemand kann dich noch übertreffen.$"

MeteorFalls_StevensCave_Text_MyPredictionCameTrue:
	.string "Troy: Wenn ich so nachdenke, hatte\n"
	.string "ich seit unserem ersten Treffen in der\l"
	.string "Granithöhle in Faustauhaven so ein\l"
	.string "Gefühl.\p"
	.string "Ich dachte, du würdest eines Tages\n"
	.string "Champ werden.\p"
	.string "Meine Vorhersagen treffen meist zu.\p"
	.string "Und wohin führt dein Weg nun?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Fufufu, wie wäre es damit?\p"
	.string "Fordere doch die Top Vier erneut\n"
	.string "heraus. Sie sollen viel stärker\l"
	.string "geworden sein. Was meinst du?$"

MeteorFalls_StevensCave_Text_MyPredictionCameTrue2:
	.string "Troy: Wenn ich so nachdenke, hatte\n"
	.string "ich seit unserem ersten Treffen in der\l"
	.string "Granithöhle in Faustauhaven so ein\l"
	.string "Gefühl.\p"
	.string "Ich dachte, du würdest eines Tages\n"
	.string "stärker werden als ich.\p"
	.string "Meine Vorhersagen treffen meist zu.\p"
	.string "Und wohin führt dein Weg nun?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Fufufu, das kann selbst ich nicht\n"
	.string "sagen.$"
