// Natives that use this enum:
//   TASK::TASK_PLAY_ANIM           0xEA47FE3719165B94
//   TASK::TASK_PLAY_ANIM_ADVANCED  0x83CDB10EA29B370B

enum class IKControlFlags
{
	DisableLegIK = (1 << 0),
	DisableArmIK = (1 << 1),
	DisableHeadIK = (1 << 2),
	DisableTorsoIK = (1 << 3),
	DisableTorsoReactIK = (1 << 4),
	UseLegAllowTags = (1 << 5),
	UseLegBlockTags = (1 << 6),
	UseArmAllowTags = (1 << 7),
	UseArmBlockTags = (1 << 8),
	ProcessWeaponHandGrip = (1 << 9),
	UseFPArmLeft = (1 << 10),
	UseFPArmRight = (1 << 11),
	_0x88FF50BE = (1 << 12),
	DisableTorsoVehicleIK = (1 << 13),
	DisableProneIK = (1 << 14),
	Upperbody = (1 << 15),
	UpperbodyTags = (1 << 16),
	_0xFCDC149B = (1 << 17),
	_0x5465E64A = (1 << 18),
	DisableLegPostureIK = (1 << 19),
	_0x32939A0E = (1 << 20),
	BlockNonAnimsceneLooks = (1 << 21),
	_0x3CC5DD38 = (1 << 22),
	_0xB819088C = (1 << 23),
	DisableContourIK = (1 << 24),
	_0xF9E28A5F = (1 << 25),
	_0x983AE6C1 = (1 << 26),
	_0x5B5D2BEF = (1 << 27),
	_0xA4F64B54 = (1 << 28),
	DisableTwoBoneIK = (1 << 29),
	_0x0C1380EC = (1 << 30),
};
