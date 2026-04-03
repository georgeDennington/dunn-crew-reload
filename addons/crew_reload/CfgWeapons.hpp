// Weapon autoReload settings. Most weapons inherit from CannonCore already.
// Only add a weapon base class here if a modded vehicle's turret won't cycle ammo.
// Find weapon class: currentWeapon vehicle player  (debug console while in vehicle)

class CfgWeapons {
	class Default;

	class CannonCore : Default {
		autoReload = true;
		backgroundReload = true;
	};
	class autocannon_Base_F : CannonCore {
		autoReload = true;
		backgroundReload = true;
	};
};
