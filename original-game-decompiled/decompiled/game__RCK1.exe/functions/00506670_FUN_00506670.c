
/* ==== FUN_00506670 @ 00506670 ==== 
 * signature: undefined __cdecl FUN_00506670(int param_1, void * param_2)
 * body: 00506670-005066bd
 */

void __cdecl FUN_00506670(int param_1,void *param_2)

{
  short sVar1;
  size_t _Size;
  
  FUN_005063e0(param_1,(int)param_2);
  sVar1 = *(short *)(param_1 + 0x16);
  *(short *)(param_1 + 0x16) = sVar1 + -1;
  _Size = (((*(int *)(param_1 + 0x18) - (int)param_2) / 0xc + (int)sVar1) * 3 + -3) * 4;
  if (_Size != 0) {
    FID_conflict__memcpy(param_2,(void *)((int)param_2 + 0xc),_Size);
  }
  return;
}


