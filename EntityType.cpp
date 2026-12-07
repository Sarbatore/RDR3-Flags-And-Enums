// Natives that use this enum:
//   ENTITY::GET_ENTITY_TYPE           0x97F696ACA466B4E0
//   ENTITY::_GET_ENTITIES_IN_VOLUME   0x886171A12F400B89
//   ENTITY::_GET_ENTITIES_NEAR_POINT  0x59B57C4B06531E1E

enum class EntityType
{
	None = 0,
	Ped = 1,
	Vehicle = 2,
	Object = 3,
};
