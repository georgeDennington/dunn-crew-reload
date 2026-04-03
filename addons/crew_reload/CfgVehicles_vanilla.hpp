// Add vehicles here. For each vehicle you need:
//   1. A forward declaration of its PARENT class
//   2. A config block with parent inheritance, maximumLoad and TransportMagazines
//
// To find class names:    typeOf cursorObject                          (Eden debug console)
// To find parent class:   configName inheritsFrom (configFile >> "CfgVehicles" >> "ClassName")
// To find magazine names: magazines vehicle player                    (while in the vehicle)
//
// To exclude a vehicle at runtime (e.g. in its Eden init):
//   this setVariable ["dunn_crew_reload_exclude", true, true];

// --- Parent class forward declarations ---
class B_MBT_01_base_F;
class O_MBT_02_base_F;
class I_MBT_03_base_F;

// Slammer (NATO) - 120mm cannon + 7.62mm coax
class B_MBT_01_cannon_F : B_MBT_01_base_F {
	maximumLoad = 10000;
	class TransportMagazines {
		class _xx_120mm_APFSDS {
			magazine = "24Rnd_120mm_APFSDS_shells_Tracer_Red";
			count = 2;
		};
		class _xx_120mm_HE {
			magazine = "12Rnd_120mm_HE_shells_Tracer_Red";
			count = 2;
		};
		class _xx_120mm_HEAT {
			magazine = "12Rnd_120mm_HEAT_MP_T_Red";
			count = 2;
		};
		class _xx_200Rnd_762 {
			magazine = "200Rnd_762x51_Belt_Red";
			count = 4;
		};
	};
};

// T-100 Varsuk (CSAT) - 120mm cannon + 7.62mm coax
class O_MBT_02_cannon_F : O_MBT_02_base_F {
	maximumLoad = 10000;
	class TransportMagazines {
		class _xx_120mm_APFSDS {
			magazine = "24Rnd_120mm_APFSDS_shells_Tracer_Yellow";
			count = 2;
		};
		class _xx_120mm_HE {
			magazine = "12Rnd_120mm_HE_shells_Tracer_Yellow";
			count = 2;
		};
		class _xx_120mm_HEAT {
			magazine = "12Rnd_120mm_HEAT_MP_T_Yellow";
			count = 2;
		};
		class _xx_200Rnd_762 {
			magazine = "200Rnd_762x51_Belt_Yellow";
			count = 4;
		};
	};
};

// Kuma (AAF) - 120mm cannon + 7.62mm coax
class I_MBT_03_cannon_F : I_MBT_03_base_F {
	maximumLoad = 10000;
	class TransportMagazines {
		class _xx_120mm_APFSDS {
			magazine = "24Rnd_120mm_APFSDS_shells_Tracer_Green";
			count = 2;
		};
		class _xx_120mm_HE {
			magazine = "12Rnd_120mm_HE_shells_Tracer_Green";
			count = 2;
		};
		class _xx_120mm_HEAT {
			magazine = "12Rnd_120mm_HEAT_MP_T_Green";
			count = 2;
		};
		class _xx_200Rnd_762 {
			magazine = "200Rnd_762x51_Belt_Green";
			count = 4;
		};
	};
};
