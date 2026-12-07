// Natives that use this enum:
//   VEHICLE::REMOVE_VEHICLE_WINDOW     0x745F15A215F2DDF1
//   VEHICLE::IS_VEHICLE_WINDOW_INTACT  0x0E7910A63E05B12C

enum class VehicleWindowId
{
	WindowsInvalidID = -1,
	Windscreen = 0,
	WindscreenR = 1,
	WindowLF = 2,
	WindowRF = 3,
	WindowLR = 4,
	WindowRR = 5,
	WindowLM = 6,
	WindowRM = 7,
};
