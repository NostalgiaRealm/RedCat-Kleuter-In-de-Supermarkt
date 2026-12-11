
/* ==== FUN_00467ec5 @ 00467ec5 ==== 
 * signature: undefined __stdcall FUN_00467ec5(uint * param_1, short param_2)
 * body: 00467ec5-00467f06
 */

void FUN_00467ec5(uint *param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  
  DAT_0053545c = param_1;
  sVar1 = FUN_00504e95((int *)&DAT_0053545c);
  if (sVar1 == 0) {
    uVar2 = FUN_004b9b36((int *)&DAT_0053545c,param_2);
    if ((short)uVar2 == 0) {
      return;
    }
    FUN_00429cd6(DAT_0053545c);
  }
  DAT_0053545c = (uint *)0x0;
  return;
}


