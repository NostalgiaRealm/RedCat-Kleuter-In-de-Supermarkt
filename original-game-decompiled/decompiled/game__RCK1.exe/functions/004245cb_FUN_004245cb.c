
/* ==== FUN_004245cb @ 004245cb ==== 
 * signature: short __stdcall FUN_004245cb(int param_1, void * param_2, size_t param_3, int * param_4)
 * body: 004245cb-00424719
 */

short FUN_004245cb(int param_1,void *param_2,size_t param_3,int *param_4)

{
  size_t sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  size_t _Size;
  undefined4 local_2c;
  int local_28;
  undefined1 local_10 [4];
  undefined4 local_c;
  int *local_8;
  
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  uVar3 = *(uint *)(param_1 + 0x66);
  if (uVar3 == 0) {
    if (*(int *)(param_1 + 0x56) == 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x52) + 0x14))
                        (*(int **)(param_1 + 0x52),param_2,param_3,param_4);
      *(uint *)(param_1 + 0x66) = uVar3;
    }
    else {
      if (*(int *)(param_1 + 0x62) != 0) {
        iVar4 = FUN_0050506e(*(uint **)(param_1 + 0x5e));
        sVar1 = *(size_t *)(param_1 + 0x62);
        _Size = sVar1;
        if ((int)param_3 < (int)sVar1) {
          _Size = param_3;
        }
        FID_conflict__memcpy(param_2,(void *)((iVar4 - sVar1) + **(int **)(param_1 + 0x5e)),_Size);
        param_3 = param_3 - _Size;
        param_2 = (void *)((int)param_2 + _Size);
        if (param_4 != (int *)0x0) {
          *param_4 = *param_4 + _Size;
        }
      }
      if ((int)param_3 < 1) {
        return 0;
      }
      uVar3 = FUN_00424843(param_1,*(int *)(param_1 + 0x4a),&local_2c,&local_8,&local_c);
      if (uVar3 == 0) {
        if (local_28 == 2) {
          *(undefined4 *)(param_1 + 0x66) = 0x80040054;
          return 0xce;
        }
        **(undefined4 **)(param_1 + 0x5a) = param_2;
        *(undefined4 *)(*(int *)(param_1 + 0x5a) + 4) = 0;
        *(size_t *)(*(int *)(param_1 + 0x5a) + 8) = param_3;
        do {
          iVar4 = FUN_004235ac(local_8,local_28,*(undefined4 *)(param_1 + 0x52),
                               *(undefined4 *)(param_1 + 0x56));
          if (iVar4 != 0) break;
        } while (*(int *)(*(int *)(param_1 + 0x5a) + 4) < (int)param_3);
        if (param_4 != (int *)0x0) {
          *param_4 = *param_4 + *(int *)(*(int *)(param_1 + 0x5a) + 4);
        }
        uVar3 = 0;
        if (iVar4 != 0) {
          *(undefined1 *)(param_1 + 0x6a) = 0;
          uVar3 = FUN_004235ee(local_8,local_28,*(int **)(param_1 + 0x52),*(int **)(param_1 + 0x56),
                               iVar4,(int)local_10);
          *(uint *)(param_1 + 0x66) = uVar3;
          if (uVar3 == 0) {
            *(undefined4 *)(param_1 + 0x66) = 0x80040054;
          }
        }
      }
      else {
        *(uint *)(param_1 + 0x66) = uVar3;
      }
    }
  }
  else if (uVar3 == 0x80040054) {
    return 0xce;
  }
  sVar2 = FUN_004b6c2e(uVar3);
  return sVar2;
}


