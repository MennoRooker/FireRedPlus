VictoryRoad_2F_EventScript_DoubleEdgeTutor::
	lock
	faceplayer
	msgbox Text_DoubleEdgeTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_DoubleEdgeDeclined
	setvar VAR_0x8006, MOVE_TUTOR_DOUBLE_EDGE
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_DoubleEdgeTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_DoubleEdgeDeclined
	release
	end

EventScript_DoubleEdgeDeclined::
	msgbox Text_DoubleEdgeDeclined
	release
	end

EventScript_DoubleEdgeTaught::
	msgbox Text_DoubleEdgeTaught
	release
	end

EventScript_ThunderWaveTutor::
	lock
	faceplayer
	msgbox Text_ThunderWaveTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_ThunderWaveDeclined
	setvar VAR_0x8006, MOVE_TUTOR_THUNDER_WAVE
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_ThunderWaveTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_ThunderWaveDeclined
	release
	end

EventScript_ThunderWaveDeclined::
	msgbox Text_ThunderWaveDeclined
	release
	end

EventScript_ThunderWaveTaught::
	msgbox Text_ThunderWaveTaught
	release
	end

RockTunnel_B1F_EventScript_RockSlideTutor::
	lock
	faceplayer
	msgbox Text_RockSlideTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_RockSlideDeclined
	setvar VAR_0x8006, MOVE_TUTOR_ROCK_SLIDE
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_RockSlideTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_RockSlideDeclined
	release
	end

EventScript_RockSlideDeclined::
	msgbox Text_RockSlideDeclined
	release
	end

EventScript_RockSlideTaught::
	msgbox Text_RockSlideTaught
	release
	end

MtEmber_Exterior_EventScript_ExplosionTutor::
	lock
	faceplayer
	msgbox Text_ExplosionTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_ExplosionDeclined
	setvar VAR_0x8006, MOVE_TUTOR_EXPLOSION
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_ExplosionTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_ExplosionDeclined
	release
	end

EventScript_ExplosionDeclined::
	msgbox Text_ExplosionDeclined
	release
	end

EventScript_ExplosionTaught::
	msgbox Text_ExplosionTaught
	release
	end

Route4_EventScript_MegaPunchTutor::
	lock
	faceplayer
	msgbox Text_MegaPunchTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_MegaPunchDeclined
	setvar VAR_0x8006, MOVE_TUTOR_MEGA_PUNCH
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_MegaPunchTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_MegaPunchDeclined
	release
	end

EventScript_MegaPunchDeclined::
	msgbox Text_MegaPunchDeclined
	release
	end

EventScript_MegaPunchTaught::
	msgbox Text_MegaPunchTaught
	release
	end

Route4_EventScript_MegaKickTutor::
	lock
	faceplayer
	msgbox Text_MegaKickTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_MegaKickDeclined
	setvar VAR_0x8006, MOVE_TUTOR_MEGA_KICK
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_MegaKickTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_MegaKickDeclined
	release
	end

EventScript_MegaKickDeclined::
	msgbox Text_MegaKickDeclined
	release
	end

EventScript_MegaKickTaught::
	msgbox Text_MegaKickTaught
	release
	end

EventScript_DreamEaterTutor::
	lock
	faceplayer
	msgbox Text_DreamEaterTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_DreamEaterDeclined
	setvar VAR_0x8006, MOVE_TUTOR_DREAM_EATER
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_DreamEaterTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_DreamEaterDeclined
	release
	end

EventScript_DreamEaterDeclined::
	msgbox Text_DreamEaterDeclined
	release
	end

EventScript_DreamEaterTaught::
	msgbox Text_DreamEaterTaught
	release
	end

EventScript_SoftboiledTutor::
	lock
	faceplayer
	msgbox Text_SoftboiledTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_SoftboiledDeclined
	setvar VAR_0x8006, MOVE_TUTOR_SOFT_BOILED
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_SoftboiledTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_SoftboiledDeclined
	release
	end

