// Natives that use this enum:
//   CAM::STOP_RENDERING_SCRIPT_CAMS_USING_CATCH_UP  0x8C7C7FF7CF0E5153
//   CAM::SET_CAM_SPLINE_SMOOTHING_STYLE             0x84B3645618E726B0

enum class BlendBackSmoothing
{
	NoSmooth = 0,
	SlowInSmooth = 1,
	SlowOutSmooth = 2,
	SlowInOutSmooth = 3,
	VerySlowIn = 4,
	VerySlowOut = 5,
	VerySlowInSlowOut = 6,
	SlowInVerySlowOut = 7,
	VerySlowInVerySlowOut = 8,
	EaseIn = 9,
	EaseOut = 10,
	QuadraticEaseIn = 11,
	QuadraticEaseOut = 12,
	QuadraticEaseInOut = 13,
	CubicEaseIn = 14,
	CubicEaseOut = 15,
	CubicEaseInOut = 16,
	QuarticEaseIn = 17,
	QuarticEaseOut = 18,
	QuarticEaseInOut = 19,
	QuinticEaseIn = 20,
	QuinticEaseOut = 21,
	QuinticEaseInOut = 22,
	CircularEaseIn = 23,
	CircularEaseOut = 24,
	CircularEaseInOut = 25,
};
