
/* ==== FUN_004daf1e @ 004daf1e ==== 
 * signature: undefined4 __stdcall FUN_004daf1e(int * param_1)
 * body: 004daf1e-004daf67
 */

undefined4 FUN_004daf1e(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((param_1 != (int *)0x0) && ((short *)*param_1 != (short *)0x0)) && (*(short *)*param_1 == 1))
  {
    DAT_0052be9c = 0;
    iVar1 = **(int **)(*param_1 + 2);
    if ((8 < (int)*(short *)(iVar1 + 0xc) - (int)*(short *)(iVar1 + 8)) ||
       (8 < (int)*(short *)(iVar1 + 10) - (int)*(short *)(iVar1 + 6))) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


