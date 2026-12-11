
/* ==== FUN_00417579 @ 00417579 ==== 
 * signature: int __stdcall FUN_00417579(int * param_1, short param_2, byte * param_3, char param_4)
 * body: 00417579-00417789
 */

int FUN_00417579(int *param_1,short param_2,byte *param_3,char param_4)

{
  int iVar1;
  short sVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  size_t sVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined4 unaff_EBP;
  int local_238 [70];
  byte local_120;
  char local_11f [263];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  iVar1 = param_2 * 0x18 + -4 + *(int *)*param_1;
  if (iVar1 == 0) {
    local_c = -1;
  }
  else if (*(char *)(iVar1 + 0x14) == '\0') {
    local_c = 0;
  }
  else {
    FUN_00439ce7(DAT_0052f752,param_2);
    sVar2 = *(short *)(iVar1 + 0xc);
    puVar8 = *(uint **)(iVar1 + 4);
    iVar5 = FUN_0045e7ec(param_3,(int *)0x0,1);
    local_8 = (undefined2)iVar5;
    uStack_6 = (undefined1)((uint)iVar5 >> 0x10);
    uStack_5 = (undefined1)((uint)iVar5 >> 0x18);
    if (iVar5 == -1) {
      cVar3 = FUN_004ba178(local_238,param_3,2,0xe,1,0x104);
      if (cVar3 == '\0') {
        return -0x2b;
      }
      FUN_004ba899(local_238,&local_120,0x104);
    }
    else {
      FUN_004b9cee(param_3,&local_120);
    }
    FUN_004174a8(param_1,param_2);
    if (local_120 == 0xff) {
      sVar6 = _strlen(local_11f);
    }
    else {
      sVar6 = (size_t)local_120;
    }
    puVar7 = (undefined4 *)FUN_0050471d(sVar6 + 2,1);
    *(undefined4 **)(iVar1 + 4) = puVar7;
    FUN_004b9cee(&local_120,(void *)*puVar7);
    *(undefined2 *)(iVar1 + 0xc) = 0;
    local_c = FUN_00417319(param_1,param_2,CONCAT13(uStack_5,CONCAT12(uStack_6,local_8)));
    if (local_c == 0) {
      if (sVar2 != 0) {
        FUN_004b400d(sVar2);
      }
      FUN_0050472d(puVar8);
      local_c = FUN_004b4653(param_1,'\x01');
      if (param_4 == '\0') {
        uVar4 = FUN_004bf450(2);
        _uStack_5 = CONCAT31(uStack_4,uVar4);
      }
      FUN_0045d674((int)param_1);
      if (param_4 == '\0') {
        FUN_004bf450((char)_uStack_5);
      }
      if (param_1 == DAT_0052e5d8) {
        puVar8 = FUN_004ed027(1);
        local_18 = FUN_00416997(param_2,0x7fff);
        local_14 = FUN_00416997(param_2,0x7fff);
        local_10 = FUN_00416997(param_2,1);
        uVar9 = FUN_00416997(param_2,1);
        local_8 = (undefined2)uVar9;
        uStack_6 = (undefined1)((uint)uVar9 >> 0x10);
        uStack_5 = (undefined1)((uint)uVar9 >> 0x18);
        FUN_004ed0e7(puVar8,(int)(short)local_10 << 0x10 | (int)(short)((uint)uVar9 >> 0x10),
                     (int)(short)local_18 << 0x10 | (int)local_14._2_2_);
        FUN_00435342((int *)puVar8,DAT_005372e8,DAT_005372ec,DAT_005372f0,DAT_005372f4);
        FUN_004ed08c(puVar8);
      }
    }
    else {
      FUN_0050472d(*(uint **)(iVar1 + 4));
      *(uint **)(iVar1 + 4) = puVar8;
      *(short *)(iVar1 + 0xc) = sVar2;
    }
  }
  return local_c;
}


