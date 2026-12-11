
/* ==== FUN_004fd479 @ 004fd479 ==== 
 * signature: undefined4 __stdcall FUN_004fd479(uint * param_1, int param_2, void * param_3)
 * body: 004fd479-004fd4da
 */

uint FUN_004fd479(uint *param_1,int param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  size_t _Size;
  size_t _Size_00;
  
  _Size = (size_t)*(short *)(*param_1 + 0x12);
  iVar1 = *(int *)(*param_1 + 8);
  _Size_00 = (iVar1 - param_2) * _Size;
  uVar2 = FUN_004fd386(param_1,iVar1);
  if ((char)uVar2 == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    pvVar3 = (void *)(_Size * param_2 + (int)*(short *)(*param_1 + 0x10) + *param_1);
    if (0 < (int)_Size_00) {
      FID_conflict__memcpy((void *)((int)pvVar3 + _Size),pvVar3,_Size_00);
    }
    pvVar3 = FID_conflict__memcpy(pvVar3,param_3,_Size);
    uVar2 = CONCAT31((int3)((uint)pvVar3 >> 8),1);
  }
  return uVar2;
}


