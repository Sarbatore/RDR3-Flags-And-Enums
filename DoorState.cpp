// Natives that use this enum:
//   OBJECT::DOOR_SYSTEM_SET_DOOR_STATE  0x6BAB9442830C7F53
//   OBJECT::DOOR_SYSTEM_GET_DOOR_STATE  0x160AA1B32F6139B8

enum class DoorState
{
	Invalid = -1,
	Unlocked = 0,
	LockedUnbreakable = 1,
	LockedBreakable = 2,
	Num = 3,
};
