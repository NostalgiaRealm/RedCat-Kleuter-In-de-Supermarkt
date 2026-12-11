
/* ==== FUN_004fa04e @ 004fa04e ==== 
 * signature: undefined2 __stdcall FUN_004fa04e(undefined1 param_1, undefined1 param_2, undefined1 param_3, short param_4, short param_5, short param_6, short param_7, undefined4 param_8, undefined4 param_9, HWND param_10, undefined4 param_11, undefined4 param_12, undefined2 param_13, undefined2 param_14)
 * body: 004fa04e-004fa0fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_004fa04e(undefined1 param_1,undefined1 param_2,undefined1 param_3,short param_4,short param_5,
            short param_6,short param_7,undefined4 param_8,undefined4 param_9,HWND param_10,
            undefined4 param_11,undefined4 param_12,undefined2 param_13,undefined2 param_14)

{
  _DAT_005373a0 = param_8;
  _DAT_005373a4 = param_9;
  _DAT_005373b6 = param_12;
  _DAT_005373c0 = param_10;
  _DAT_005373c8 = param_13;
  _DAT_005373c4 = param_11;
  _DAT_005373ca = param_14;
  DAT_005373d0 = param_1;
  DAT_005373d1 = param_2;
  DAT_005373d2 = param_3;
  _DAT_005373ec = (int)param_4;
  _DAT_005373f4 = (int)param_5;
  _DAT_00537444 = &DAT_005373a0;
  _DAT_005373e8 = (int)param_6;
  _DAT_005373f0 = (int)param_7;
  FUN_004fa12b(param_10,(LPRECT)&DAT_005373e8);
  FUN_0042cb37((undefined4 *)&DAT_005373c0);
  return DAT_0053742a;
}


