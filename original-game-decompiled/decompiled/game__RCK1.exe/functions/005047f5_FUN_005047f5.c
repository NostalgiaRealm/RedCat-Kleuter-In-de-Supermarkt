
/* ==== FUN_005047f5 @ 005047f5 ==== 
 * signature: undefined4 * __stdcall FUN_005047f5(uint * param_1, uint param_2)
 * body: 005047f5-00504847
 */

undefined4 * FUN_005047f5(uint *param_1,uint param_2)

{
  uint _Size;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  DAT_0052c568 = 0;
  _Size = FUN_0050506e(param_1);
  if (DAT_0052c568 == 0) {
    puVar1 = (undefined4 *)FUN_00504fa5(_Size,param_2);
    if ((puVar1 != (undefined4 *)0x0) && (DAT_0052c568 == 0)) {
      FID_conflict__memcpy((void *)*puVar1,(void *)*param_1,_Size);
    }
  }
  return puVar1;
}


