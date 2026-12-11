
/* ==== FUN_0046f9b8 @ 0046f9b8 ==== 
 * signature: undefined __stdcall FUN_0046f9b8(short param_1, short * param_2)
 * body: 0046f9b8-0046f9fc
 */

void FUN_0046f9b8(short param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0046f9ac();
  sVar1 = (short)uVar2;
  while ((param_1 < sVar1 &&
         ((param_2 == (short *)0x0 || (uVar2 = FUN_0046f99c(), *param_2 <= (short)uVar2))))) {
    FUN_0046f987();
    FUN_00471d91();
    uVar2 = FUN_0046f9ac();
    sVar1 = (short)uVar2;
  }
  if (param_2 != (short *)0x0) {
    FUN_0046f970((undefined4 *)param_2);
  }
  return;
}


