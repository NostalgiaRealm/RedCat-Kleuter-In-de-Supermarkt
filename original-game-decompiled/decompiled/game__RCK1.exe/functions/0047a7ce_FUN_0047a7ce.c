
/* ==== FUN_0047a7ce @ 0047a7ce ==== 
 * signature: undefined __stdcall FUN_0047a7ce(uint * param_1, int * param_2, undefined4 param_3)
 * body: 0047a7ce-0047a8ff
 */

void FUN_0047a7ce(uint *param_1,int *param_2,undefined4 param_3)

{
  short sVar1;
  uint *puVar2;
  undefined4 *puVar3;
  ushort uVar4;
  ushort *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  char cVar9;
  int local_10;
  int *local_c;
  ushort local_8;
  short local_6;
  
  puVar5 = FUN_004731d9(param_1,(ushort)param_3,'\x01',&local_8);
  if (puVar5 == (ushort *)0x0) {
    return;
  }
  if (*(int *)puVar5 == 3) {
    piVar7 = *(int **)(puVar5 + 2);
    puVar6 = *(uint **)(*piVar7 + 8);
    FUN_004732e0((int *)puVar6);
    puVar2 = *(uint **)(*piVar7 + 4);
    *(undefined2 *)(*puVar2 + 0x18) = 0xffff;
    *(int *)(*param_2 + 4) = *(int *)(*param_2 + 4) + *(int *)(*puVar2 + 4);
    FUN_00483978(puVar2);
  }
  else {
    puVar6 = (uint *)FUN_0047a7c4();
    if (puVar6 == (uint *)0x0) {
      return;
    }
    piVar7 = (int *)FUN_0050471d(0x14,1);
    if (piVar7 == (int *)0x0) {
      FUN_0050472d(puVar6);
      return;
    }
    puVar3 = (undefined4 *)*piVar7;
    *puVar3 = FUN_0047b1b3;
    *(undefined1 *)((int)puVar3 + 0x12) = 0;
    puVar3[3] = 0;
    puVar3[2] = puVar6;
    *(ushort *)(puVar3 + 4) = (ushort)param_3;
    local_10 = 3;
    iVar8 = (short)local_8 * 0xc + *param_1;
    *(undefined4 *)(iVar8 + 0x18) = 3;
    *(int **)(iVar8 + 0x1c) = piVar7;
    local_c = piVar7;
    FUN_0047a62c(param_3,&local_10);
  }
  local_6 = 0;
  *(int **)(*piVar7 + 4) = param_2;
  *(ushort *)(*param_2 + 0x18) = local_8;
  sVar1 = *(short *)(*param_2 + 0x48);
  if (0 < sVar1) {
    do {
      puVar5 = (ushort *)0x0;
      cVar9 = '\x01';
      uVar4 = FUN_00482d28(*(short *)(*(int *)(*param_2 + 0x4a) + local_6 * 0x2a + *param_2));
      puVar5 = FUN_004731d9(puVar6,uVar4,cVar9,puVar5);
      if (puVar5 == (ushort *)0x0) {
        return;
      }
      iVar8 = (int)local_6;
      local_6 = local_6 + 1;
      puVar5[0] = 4;
      puVar5[1] = 0;
      *(int *)(puVar5 + 2) = iVar8;
    } while (local_6 < sVar1);
  }
  return;
}


