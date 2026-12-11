
/* ==== FUN_004822b7 @ 004822b7 ==== 
 * signature: short __stdcall FUN_004822b7(int * param_1, undefined4 * param_2)
 * body: 004822b7-00482407
 */

short FUN_004822b7(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  uint *puVar6;
  short sVar7;
  uint *puVar8;
  char cVar9;
  ushort *puVar10;
  uint local_14;
  uint *local_10;
  undefined2 local_a;
  short sStack_8;
  short local_6;
  
  puVar8 = (uint *)0x0;
  iVar2 = param_1[3];
  puVar1 = (undefined4 *)(*(int *)param_1[2] + 0x14 + iVar2 * 4);
  uVar3 = *puVar1;
  *puVar1 = 0;
  param_1[3] = param_1[3] + 1;
  uVar5 = FUN_00473614(param_1,&local_14);
  local_6 = (short)uVar5;
  if (local_6 == 0) {
    if ((local_14 != 6) || (puVar6 = local_10, *(undefined ***)*local_10 != &PTR_FUN_0052a368)) {
      FUN_004834fe(local_14,local_10);
      param_2[1] = 0;
      *param_2 = 2;
      puVar6 = (uint *)0x0;
    }
    local_6 = FUN_00473428(param_1,&sStack_8);
    if (local_6 == 0) {
      if (puVar6 == (uint *)0x0) {
        param_2[1] = 0;
        *param_2 = 2;
      }
      else {
        puVar8 = FUN_004824b5((int *)puVar6);
        if (puVar8 == (uint *)0x0) {
          return DAT_0052c568;
        }
        *(undefined4 *)(*puVar8 + 4) = uVar3;
        *(uint **)(*(int *)param_1[2] + 0x14 + iVar2 * 4) = puVar8;
        *param_2 = 6;
        param_2[1] = puVar8;
      }
      sVar7 = 0;
      if (0 < sStack_8) {
        do {
          local_6 = FUN_00473428(param_1,&local_a);
          if (local_6 != 0) {
            return local_6;
          }
          uVar5 = FUN_00473614(param_1,&local_14);
          local_6 = (short)uVar5;
          if (local_6 != 0) {
            return local_6;
          }
          if (puVar8 == (uint *)0x0) {
            FUN_004834fe(local_14,local_10);
          }
          else {
            puVar10 = (ushort *)0x0;
            cVar9 = '\x01';
            uVar4 = FUN_00482d28((short)_local_a);
            puVar6 = (uint *)FUN_004731d9(puVar8,uVar4,cVar9,puVar10);
            if (puVar6 != (uint *)0x0) {
              *puVar6 = local_14;
              puVar6[1] = (uint)local_10;
            }
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < sStack_8);
      }
    }
  }
  return local_6;
}


