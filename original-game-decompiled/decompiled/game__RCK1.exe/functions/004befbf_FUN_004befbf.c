
/* ==== FUN_004befbf @ 004befbf ==== 
 * signature: undefined4 * __stdcall FUN_004befbf(short param_1)
 * body: 004befbf-004bf02f
 */

undefined4 * FUN_004befbf(short param_1)

{
  short sVar1;
  undefined4 *puVar2;
  short sVar3;
  
  if (param_1 == 1) {
    puVar2 = DAT_0052b360;
    if (DAT_0052b360 == (undefined4 *)0x0) {
      puVar2 = FUN_00429c37(1);
      DAT_0052b360 = puVar2;
    }
  }
  else {
    if (param_1 == 2) {
      sVar1 = 0;
      sVar3 = 2;
    }
    else if (param_1 == 4) {
      sVar1 = 2;
      sVar3 = 0x3ec;
    }
    else {
      if (param_1 != 8) {
        return (undefined4 *)0x0;
      }
      sVar1 = 1;
      sVar3 = 8;
    }
    puVar2 = (undefined4 *)(&DAT_00532ac6)[sVar1];
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = FUN_00429c37(sVar3);
      (&DAT_00532ac6)[sVar1] = puVar2;
    }
  }
  return puVar2;
}


