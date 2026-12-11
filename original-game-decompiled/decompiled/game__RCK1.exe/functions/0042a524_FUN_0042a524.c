
/* ==== FUN_0042a524 @ 0042a524 ==== 
 * signature: undefined __stdcall FUN_0042a524(uint * param_1)
 * body: 0042a524-0042a556
 */

void FUN_0042a524(uint *param_1)

{
  short sVar1;
  
  if ((param_1 != (uint *)0x0) && (param_1 != DAT_00528780)) {
    if ((*param_1 != 0xffff) && (sVar1 = *(short *)(*param_1 + 6), sVar1 != 0)) {
      FUN_004298a6(sVar1);
    }
    FUN_004a8dbe(param_1);
  }
  return;
}


