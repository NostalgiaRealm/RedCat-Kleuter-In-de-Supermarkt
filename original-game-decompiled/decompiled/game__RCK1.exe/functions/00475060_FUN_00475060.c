
/* ==== FUN_00475060 @ 00475060 ==== 
 * signature: int __stdcall FUN_00475060(uint * param_1, short param_2)
 * body: 00475060-00475128
 */

int FUN_00475060(uint *param_1,short param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 auStackY_10040 [32758];
  undefined2 local_40 [26];
  short local_c;
  short local_6;
  
  iVar3 = FUN_00474e33((int *)param_1);
  local_6 = param_2;
  if (4 < param_2) {
    local_6 = param_2 + 5;
  }
  puVar6 = local_40;
  FUN_004fd590(param_1,iVar3 + local_6 * 2);
  FUN_005050ac(param_1);
  if (0 < param_2) {
    local_c = param_2;
    do {
      uVar1 = FUN_00474b5e();
      *puVar6 = uVar1;
      puVar6 = puVar6 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  sVar2 = 0;
  iVar4 = *param_1 + iVar3;
  if (0 < local_6) {
    do {
      iVar5 = (int)sVar2;
      sVar2 = sVar2 + 1;
      *(undefined2 *)(iVar4 + iVar5 * 2) = 0xffff;
    } while (sVar2 < local_6);
  }
  sVar2 = 0;
  if (0 < param_2) {
    do {
      iVar5 = (int)sVar2;
      if (sVar2 < 5) {
        *(undefined2 *)(iVar4 + iVar5 * 2) = local_40[iVar5];
      }
      else {
        *(undefined2 *)(iVar4 + 10 + iVar5 * 2) = local_40[iVar5];
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < param_2);
  }
  FUN_005050d2(param_1);
  return iVar3;
}


