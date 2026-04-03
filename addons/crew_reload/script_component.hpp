#define COMPONENT crew_reload

#define MAINPREFIX z
#define PREFIX dunn

#define DOUBLES(var1,var2) var1##_##var2
#define TRIPLES(var1,var2,var3) var1##_##var2##_##var3
#define QUOTE(var1) #var1

#define ADDON DOUBLES(PREFIX,COMPONENT)
#define QGVAR(var1) QUOTE(TRIPLES(dunn,COMPONENT,var1))
#define GVAR(var1) TRIPLES(dunn,COMPONENT,var1)
#define FUNC(var1) TRIPLES(ADDON,fnc,var1)
#define QFUNC(var1) QUOTE(FUNC(var1))
#define EFUNC(var1,var2) TRIPLES(DOUBLES(PREFIX,var1),fnc,var2)
#define QEFUNC(var1,var2) QUOTE(EFUNC(var1,var2))
#define LSTRING(var1) TRIPLES(STR,ADDON,var1)
#define LLSTRING(var1) localize LSTRING(var1)

#define PREP(fncName) ADDON##_fnc_##fncName = compile preprocessFileLineNumbers QUOTE(\MAINPREFIX\PREFIX\addons\COMPONENT\functions\DOUBLES(fnc,fncName).sqf)

#define TRACE_1(a,b)
#define TRACE_2(a,b,c)
#define TRACE_3(a,b,c,d)
