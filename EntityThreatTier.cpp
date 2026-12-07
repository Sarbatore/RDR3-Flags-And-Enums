// Natives that use this enum:
//   ENTITY::_SET_ENTITY_THREAT_TIER  0x4B436BAC8CBE9B07
//   ENTITY::_GET_ENTITY_THREAT_TIER  0xE12F56CB25D9CE23

enum class EntityThreatTier
{
	None = -1,
	Low = 0,
	Med = 1,
	High = 2,
};
