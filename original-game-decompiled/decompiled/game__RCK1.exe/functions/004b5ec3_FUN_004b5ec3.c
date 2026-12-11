
/* ==== FUN_004b5ec3 @ 004b5ec3 ==== 
 * signature: int __stdcall FUN_004b5ec3(int * param_1, uint * param_2)
 * body: 004b5ec3-004b600e
 */

/* WARNING: Removing unreachable block (ram,0x004b5ffa) */

int FUN_004b5ec3(int *param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *_Src;
  uint uVar4;
  int local_c;
  uint local_8;
  
  iVar1 = param_1[1];
  if (param_1[6] == -1) {
    local_c = -0x7ffbffb0;
    uVar4 = local_8;
  }
  else {
    if (param_1[0xf] != 0) {
      FUN_004b6385((int)param_1);
    }
    local_c = FUN_004b6017(param_1);
    uVar4 = local_8;
    if (local_c == 0) {
      param_1[0xd] = 0;
      uVar4 = *param_2;
      _Src = (char *)param_2[1];
      if (param_1[0xb] != 0) {
        piVar2 = *(int **)(iVar1 + 0x1c);
        iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,param_1[9]);
        if (param_1[0xe] == 0) {
          param_1[0xc] = param_1[7];
        }
        else if ((param_1[0xc] + param_1[0xe] != param_1[7]) &&
                (local_c = FUN_004b5b61((int)param_1), local_c != 0)) goto LAB_004b5fd1;
        do {
          local_8 = param_1[0xb] - param_1[0xe];
          if (uVar4 < local_8) {
            local_8 = uVar4;
          }
          FID_conflict__memcpy((void *)(param_1[0xe] + iVar3),_Src,local_8);
          _Src = _Src + local_8;
          uVar4 = uVar4 - local_8;
          param_1[0xe] = param_1[0xe] + local_8;
          param_1[7] = param_1[7] + local_8;
          if (((int)uVar4 < 1) || (local_c = FUN_004b5b61((int)param_1), local_c != 0))
          goto LAB_004b5fd1;
        } while ((int)uVar4 <= param_1[0xb]);
      }
      local_8 = uVar4;
      local_c = FUN_004b6311(param_1,0,param_1[6],param_1[7],_Src,&local_8);
      param_1[7] = param_1[7] + local_8;
      uVar4 = uVar4 - local_8;
    }
  }
LAB_004b5fd1:
  piVar2 = *(int **)(iVar1 + 0x1c);
  (**(code **)(*piVar2 + 0x24))(piVar2,param_1[9]);
  FUN_004b6063(param_1,(int)param_2,*param_2 - uVar4,local_c);
  return local_c;
}


