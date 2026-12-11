
/* ==== FUN_00435672 @ 00435672 ==== 
 * signature: int * __stdcall FUN_00435672(int param_1)
 * body: 00435672-00435737
 */

int * FUN_00435672(int param_1)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_2c [8];
  undefined4 local_c;
  int *local_8;
  
  if (*(uint **)(param_1 + 10) != (uint *)0x0) {
    FUN_00504cea(*(uint **)(param_1 + 10));
  }
  uVar1 = FUN_004355a2(*(undefined4 *)(param_1 + 2),(int)local_2c);
  if ((char)uVar1 == '\0') {
    local_8 = (int *)0x0;
  }
  else {
    local_8 = FUN_00504e3e(0x44);
    if (local_8 != (int *)0x0) {
      puVar5 = local_2c;
      puVar6 = (undefined4 *)*local_8;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      if (*(short *)(param_1 + 8) != 0) {
        uVar1 = FUN_004355a2(*(undefined4 *)(param_1 + 6),(int)local_2c);
        if ((char)uVar1 != '\0') {
          puVar5 = local_2c;
          puVar6 = (undefined4 *)(*local_8 + 0x20);
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
        }
      }
      iVar4 = FUN_00417827(*(undefined4 *)(param_1 + 2));
      sVar2 = *(short *)(iVar4 + 0x30) - *(short *)(iVar4 + 0x20);
      sVar3 = *(short *)(iVar4 + 0x2e) - *(short *)(iVar4 + 0x1e);
      local_c = CONCAT22(sVar2,sVar3);
      if ((0x10 < sVar2) || (0x10 < sVar3)) {
        FUN_004e015a((undefined2 *)&local_c,8,8);
      }
      *(undefined4 *)(*local_8 + 0x40) = local_c;
    }
  }
  return local_8;
}


