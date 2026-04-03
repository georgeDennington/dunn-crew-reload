#include "script_component.hpp"

params ["_weapon", "_vehicle"];

_canReload = _vehicle getVariable [QGVAR(canReload), "*"];

// "*" = any crew can reload any weapon
if (_canReload isEqualTo "*") exitWith { true };

// Array of turret paths that are allowed to reload
_playerTurret = (assignedVehicleRole ACE_Player) select 1;

_allowed = false;
{ if (_x isEqualTo _playerTurret) exitWith { _allowed = true } } forEach _canReload;
_allowed
