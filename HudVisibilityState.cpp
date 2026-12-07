// Natives that use this enum:
//   HUD::_GET_HUD_VISIBILITY_SLOT_STATE  0x7EC0D68233E391AC

enum class HudVisibilityState
{
	None = 0,
	Show = 1,
	Hide = 2,
	AnimatedShow = 3,
	AnimatedHide = 4,
};
