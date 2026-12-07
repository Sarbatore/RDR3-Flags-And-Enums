// Natives that use this enum:
//   PED::_SET_PED_ACTION_DISABLE_FLAG                0xB8DE69D9473B7593
//   PED::_CLEAR_PED_ACTION_DISABLE_FLAG              0x949B2F9ED2917F5D
//   PED::_IS_PED_ACTION_DISABLE_FLAG_ENABLED         0xB346C85D49CC998E
//   PED::_SET_PED_TARGET_ACTION_DISABLE_FLAG         0xC163DAC52AC975D3
//   PED::_CLEAR_PED_TARGET_ACTION_DISABLE_FLAG       0xBBF6D1D07C02D00A
//   PED::_IS_PED_TARGET_ACTION_DISABLE_FLAG_ENABLED  0x02AA2096FE00F3E1

enum class ActionDisableFlags
{
	Melee = 0,
	Grapple = 1,
	Attack = 2,
	Knockout = 3,
	Kick = 4,
	Shove = 5,
	Choke = 6,
	Blocking = 7,
	Counter = 8,
	Taunt = 9,
	Dodge = 10,
	Parry = 11,
	LeadIn = 12,
	Disarm = 13,
	FailedTakedown = 14,
	Takedown = 15,
	Execution = 16,
	StealthKill = 17,
	EnvironmentalFlourish = 18,
	Recoil = 19,
	Struggle = 20,
	Escape = 21,
	Reversal = 22,
	Breakout = 23,
	Release = 24,
	Challenge = 25,
	ArmGrab = 26,
	LegGrab = 27,
	Knockdown = 28,
	DeadTargets = 29,
	DefensiveAreaAutoGrapple = 30,
	GrappleTransition = 31,
	AutoShove = 32,
	Tackle = 33,
	PairedTurnAttack = 34,
};
