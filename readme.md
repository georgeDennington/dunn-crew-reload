# Adding a Vehicle to Dunn Crew Reload

## 1. Find the vehicle class name

Place the vehicle in Eden editor, point at it, and run in debug console:
```
typeOf cursorObject
```

Example result: `"rhsusf_m1a2sep2d_usarmy"`

## 2. Find its parent class name

In debug console:
```
configName inheritsFrom (configFile >> "CfgVehicles" >> "rhsusf_m1a2sep2d_usarmy")
```

Example result: `"rhsusf_m1a2sep2_usarmy"` — this is the parent class you need for inheritance.

## 3. Find its magazine class names

Get in the vehicle and run:
```
magazines vehicle player
```

This lists all loaded magazine classnames. Pick the ones you want as spare ammo.

## 4. Add it to CfgVehicles_vanilla.hpp

Add a forward declaration of the **parent** class, then a config block with inheritance:

```cpp
class rhsusf_m1a2sep2_usarmy;

class rhsusf_m1a2sep2d_usarmy : rhsusf_m1a2sep2_usarmy {
    maximumLoad = 10000;
    class TransportMagazines {
        class _xx_m829 {
            magazine = "rhs_mag_M829A3";
            count = 3;
        };
        class _xx_m830 {
            magazine = "rhs_mag_M830A1";
            count = 2;
        };
    };
};
```

## 5. Add loader seat (optional)

Only if the vehicle has a dedicated loader seat. Open `functions/config.sqh`.

Find the loader turret path by sitting in the loader seat and running:
```
assignedVehicleRole player
```

Example result: `["Turret", [0,1]]` — the turret path is `[0,1]`.

Add it to the `__LOADERPOS` define. Remember the backslash on every line except the last:

```cpp
#define  __LOADERPOS [["B_MBT_01_cannon_F", [0,1]],\
                    ["O_MBT_02_cannon_F", [0,1]],\
                    ["I_MBT_03_cannon_F", [0,1]],\
                    ["rhsusf_m1a2sep2d_usarmy", [0,1]]]
```

## 6. Weapon fix (rare)

If the turret won't cycle ammo types after loading, the weapon base class may need `autoReload` enabled. Find the weapon class:
```
currentWeapon vehicle player
```

Add it to `CfgWeapons.hpp`:
```cpp
class rhs_weap_m256;
class rhs_weap_m256 {
    autoReload = true;
    backgroundReload = true;
};
```

## 7. Build and test

Run `hemtt build` from the project root. Load the mod with CBA + ACE and test in Eden.
