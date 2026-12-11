
/* ==== FUN_00460cca @ 00460cca ==== 
 * signature: short __stdcall FUN_00460cca(undefined4 param_1, undefined4 param_2)
 * body: 00460cca-00460e78
 */

short FUN_00460cca(undefined4 param_1,undefined4 param_2)

{
  short extraout_AX;
  short sVar1;
  uint *puVar2;
  short sVar3;
  int local_4c [10];
  int local_24;
  size_t local_20;
  undefined4 local_1c;
  int local_18;
  size_t local_14;
  undefined4 local_10;
  uint *local_c;
  undefined4 *local_8;
  char *pcVar4;
  
  puVar2 = (uint *)0x0;
  FUN_004225ac(local_4c,param_2);
  local_8 = (undefined4 *)FUN_00417827(param_1);
  pcVar4 = (char *)((int)local_8 + 0xe);
  if (*pcVar4 != '\0') {
    local_c = (uint *)*local_8;
    if (local_c != (uint *)0x0) {
      puVar2 = FUN_005047f5(local_c,1);
      if (puVar2 == (uint *)0x0) {
        DAT_0052f748 = DAT_0052c568;
        goto LAB_00460e3d;
      }
      *local_8 = puVar2;
    }
    if (*pcVar4 == '\x06') {
      sVar3 = FUN_0041c170(param_1);
      pcVar4 = (char *)CONCAT22((short)((uint)pcVar4 >> 0x10),sVar3);
      DAT_0052f748 = extraout_AX;
      if (extraout_AX != 0) goto LAB_00460e3d;
    }
    local_18 = (int)*pcVar4;
    local_10 = FUN_00417f0d(param_1,1,0,0);
    local_14 = 0;
    if (puVar2 != (uint *)0x0) {
      *(undefined4 *)(*puVar2 + 8) = 0;
      *(undefined4 *)(*puVar2 + 4) = 0;
      *(undefined4 *)(*puVar2 + 0x14) = 0;
      *(undefined4 *)(*puVar2 + 0x18) = 0;
      *(undefined4 *)(*puVar2 + 0x1c) = 0;
      FUN_004fcfa2(puVar2,0,(void *)0x0,0);
      FUN_004fcfa2(puVar2,5,(void *)0x0,0);
      FUN_004fcfa2(puVar2,6,(void *)0x0,0);
      FUN_004fcfa2(puVar2,7,(void *)0x0,0);
      FUN_004fcfa2(puVar2,0xb,(void *)0x0,0);
      local_14 = FUN_0050506e(puVar2);
    }
    local_24 = local_18;
    local_20 = local_14;
    local_1c = local_10;
    FUN_00410827((undefined1 *)&local_24);
    FUN_00410827((undefined1 *)&local_1c);
    FUN_00410827((undefined1 *)&local_20);
    DAT_0052f748 = FUN_00422783(local_4c,(undefined1 *)&local_24,0xc);
    if (DAT_0052f748 == 0) {
      if (0 < (int)local_14) {
        FUN_00415c71(puVar2);
        FUN_005050ac(puVar2);
        DAT_0052f748 = FUN_00422783(local_4c,(undefined1 *)*puVar2,local_14);
        FUN_005050d2(puVar2);
        FUN_00415a9e(puVar2);
        if (DAT_0052f748 != 0) goto LAB_00460e3d;
      }
      FUN_00417f0d(param_1,2,local_4c,0);
    }
  }
LAB_00460e3d:
  if (puVar2 != (uint *)0x0) {
    FUN_0050472d(puVar2);
    *local_8 = local_c;
  }
  sVar1 = FUN_00422814(local_4c);
  sVar3 = DAT_0052f748;
  if (DAT_0052f748 != 0) {
    DAT_0052f748 = 0;
    sVar1 = sVar3;
  }
  return sVar1;
}


