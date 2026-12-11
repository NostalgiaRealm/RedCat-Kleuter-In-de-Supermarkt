
/* ==== FUN_0048a2b4 @ 0048a2b4 ==== 
 * signature: undefined __stdcall FUN_0048a2b4(void)
 * body: 0048a2b4-0048a467
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0048a2b4(void)

{
  undefined4 uVar1;
  void *_Dst;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined1 local_68 [64];
  int local_28;
  int local_24 [4];
  int local_14 [3];
  undefined1 *local_8;
  
  uVar1 = FUN_004ad7a8();
  if ((char)uVar1 == '\0') {
    iVar7 = 1;
    uVar1 = FUN_00483f83(1,4,local_24);
    if ((char)uVar1 == '\0') {
      return;
    }
    uVar1 = FUN_00483f83(2,8,&local_28);
    if ((char)uVar1 == '\0') {
      return;
    }
    sVar4 = (short)DAT_00535d0a + -1;
    _Dst = (void *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    DAT_00535d02 = DAT_00535d02 + -8;
    uVar5 = DAT_00535d0a & 0x80000000 | (int)sVar4;
    FID_conflict__memcpy(_Dst,(void *)((int)_Dst + 8),sVar4 * 8);
    local_14[2] = (int)sVar4;
    DAT_00535d0a = uVar5;
    if (local_14[2] < 9) {
      puVar6 = (uint *)0x0;
      local_8 = local_68;
      if (0 < local_14[2]) {
        do {
          iVar2 = (iVar7 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
          uVar1 = *(undefined4 *)(iVar2 + -4);
          iVar3 = iVar7 * 8;
          iVar7 = iVar7 + 1;
          *(undefined4 *)(local_68 + iVar3 + -8) = *(undefined4 *)(iVar2 + -8);
          *(undefined4 *)(local_68 + iVar3 + -4) = uVar1;
        } while (iVar7 <= local_14[2]);
      }
    }
    else {
      puVar6 = (uint *)FUN_0050471d(local_14[2] << 3,1);
      if (puVar6 == (uint *)0x0) {
        local_8 = (undefined1 *)0x0;
      }
      else {
        local_8 = (undefined1 *)FUN_005050ac(puVar6);
        iVar7 = 1;
        if (0 < local_14[2]) {
          do {
            iVar3 = (iVar7 - (short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
            uVar1 = *(undefined4 *)(iVar3 + -4);
            iVar2 = iVar7 + 1;
            *(undefined4 *)(local_8 + iVar7 * 8 + -8) = *(undefined4 *)(iVar3 + -8);
            *(undefined4 *)(local_8 + iVar7 * 8 + -4) = uVar1;
            iVar7 = iVar2;
          } while (iVar2 <= local_14[2]);
        }
      }
    }
    if (local_8 == (undefined1 *)0x0) {
      return;
    }
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = local_28;
    local_14[0] = 2;
    local_14[1] = 0;
    uVar5 = FUN_0049ac2a(local_24[0],(int)(local_24 + 1));
    if (puVar6 != (uint *)0x0) {
      FUN_0050472d(puVar6);
    }
    if (uVar5 == 0) {
      FUN_00483e1a(local_14);
      return;
    }
    uVar5 = FUN_0049113b(uVar5);
    sVar4 = (short)uVar5;
  }
  else {
    sVar4 = 2;
  }
  FUN_004825fe(sVar4);
  return;
}


