// Natives that use this enum:
//   ANIMSCENE::_CREATE_ANIM_SCENE  0x1FCA98E33C1437B3

enum class AnimSceneFlags
{
	None = 0,
	Looping = (1 << 0),
	HoldAtEnd = (1 << 1),
	AutoStartWhenLoaded = (1 << 2),
	BlockTimeSlicing = (1 << 3),
	EnableResumeFromLastCheckpoint = (1 << 4),
	AbortSceneOnRequiredEntityRemoval = (1 << 5),
	AdaptToTerrain = (1 << 6),
	ForceDisplayInDebugBar = (1 << 7),
	BlockSkipping = (1 << 8),
	AllowLargeImpactBreakouts = (1 << 9),
	PreventIgnoringCollisionWithParent = (1 << 10),
	EnableLetterBox = (1 << 11),
	DisableScreenEventsIfNoPlayer = (1 << 12),
	PreserveCameraOnPlayerRemoval = (1 << 13),
	MPForceScreenEventsIfNoPlayer = (1 << 14),
	MPRestrictScopeToScriptParticipants = (1 << 15),
};
