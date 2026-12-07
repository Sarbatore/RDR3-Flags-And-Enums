// Natives that use this enum:
//   TASK::TASK_PLAY_ANIM           0xEA47FE3719165B94
//   TASK::TASK_PLAY_ANIM_ADVANCED  0x83CDB10EA29B370B

enum class ScriptedAnimFlags
{
	Looping = (1 << 0),
	HoldLastFrame = (1 << 1),
	NotInterruptable = (1 << 2),
	Upperbody = (1 << 3),
	Secondary = (1 << 4),
	AbortOnPedMovement = (1 << 5),
	Additive = (1 << 6),
	OverridePhysics = (1 << 7),
	ExtractInitialOffset = (1 << 8),
	ExitAfterInterrupted = (1 << 9),
	TagSyncIn = (1 << 10),
	TagSyncOut = (1 << 11),
	TagSyncContinuous = (1 << 12),
	ForceStart = (1 << 13),
	UseKinematicPhysics = (1 << 14),
	UseMoverExtraction = (1 << 15),
	DontSuppressLoco = (1 << 16),
	EndsInDeadPose = (1 << 17),
	ActivateRagdollOnCollision = (1 << 18),
	DontExitOnDeath = (1 << 19),
	AbortOnWeaponDamage = (1 << 20),
	DisableForcedPhysicsUpdate = (1 << 21),
	Gesture = (1 << 22),
	SkipIfBlockedByHigherPriorityTask = (1 << 23),
	UseAbsoluteMover = (1 << 24),
	_0xC57F16E7 = (1 << 25),
	UpperbodyTags = (1 << 26),
	ProcessAttachmentsOnStart = (1 << 27),
	ExpandPedCapsuleFromSkeleton = (1 << 28),
	BlendoutWrtLastFrame = (1 << 29),
	DisablePhysicalActivation = (1 << 30),
	DisableReleaseEvents = (1 << 31),
};