EventScript_SoftboiledDeclined::
	msgbox Text_SoftboiledDeclined
	release
	end

EventScript_SoftboiledTaught::
	msgbox Text_SoftboiledTaught
	release
	end

FuchsiaCity_EventScript_SubstituteTutor::
	lock
	faceplayer
	msgbox Text_SubstituteTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_SubstituteDeclined
	setvar VAR_0x8006, MOVE_TUTOR_SUBSTITUTE
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_SubstituteTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_SubstituteDeclined
	release
	end

EventScript_SubstituteDeclined::
	msgbox Text_SubstituteDeclined
	release
	end

EventScript_SubstituteTaught::
	msgbox Text_SubstituteTaught
	release
	end

SevenIsland_EventScript_SwordsDanceTutor::
	lock
	faceplayer
	msgbox Text_SwordsDanceTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_SwordsDanceDeclined
	setvar VAR_0x8006, MOVE_TUTOR_SWORDS_DANCE
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_SwordsDanceTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_SwordsDanceDeclined
	release
	end

EventScript_SwordsDanceDeclined::
	msgbox Text_SwordsDanceDeclined
	release
	end

EventScript_SwordsDanceTaught::
	msgbox Text_SwordsDanceTaught
	release
	end

PewterCity_Museum_1F_EventScript_SeismicTossTutor::
	lock
	faceplayer
	msgbox Text_SeismicTossTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_SeismicTossDeclined
	setvar VAR_0x8006, MOVE_TUTOR_SEISMIC_TOSS
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_SeismicTossTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_SeismicTossDeclined
	release
	end

EventScript_SeismicTossDeclined::
	msgbox Text_SeismicTossDeclined
	release
	end

EventScript_SeismicTossTaught::
	msgbox Text_SeismicTossTaught
	release
	end

EventScript_CounterTutor::
	lock
	faceplayer
	msgbox Text_CounterTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_CounterDeclined
	setvar VAR_0x8006, MOVE_TUTOR_COUNTER
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_CounterTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_CounterDeclined
	release
	end

EventScript_CounterDeclined::
	msgbox Text_CounterDeclined
	release
	end

EventScript_CounterTaught::
	msgbox Text_CounterTaught
	release
	end

EventScript_MetronomeTutor::
	lock
	faceplayer
	msgbox Text_MetronomeTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_MetronomeDeclined
	setvar VAR_0x8006, MOVE_TUTOR_METRONOME
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_MetronomeTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_MetronomeDeclined
	release
	end

EventScript_MetronomeDeclined::
	msgbox Text_MetronomeDeclined
	release
	end

EventScript_MetronomeTaught::
	msgbox Text_MetronomeTaught
	release
	end

EventScript_MimicTutor::
	goto_if_set FLAG_TUTOR_MIMIC, EventScript_MimicTaught
	msgbox Text_MimicTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_MimicDeclined
	msgbox Text_MimicWhichMon
	setvar VAR_0x8005, MOVETUTOR_MIMIC
	call EventScript_ChooseMoveTutorMon
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, EventScript_MimicDeclined
	removeitem ITEM_POKE_DOLL
	goto EventScript_MimicTaught
	end

EventScript_MimicDeclined::
	msgbox Text_MimicDeclined
	release
	end

EventScript_MimicTaught::
	checkplayergender
	call_if_eq VAR_RESULT, MALE, EventScript_MimicTaughtMale
	call_if_eq VAR_RESULT, FEMALE, EventScript_MimicTaughtFemale
	release
	end

EventScript_MimicTaughtMale::
	msgbox Text_MimicTaughtMale
	return

EventScript_MimicTaughtFemale::
	msgbox Text_MimicTaughtFemale
	return

