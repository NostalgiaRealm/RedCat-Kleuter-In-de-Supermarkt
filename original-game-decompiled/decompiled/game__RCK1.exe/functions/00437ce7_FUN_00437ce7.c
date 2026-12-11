
/* ==== FUN_00437ce7 @ 00437ce7 ==== 
 * signature: undefined __stdcall FUN_00437ce7(uint * param_1, undefined4 * param_2, undefined4 * param_3, short * param_4)
 * body: 00437ce7-00437d63
 */

void FUN_00437ce7(uint *param_1,undefined4 *param_2,undefined4 *param_3,short *param_4)

{
  size_t _Size;
  short sVar1;
  int iVar2;
  size_t _Size_00;
  
  iVar2 = FUN_0050506e(param_1);
  sVar1 = *(short *)*param_1;
  *param_4 = sVar1;
  _Size = sVar1 * 4 + 4;
  FUN_0050503c((uint *)*param_2,_Size);
  FID_conflict__memcpy(*(void **)*param_2,(void *)(*param_1 + 2),_Size);
  _Size_00 = (iVar2 - _Size) - 2;
  FUN_0050503c((uint *)*param_3,_Size_00);
  FID_conflict__memcpy(*(void **)*param_3,(void *)(*param_1 + _Size + 2),_Size_00);
  FUN_00437c1b();
  return;
}


