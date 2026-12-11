
/* ==== FUN_00411423 @ 00411423 ==== 
 * signature: uint __stdcall FUN_00411423(uint * param_1, uint param_2, uint * param_3)
 * body: 00411423-00411492
 */

uint FUN_00411423(uint *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_1 + 1;
  if ((*puVar1 == 0) || ((int)*param_1 < (int)param_2)) {
    FUN_0050473d(puVar1);
    *param_1 = 0x780;
    if (0x77f < (int)param_2) {
      *param_1 = param_2;
    }
    uVar2 = FUN_0050471d(*param_1,3);
    *puVar1 = uVar2;
    DAT_0052f748 = DAT_0052c568;
    if (*puVar1 == 0) {
      *param_1 = 0;
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = *param_1;
  }
  if ((uint *)*puVar1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005050ac((uint *)*puVar1);
  }
  return uVar2;
}


