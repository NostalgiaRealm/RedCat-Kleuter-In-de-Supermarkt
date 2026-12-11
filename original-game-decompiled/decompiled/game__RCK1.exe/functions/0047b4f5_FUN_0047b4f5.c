
/* ==== FUN_0047b4f5 @ 0047b4f5 ==== 
 * signature: int __stdcall FUN_0047b4f5(uint * param_1, int * param_2, int * param_3, char param_4, char param_5)
 * body: 0047b4f5-0047b60a
 */

int FUN_0047b4f5(uint *param_1,int *param_2,int *param_3,char param_4,char param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18;
  uint *local_14;
  int local_10;
  uint *local_c;
  int local_8;
  
  local_18 = *param_2;
  local_14 = (uint *)param_2[1];
  local_10 = *param_3;
  local_c = (uint *)param_3[1];
  FUN_0048353d(&local_18);
  FUN_0048353d(&local_10);
  if (param_4 == '\0') {
    uVar3 = FUN_0047b319((int *)param_1,&local_18,&local_8);
    cVar2 = (char)uVar3;
    if (cVar2 != '\0') {
      iVar4 = local_8 * 0x10 + *param_1;
      FUN_0047b23e(*(int *)(iVar4 + 0x14),*(uint **)(iVar4 + 0x18),*(int *)(iVar4 + 0x1c),
                   *(uint **)(iVar4 + 0x20));
      piVar1 = (int *)(local_8 * 0x10 + 0x14 + *param_1);
      *piVar1 = local_18;
      piVar1[1] = (int)local_14;
      piVar1[2] = local_10;
      piVar1[3] = (int)local_c;
      goto LAB_0047b5ff;
    }
    if (param_5 != '\0') {
      FUN_004fd404(param_1,&local_18);
      FUN_004825e8();
      goto LAB_0047b5ff;
    }
  }
  else {
    cVar2 = FUN_0047b25c((int *)param_1,&local_18,&local_8);
    if (cVar2 != '\0') {
      iVar4 = local_8 * 0x10 + *param_1;
      FUN_0047b23e(*(int *)(iVar4 + 0x14),*(uint **)(iVar4 + 0x18),*(int *)(iVar4 + 0x1c),
                   *(uint **)(iVar4 + 0x20));
      piVar1 = (int *)(local_8 * 0x10 + 0x14 + *param_1);
      *piVar1 = local_18;
      piVar1[1] = (int)local_14;
      piVar1[2] = local_10;
      piVar1[3] = (int)local_c;
      goto LAB_0047b5ff;
    }
    if (param_5 != '\0') {
      FUN_004fd479(param_1,local_8,&local_18);
      FUN_004825e8();
      goto LAB_0047b5ff;
    }
  }
  FUN_004834fe(local_18,local_14);
  FUN_004834fe(local_10,local_c);
LAB_0047b5ff:
  return (int)cVar2;
}


