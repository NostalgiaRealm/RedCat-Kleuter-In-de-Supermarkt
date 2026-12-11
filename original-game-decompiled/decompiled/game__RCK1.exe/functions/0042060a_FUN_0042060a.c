
/* ==== FUN_0042060a @ 0042060a ==== 
 * signature: undefined1 __stdcall FUN_0042060a(undefined4 param_1)
 * body: 0042060a-004206fe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0042060a(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 unaff_EBP;
  undefined4 local_18 [4];
  undefined1 local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  if ((*(char *)(DAT_0052e5d8 + 0x51) != '\0') &&
     (cVar1 = FUN_00459022(0x1e,local_18), cVar1 != '\0')) {
    return 0;
  }
  uVar5 = 1;
  uVar2 = FUN_004c0078(0);
  _local_5 = CONCAT31(uStack_4,uVar2);
  iVar3 = FUN_00417896(param_1);
  if ((iVar3 != 0) && (*(char *)(iVar3 + 0xe) != '\0')) {
    cVar1 = FUN_00420092(param_1);
    if (cVar1 == '\0') {
      DAT_0052f748 = 0;
      uVar5 = 0;
    }
    else {
      if ((*(byte *)(iVar3 + 0xd) & 8) != 0) {
        iVar4 = FUN_00417f0d(param_1,0x18,0,0);
        _DAT_0052e25c = _DAT_0052e25c + iVar4;
      }
      iVar4 = FUN_004179d8(iVar3,1);
      if ((iVar4 != 0) && ((*(byte *)(iVar3 + 0xf) & 0x20) != 0)) {
        iVar4 = FUN_0040191d(param_1,*(short *)(iVar3 + 0x1c) < 0,'\0');
        if (iVar4 == 0) {
          if (1 < (int)*(short *)(iVar3 + 0x24) - (int)*(short *)(iVar3 + 0x20)) {
            uVar5 = 0;
            FUN_00435a4e((byte *)(iVar3 + 0xf),2,'\0');
          }
        }
        else {
          iVar3 = FUN_00504d10(iVar4);
          _DAT_0052e25c = _DAT_0052e25c + iVar3;
          FUN_004a8d06(iVar4);
        }
      }
    }
  }
  FUN_004c0078((char)_local_5);
  return uVar5;
}


