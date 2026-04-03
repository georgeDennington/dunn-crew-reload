#include "script_component.hpp"
#include "config.sqh"

params ["_vehicle"];

if (_vehicle getVariable [QGVAR(initialized),false] || _vehicle getVariable [QGVAR(exclude),false]) exitWith {TRACE_1("Exit",_vehicle)};

private ["_turretPaths","_newmags"];
_turretPaths = allTurrets [_vehicle, true];
_newmags = [];
{
    private ["_turretPath","_weapons"];
    _turretPath = _x;
    _weapons = _vehicle weaponsTurret _turretPath;
    _newmags pushBack [_weapons];
    {
        private ["_weapon","_mags"];
        _weapon = _x;
        _mags = _vehicle magazinesTurret _turretPath;
        {
            [QGVAR(removeMagazine), [_vehicle, _x, _turretPath]] call CBA_fnc_globalEvent;
        } forEach _mags;
    } forEach _weapons;
} forEach _turretPaths;

_vehicle setVariable [QGVAR(initialized),true,true];
_vehicle setVariable [QGVAR(MainWeapon),((_vehicle weaponsTurret [0]) select 0),true];
_vehicle setVariable [QGVAR(MainTurret),[0],true];
_vehicle setVariable [QGVAR(MainTurretMags),(_vehicle magazinesTurret [0]),true];

// Set reload permissions from config
private _type = typeOf _vehicle;
private _canReload = "*";
{
    if ((_x select 0) == _type) exitWith {
        _canReload = _x select 1;
    };
} forEach __RELOAD_SEATS;
_vehicle setVariable [QGVAR(canReload), _canReload, true];
