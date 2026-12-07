// Natives that use this enum:
//   TASK::TASK_ENTER_VEHICLE                     0xC20E50AA46D09CA8
//   TASK::TASK_LEAVE_VEHICLE                     0xD3DBCE61A490BE02
//   TASK::TASK_LEAVE_ANY_VEHICLE                 0x504D54DF3F6F2247
//   TASK::TASK_MOUNT_ANIMAL                      0x92DB0739813C5186
//   TASK::TASK_DISMOUNT_ANIMAL                   0x48E92D3DDE23C23A
//   TASK::TASK_DISEMBARK_NEAREST_TRAIN_CARRIAGE  0x0A11F3BDEC03ED5F

enum class EnterExitVehicleFlags
{
	None = 0,
	ResumeIfInterrupted = (1 << 0),
	WarpEntryPoint = (1 << 1),
	InterruptDuringGetIn = (1 << 2),
	JackAnyone = (1 << 3),
	WarpPed = (1 << 4),
	InterruptDuringGetOut = (1 << 5),
	DontWaitForVehicleToStop = (1 << 6),
	AllowExteriorEntry = (1 << 7),
	DontCloseDoor = (1 << 8),
	WarpIfDoorIsBlocked = (1 << 9),
	EnterUsingNavmesh = (1 << 10),
	JumpOut = (1 << 12),
	PreferDismountSideWithFewerPeds = (1 << 14),
	DontDefaultWarpIfDoorBlocked = (1 << 16),
	UseLeftEntry = (1 << 17),
	UseRightEntry = (1 << 18),
	JustPullPedOut = (1 << 19),
	BlockSeatShuffling = (1 << 20),
	WarpIfShuffleLinkIsBlocked = (1 << 22),
	DontJackAnyone = (1 << 23),
	WaitForEntryPointToBeClear = (1 << 24),
	UseHitchDismountVariant = (1 << 25),
	ExitSeatOnToVehicle = (1 << 26),
	AllowScriptedTaskAbort = (1 << 27),
	WillShootAtTargetPeds = (1 << 28),
	InterruptAlways = (1 << 29),
	IgnoreEntryFromClosestPoint = (1 << 30),
	AllowJackPlayerPedOnly = (1 << 31),
};
