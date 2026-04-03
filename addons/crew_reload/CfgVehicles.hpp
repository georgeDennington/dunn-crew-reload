// Base class ACE actions - these attach Load/Unload to all vehicles of each type.
// You don't need to touch this file. Add vehicles in CfgVehicles_vanilla.hpp.

class CfgVehicles {
	class LandVehicle;
	class Tank;

	// Tanks/MBTs - self-interaction (player must be inside)
	class Tank_F : Tank {
		class ACE_SelfActions {
			class dunn_crew_reload_loadTurretAmmo {
				displayName = "$STR_dunn_crew_reload_load_ammo";
				condition = 1;
				statement = "";
				insertChildren = "_this call dunn_crew_reload_fnc_loadTurretAmmo";
			};
			class dunn_crew_reload_unloadTurretAmmo {
				displayName = "$STR_dunn_crew_reload_unload_ammo";
				condition = 1;
				statement = "";
				insertChildren = "_this call dunn_crew_reload_fnc_unloadTurretAmmo";
			};
		};
	};

	// Cars/MRAPs/trucks - self-interaction (player must be inside)
	class Car : LandVehicle {
		class ACE_SelfActions {
			class dunn_crew_reload_loadTurretAmmo {
				displayName = "$STR_dunn_crew_reload_load_ammo";
				condition = 1;
				statement = "";
				insertChildren = "_this call dunn_crew_reload_fnc_loadTurretAmmo";
			};
			class dunn_crew_reload_unloadTurretAmmo {
				displayName = "$STR_dunn_crew_reload_unload_ammo";
				condition = 1;
				statement = "";
				insertChildren = "_this call dunn_crew_reload_fnc_unloadTurretAmmo";
			};
		};
	};

	// Static weapons - world interaction (player walks up to weapon)
	class StaticWeapon : LandVehicle {
		class ACE_Actions {
			class dunn_crew_reload_loadStaticAmmo {
				displayName = "$STR_dunn_crew_reload_load_ammo";
				distance = 2.5;
				condition = 1;
				statement = "";
				icon = "\z\dunn\addons\crew_reload\ui\icon_load_interact.paa";
				selection = "konec hlavne";
				insertChildren = "_this call dunn_crew_reload_fnc_loadStaticAmmo";
			};
			class dunn_crew_reload_unloadStaticAmmo {
				displayName = "$STR_dunn_crew_reload_unload_ammo";
				distance = 2.5;
				condition = "_this call dunn_crew_reload_fnc_canUnloadStaticAmmo";
				statement = "[_target,_player,2] call dunn_crew_reload_fnc_unloadStaticAmmoTimer";
				icon = "\z\dunn\addons\crew_reload\ui\icon_unload_interact.paa";
				selection = "";
			};
		};
	};

	#include "CfgVehicles_vanilla.hpp"
};
