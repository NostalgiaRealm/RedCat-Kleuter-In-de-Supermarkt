
/* ==== FUN_004f5e4f @ 004f5e4f ==== 
 * signature: undefined4 __stdcall FUN_004f5e4f(int * param_1, short param_2, undefined2 param_3)
 * body: 004f5e4f-004f5f49
 */

undefined4 FUN_004f5e4f(int *param_1,short param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  char cVar8;
  bool bVar9;
  undefined4 local_c;
  
  iVar3 = DAT_0052f6da;
  cVar8 = '\0';
  uVar2 = *(undefined2 *)(DAT_0052e5d8 + 0x9c0);
  *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = param_3;
  cVar1 = *(char *)(DAT_0052e5d8 + 0x9d5);
  *(char *)(DAT_0052e5d8 + 0x9d5) = '\0';
  FUN_004923bf(param_1);
  iVar4 = FUN_00492330(param_1);
  local_c = 1;
  if (0 < iVar4) {
    do {
      puVar5 = FUN_00492364(param_1,local_c);
      if (puVar5 != (uint *)0x0) {
        *(undefined1 *)(DAT_0052e5d8 + 0x9dc) = 0;
        uVar6 = FUN_00491f32(puVar5,param_2);
        if ((char)uVar6 == '\0') {
          bVar9 = cVar8 != '\0';
          cVar8 = '\0';
          if (bVar9) goto LAB_004f5edb;
        }
        else {
LAB_004f5edb:
          cVar8 = '\x01';
        }
        FUN_004923cf((int *)puVar5);
        if (((*(char *)(DAT_0052e5d8 + 0x9dc) != '\0') || (*(char *)(DAT_0052e5d8 + 0x9d5) != '\0'))
           || (DAT_0052f6da != iVar3)) break;
      }
      local_c = local_c + 1;
    } while (local_c <= iVar4);
  }
  FUN_004923cf(param_1);
  *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = uVar2;
  pcVar7 = (char *)(DAT_0052e5d8 + 0x9d5);
  if ((*pcVar7 == '\0') && (cVar1 == '\0')) {
    *pcVar7 = '\0';
  }
  else {
    *pcVar7 = '\x01';
  }
  return CONCAT31((int3)((uint)pcVar7 >> 8),cVar8);
}


