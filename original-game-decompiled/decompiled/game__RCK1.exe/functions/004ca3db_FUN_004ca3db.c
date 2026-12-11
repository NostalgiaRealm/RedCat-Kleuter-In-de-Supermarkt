
/* ==== FUN_004ca3db @ 004ca3db ==== 
 * signature: undefined4 __stdcall FUN_004ca3db(int param_1, byte * param_2, void * param_3)
 * body: 004ca3db-004ca4d3
 */

undefined4 FUN_004ca3db(int param_1,byte *param_2,void *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint _Size;
  void *_Dst;
  int local_8;
  
  uVar3 = FUN_004cda6d((ushort)*(undefined4 *)(param_1 + 4),*(ushort *)(param_1 + 0xe));
  local_8 = 0;
  iVar5 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar5 = *(int *)(param_1 + 8) * (uVar3 & 0xffff);
  }
  pbVar2 = param_2 + iVar5 + -1;
  _Dst = param_3;
  if (*(int *)(param_1 + 0x10) == 1) {
joined_r0x004ca43b:
    if (param_2 <= pbVar2) {
      if (*param_2 == 0) {
        _Size = (uint)param_2[1];
        if (_Size == 0) {
          param_2 = param_2 + 2;
          local_8 = local_8 + 1;
        }
        else {
          if (_Size == 1) goto LAB_004ca4c6;
          if (_Size != 2) {
            FID_conflict__memcpy(_Dst,param_2 + 2,_Size);
            _Dst = (void *)((int)_Dst + _Size);
            param_2 = param_2 + 1 + _Size + 1;
            if (((uint)param_2 & 1) != 0) {
              param_2 = param_2 + 1;
            }
            goto joined_r0x004ca43b;
          }
          pbVar1 = param_2 + 3;
          param_2 = param_2 + 4;
          local_8 = local_8 + (uint)*pbVar1;
        }
        if (*(int *)(param_1 + 8) <= local_8) goto LAB_004ca4c6;
        _Dst = (void *)((int)param_3 + local_8 * (uVar3 & 0xffff));
        goto joined_r0x004ca43b;
      }
      _memset(_Dst,(uint)param_2[1],(uint)*param_2);
      _Dst = (void *)((int)_Dst + (uint)*param_2);
      param_2 = param_2 + 2;
      goto joined_r0x004ca43b;
    }
LAB_004ca4c6:
    uVar4 = 1;
  }
  else if (*(int *)(param_1 + 0x10) == 2) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