FourIsland_House1_EventScript_BodySlamTutor::
	lock
	faceplayer
	msgbox Text_BodySlamTeach, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_BodySlamDeclined
	setvar VAR_0x8006, MOVE_TUTOR_BODY_SLAM
	call EventScript_RunMoveTutor
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, EventScript_BodySlamTaught
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, EventScript_BodySlamDeclined
	release
	end

EventScript_BodySlamDeclined::
	msgbox Text_BodySlamDeclined
	release
	end

EventScript_BodySlamTaught::
	msgbox Text_BodySlamTaught
	release
	end

TwoIsland_CapeBrink_House_EventScript_StarterTutor::
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	lock
	faceplayer
	bufferleadmonspeciesname STR_VAR_1
	msgbox Text_UltimateMoveThatMon
	specialvar VAR_RESULT, CapeBrinkGetMoveToTeachLeadPokemon
	goto_if_eq VAR_RESULT, CAPE_BRINK_NO_STARTER, CapeBrinkTutor_EventScript_NoLeadStarter
	goto_if_eq VAR_RESULT, CAPE_BRINK_PLEDGE_MOVE, CapeBrinkTutor_EventScript_PledgeMove
	call_if_eq VAR_FACING, DIR_NORTH, CapeBrinkTutor_EventScript_JumpInPlaceDown
	call_if_eq VAR_FACING, DIR_SOUTH, CapeBrinkTutor_EventScript_JumpInPlaceUp
	call_if_eq VAR_FACING, DIR_EAST, CapeBrinkTutor_EventScript_JumpInPlaceLeft
	call_if_eq VAR_FACING, DIR_WEST, CapeBrinkTutor_EventScript_JumpInPlaceRight
	msgbox Text_AllowMeToTeachMonUltimateMove, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CapeBrinkTutor_EventScript_DeclineMove
	special BufferMoveTutorMoveAndCost
	msgbox Text_MoveTutorTeachForCost, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CapeBrinkTutor_EventScript_DeclineMove
	specialvar VAR_RESULT, CanAffordMoveTutorMove
	goto_if_eq VAR_RESULT, FALSE, EventScript_MoveTutorNoShard
	bufferleadmonspeciesname STR_VAR_1
	msgbox Text_LetMeConferUltimateMove
	closemessage
	fadescreen FADE_TO_BLACK
	goto CapeBrinkTutor_EventScript_ChooseMon

@ Unused
CapeBrinkTutor_EventScript_FadeTaughtMove::
	fadescreen FADE_FROM_BLACK
	goto CapeBrinkTutor_EventScript_TaughtMove
	end

CapeBrinkTutor_EventScript_TaughtMove::
	special PayMoveTutorMove
	msgbox Text_TaughtMove
	release
	end

CapeBrinkTutor_EventScript_ChooseMon::
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, FALSE, CapeBrinkTutor_EventScript_DeclineMove
	goto CapeBrinkTutor_EventScript_TaughtMove
	end

CapeBrinkTutor_EventScript_JumpInPlaceDown::
	applymovement LOCALID_CAPE_BRINK_TUTOR, Movement_JumpInPlaceDown
	waitmovement 0
	return

CapeBrinkTutor_EventScript_JumpInPlaceUp::
	applymovement LOCALID_CAPE_BRINK_TUTOR, Movement_JumpInPlaceUp
	waitmovement 0
	return

CapeBrinkTutor_EventScript_JumpInPlaceLeft::
	applymovement LOCALID_CAPE_BRINK_TUTOR, Movement_JumpInPlaceLeft
	waitmovement 0
	return

CapeBrinkTutor_EventScript_JumpInPlaceRight::
	applymovement LOCALID_CAPE_BRINK_TUTOR, Movement_JumpInPlaceRight
	waitmovement 0
	return

CapeBrinkTutor_EventScript_DeclineMove::
	msgbox Text_YouRejectIt
	release
	end

CapeBrinkTutor_EventScript_NoLeadStarter::
	msgbox Text_JustMistaken
	release
	end

