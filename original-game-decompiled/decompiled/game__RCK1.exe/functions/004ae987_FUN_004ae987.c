
/* ==== FUN_004ae987 @ 004ae987 ==== 
 * signature: undefined4 __stdcall FUN_004ae987(int param_1, int param_2, char * param_3, size_t param_4)
 * body: 004ae987-004aea9d
 */

undefined4 FUN_004ae987(int param_1,int param_2,char *param_3,size_t param_4)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  size_t _Size;
  char *_Dst;
  int iVar4;
  char *pcVar5;
  undefined4 local_c;
  
  sVar2 = *(size_t *)(param_1 + 0x1c);
  local_c = 0;
  _Dst = (char *)(**(int **)**(undefined4 **)(param_1 + 0x10) + param_2 * sVar2);
  _Size = param_4;
  if ((int)sVar2 <= (int)param_4) {
    _Size = sVar2;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x18)) {
      FID_conflict__memcpy(_Dst,param_3,_Size);
    }
    else if ((*(int *)(param_1 + 0x14) == 0x18) && (*(int *)(param_1 + 0x18) == 0x20)) {
      iVar4 = (int)sVar2 / 4;
      if ((int)param_4 / 3 <= (int)sVar2 / 4) {
        iVar4 = (int)param_4 / 3;
      }
      for (iVar4 = (iVar4 + -1) * 3; -1 < iVar4; iVar4 = iVar4 + -3) {
        *_Dst = param_3[2];
        _Dst[1] = param_3[1];
        cVar1 = *param_3;
        param_3 = param_3 + 3;
        _Dst[2] = cVar1;
        pcVar5 = _Dst + 3;
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          pcVar5[0] = -1;
          pcVar5[1] = -1;
          pcVar5[2] = -1;
          pcVar5[3] = -1;
          pcVar5 = pcVar5 + 4;
        }
        for (iVar3 = 1; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pcVar5 = -1;
          pcVar5 = pcVar5 + 1;
        }
        _Dst = _Dst + 4;
      }
    }
    else {
      local_c = 0x80040001;
    }
  }
  else {
    for (; _Size != 0; _Size = _Size - 1) {
      cVar1 = *param_3;
      param_3 = param_3 + 1;
      *_Dst = -1 - cVar1;
      _Dst = _Dst + 1;
    }
  }
  return local_c;
}


