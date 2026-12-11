
/* ==== FUN_004fd4db @ 004fd4db ==== 
 * signature: undefined __stdcall FUN_004fd4db(int * param_1, int param_2)
 * body: 004fd4db-004fd51d
 */

void FUN_004fd4db(int *param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  size_t _Size;
  
  iVar1 = *param_1;
  iVar2 = (int)*(short *)(iVar1 + 0x12);
  _Size = ((*(int *)(iVar1 + 8) - param_2) + -1) * iVar2;
  if (0 < (int)_Size) {
    _Dst = (void *)(iVar1 + (int)*(short *)(iVar1 + 0x10) + iVar2 * param_2);
    FID_conflict__memcpy(_Dst,(void *)(iVar2 + (int)_Dst),_Size);
  }
  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + -1;
  return;
}