@ Not a max friendship Kanto starter in front, but another starter is in the party:
@ VAR_0x8005 = its Pledge move, STR_VAR_1 = its species, STR_VAR_2 = move name
CapeBrinkTutor_EventScript_PledgeMove::
	msgbox Text_JustMistaken
	msgbox Text_ICanTeachPledgeMove, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CapeBrinkTutor_EventScript_DeclineMove
	call EventScript_TeachTutorMove
	goto_if_eq VAR_RESULT, MOVE_TUTOR_TAUGHT, CapeBrinkTutor_EventScript_TaughtPledge
	goto_if_eq VAR_RESULT, MOVE_TUTOR_DECLINED, CapeBrinkTutor_EventScript_DeclineMove
	release
	end

CapeBrinkTutor_EventScript_TaughtPledge::
	msgbox Text_TaughtPledgeMove
	release
	end

EventScript_ChooseMoveTutorMon::
	special ChooseMonForMoveTutor
	waitstate
	lock
	faceplayer
	return

@ Input:  VAR_0x8006 = MOVE_TUTOR_*
@ Output: VAR_RESULT = MOVE_TUTOR_TAUGHT, MOVE_TUTOR_DECLINED or MOVE_TUTOR_NO_SHARDS
EventScript_RunMoveTutor::
	message Text_MoveTutorWhichMove
	waitmessage
	setvar VAR_0x8004, LISTMENU_MOVE_TUTOR
	special ListMenu
	waitstate
	goto_if_eq VAR_RESULT, 0x7F, EventScript_MoveTutorDeclined
	copyvar VAR_0x8005, VAR_RESULT
	call EventScript_TeachTutorMove
	return

@ Input:  VAR_0x8005 = TUTOR_MOVE_*
@ Output: VAR_RESULT = MOVE_TUTOR_TAUGHT, MOVE_TUTOR_DECLINED or MOVE_TUTOR_NO_SHARDS
EventScript_TeachTutorMove::
	special BufferMoveTutorMoveAndCost
	msgbox Text_MoveTutorTeachForCost, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_MoveTutorDeclined
	specialvar VAR_RESULT, CanAffordMoveTutorMove
	goto_if_eq VAR_RESULT, FALSE, EventScript_MoveTutorNotEnoughShards
	msgbox Text_MoveTutorWhichMon
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, FALSE, EventScript_MoveTutorDeclined
	special PayMoveTutorMove
	setvar VAR_RESULT, MOVE_TUTOR_TAUGHT
	return

EventScript_MoveTutorDeclined::
	setvar VAR_RESULT, MOVE_TUTOR_DECLINED
	return

EventScript_MoveTutorNotEnoughShards::
	msgbox Text_MoveTutorNeedShards
	setvar VAR_RESULT, MOVE_TUTOR_NO_SHARDS
	return

EventScript_MoveTutorNoShard::
	msgbox Text_MoveTutorNeedShards
	release
	end

EventScript_CanOnlyBeLearnedOnce::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox Text_MoveCanOnlyBeLearnedOnce, MSGBOX_YESNO
	normalmsg
	call EventScript_RestorePrevTextColor
	return

Movement_JumpInPlaceDown:
	jump_in_place_down
	step_end

Movement_JumpInPlaceUp:
	jump_in_place_up
	step_end

Movement_JumpInPlaceLeft:
	jump_in_place_left
	step_end

Movement_JumpInPlaceRight:
	jump_in_place_right
	step_end

Text_MoveTutorWhichMove::
	.string "Which move should I teach?$"

Text_MoveTutorTeachForCost::
	.string "{STR_VAR_2} costs these shards:\n"
	.string "{STR_VAR_1}.\p"
	.string "Is that okay?$"

Text_MoveTutorNeedShards::
	.string "You don't have enough shards\n"
	.string "for {STR_VAR_2}.$"

Text_MoveTutorWhichMon::
	.string "Which POKéMON should learn\n"
	.string "{STR_VAR_2}?$"
