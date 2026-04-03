#include "script_component.hpp"

params ["_totalTime", "_args", "_onFinish", "_onFail", ["_localizedTitle", ""]];

private _player = ACE_player;

[{
    (_this select 0) params ["_args", "_onFinish", "_onFail", "_player", "_startTime", "_totalTime"];

    private _elapsedTime = CBA_missionTime - _startTime;
    private _errorCode = -1;

    if (ACE_player != _player || !alive _player) then {
        _errorCode = 2;
    } else {
        if (_elapsedTime >= _totalTime) then {
            _errorCode = 0;
        };
    };

    if (_errorCode != -1) then {
        [_this select 1] call CBA_fnc_removePerFrameHandler;

        if (_errorCode == 0) then {
            [_args, _elapsedTime, _totalTime, _errorCode] call _onFinish;
        } else {
            [_args, _elapsedTime, _totalTime, _errorCode] call _onFail;
        };
    };
}, 0, [_args, _onFinish, _onFail, _player, CBA_missionTime, _totalTime]] call CBA_fnc_addPerFrameHandler;
