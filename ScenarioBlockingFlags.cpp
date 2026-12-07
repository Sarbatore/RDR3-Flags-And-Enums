// Natives that use this enum:
//   PED::ADD_SCENARIO_BLOCKING_AREA     0x1B5C85C612E5256E
//   PED::_ADD_SCENARIO_BLOCKING_VOLUME  0x4C39C95AE5DB1329

enum class ScenarioBlockingFlags
{
	CancelActive = (1 << 0),
	BlockPlayer = (1 << 1),
	BlockAIPeds = (1 << 2),
	BlockVehicles = (1 << 3),
	BlockRansackScenarios = (1 << 4),
	UgcOnly = (1 << 5),
	BlockPeds = BlockPlayer | BlockAIPeds,
	Default = BlockPeds | CancelActive | BlockVehicles,
};
