// Natives that use this enum:
//   GRAPHICS::ANIMPOSTFX_HAS_EVENT_TRIGGERED_BY_STACKHASH  0x9AB192A9EF980EED

enum class AnimPostFXEventType
{
	Invalid = -1,
	OnStart = 0,
	OnStop = 1,
	OnFrame = 2,
	OnStartOnStop = 3,
	OnStartOnStopOnFrame = 4,
	OnStartOnFrame = 5,
	OnStopOnFrame = 6,
};
