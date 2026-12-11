
/* ==== FUN_00486112 @ 00486112 ==== 
 * signature: undefined __stdcall FUN_00486112(undefined4 param_1, char param_2)
 * body: 00486112-004861c2
 */

void FUN_00486112(undefined4 param_1,char param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  int iVar7;
  undefined1 local_114 [264];
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar6 = FUN_00486dfc((int)(short)param_1);
  if ((char)uVar6 != '\0') {
    iVar7 = (short)param_1 * 0x10;
    iVar3 = *DAT_00535df2;
    cVar2 = *(char *)(iVar7 + 0x23 + iVar3);
    local_c = *(uint **)(iVar7 + 0x1c + iVar3);
    puVar4 = *(uint **)(iVar7 + 0x18 + iVar3);
    puVar1 = (undefined4 *)(iVar7 + 0x14 + iVar3);
    local_6 = *(short *)(puVar1 + 3);
    puVar5 = (uint *)*puVar1;
    *puVar1 = 0;
    puVar1[2] = 0xffffffff;
    *(undefined1 *)((int)puVar1 + 0xf) = 1;
    if (puVar4 != (uint *)0x0) {
      FUN_004830b6(puVar4,local_114);
      FUN_0050472d(puVar4);
    }
    FUN_0050472d(puVar5);
    FUN_00486044((short)param_1);
    if ((puVar4 != (uint *)0x0) && (param_2 != '\0')) {
      FUN_0049bd18((int)local_114,param_1,FUN_004860e6);
    }
    if (cVar2 == '\0') {
      FUN_0049be3d(local_c,local_6);
    }
  }
  return;
}


