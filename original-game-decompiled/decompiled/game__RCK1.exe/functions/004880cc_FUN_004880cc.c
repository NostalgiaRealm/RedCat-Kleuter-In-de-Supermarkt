
/* ==== FUN_004880cc @ 004880cc ==== 
 * signature: undefined4 __stdcall FUN_004880cc(uint * param_1, short param_2)
 * body: 004880cc-0048837b
 */

undefined4 FUN_004880cc(uint *param_1,short param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_10 = (int *)0x0;
  uVar4 = *param_1;
  if (param_2 < 0x179) {
    if (param_2 == 0x178) {
      uVar6 = FUN_00483f83(2,8,&local_18);
      if ((char)uVar6 != '\0') {
        local_c = 4;
        local_10 = &local_c;
        FUN_004883f2(param_1,'\0',(short)local_18,local_10);
      }
    }
    else {
      if ((param_2 < 0x37) || (0x38 < param_2)) {
LAB_0048813d:
        return (uint)(uint3)(int3)(char)((ushort)param_2 >> 8) << 8;
      }
      local_8 = 0;
LAB_00488363:
      local_c = 4;
      local_10 = &local_c;
    }
  }
  else if (param_2 == 0x17f) {
    if ((short)DAT_00535d0a != 3) {
      uVar6 = FUN_004825fe(0x17);
      goto LAB_00488371;
    }
    uVar6 = FUN_00483f83(2,8,&local_18);
    if ((char)uVar6 != '\0') {
      iVar5 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
      local_c = *(int *)(iVar5 + 0x10);
      local_8 = *(int *)(iVar5 + 0x14);
      FUN_004883f2(param_1,'\x01',(short)local_18,&local_c);
    }
  }
  else if (param_2 == 0x1dd) {
    if (*(char *)(uVar4 + 0x50) == '\0') {
      iVar5 = FUN_0048809c(param_1,6);
      if (iVar5 != 0) {
        *(undefined1 *)(*param_1 + 0x50) = 1;
      }
    }
    else {
      uVar4 = FUN_005050ac(param_1);
      piVar1 = (int *)(uVar4 + 0x40);
      FUN_004f4d74((char *)(uVar4 + 8),piVar1);
      if ((*(byte *)(uVar4 + 9) & 0x40) == 0) {
        FUN_004f4c13((undefined4 *)(uVar4 + 0x30));
      }
      FUN_004f4c13(piVar1);
      *(int *)(uVar4 + 0x30) = *piVar1;
      *(undefined4 *)(uVar4 + 0x34) = *(undefined4 *)(uVar4 + 0x44);
      *(undefined4 *)(uVar4 + 0x38) = *(undefined4 *)(uVar4 + 0x48);
      *(undefined4 *)(uVar4 + 0x3c) = *(undefined4 *)(uVar4 + 0x4c);
      *(undefined1 *)(uVar4 + 0x50) = 0;
      FUN_005050d2(param_1);
    }
  }
  else if (param_2 == 0x1de) {
    if (1 < (short)DAT_00535d0a) {
      local_24 = *(int *)(uVar4 + 0x40);
      uStack_20 = *(undefined4 *)(uVar4 + 0x44);
      uStack_1c = *(undefined4 *)(uVar4 + 0x48);
      local_18 = *(int *)(uVar4 + 0x4c);
      cVar3 = FUN_004f4e32(&local_24,
                           *(undefined4 **)
                            (*DAT_00535cfa + (short)DAT_00535d0a * -8 + 0xc + DAT_00535d02),
                           &local_24);
      if (cVar3 != '\0') {
        FUN_0048809c(param_1,1);
      }
    }
  }
  else if (param_2 == 0x1df) {
    FUN_0048809c(param_1,5);
  }
  else if (param_2 != 0x1e0) {
    if (param_2 != 0x1e2) goto LAB_0048813d;
    if (2 < (short)DAT_00535d0a) {
      local_24 = *(int *)(uVar4 + 0x40);
      uStack_20 = *(undefined4 *)(uVar4 + 0x44);
      uStack_1c = *(undefined4 *)(uVar4 + 0x48);
      local_18 = *(int *)(uVar4 + 0x4c);
      local_10 = (int *)(int)*(short *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + 0xc +
                                       DAT_00535d02);
      local_14 = (int)*(short *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + 0x14 + DAT_00535d02);
      cVar2 = FUN_004f506d(&local_14,&local_24);
      cVar3 = '\0';
      if (cVar2 != '\0') {
        FUN_005050ac(param_1);
        cVar3 = FUN_004f4e2d();
        FUN_005050d2(param_1);
      }
      local_8 = (int)cVar3;
      goto LAB_00488363;
    }
  }
  uVar6 = FUN_00483e1a(local_10);
LAB_00488371:
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


