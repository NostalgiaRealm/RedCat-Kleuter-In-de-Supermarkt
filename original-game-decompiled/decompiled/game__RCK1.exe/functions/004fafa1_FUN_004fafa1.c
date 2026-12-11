
/* ==== FUN_004fafa1 @ 004fafa1 ==== 
 * signature: undefined __stdcall FUN_004fafa1(short param_1, short param_2, undefined4 param_3)
 * body: 004fafa1-004fb14c
 */

void FUN_004fafa1(short param_1,short param_2,undefined4 param_3)

{
  short sVar1;
  uint *puVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_EBP;
  undefined2 local_2c;
  byte bStack_2a;
  short local_28;
  byte local_1e;
  undefined2 local_1c;
  undefined2 uStack_1a;
  undefined *local_14;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  bool local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  iVar5 = FUN_00417827(param_3);
  if (((iVar5 != 0) && (cVar3 = FUN_004befa8((short)*(char *)(iVar5 + 0xe)), cVar3 != '\0')) &&
     (puVar2 = *(uint **)(iVar5 + 0x10), puVar2 != (uint *)0x0)) {
    if ((param_2 != 8) && (uVar6 = FUN_004fad94(1), (char)uVar6 == '\0')) {
      return;
    }
    _local_5 = CONCAT31(uStack_4,*(char *)(iVar5 + 0x1b) == '\x01');
    if (((*(char *)(iVar5 + 0x1b) == '\x03') && (param_2 != 8)) &&
       (*(short *)(*puVar2 + 0x20) == *(short *)(*puVar2 + 0x22))) {
      local_8 = *(short *)(iVar5 + 0x2c) - *(short *)(iVar5 + 0x28);
      FUN_004f3d56(0,&local_2c,&local_e,&local_c,(int *)puVar2);
      iVar7 = FUN_004ad936();
      local_1e = *(byte *)(iVar7 + 0x46);
      iVar7 = FUN_004ad936();
      sVar1 = *(short *)(iVar7 + 0x44);
      iVar7 = FUN_004ad936();
      _local_1c = CONCAT22(uStack_1a,*(undefined2 *)(iVar7 + 0x4a));
      FUN_004d9e1c((short)_local_2c);
      FUN_004d9e6d(local_28);
      FUN_004d9def((ushort)bStack_2a);
      sVar4 = FUN_004d9cfd();
      local_8 = local_8 - (sVar4 + 6);
      local_a = FUN_004dac00(**(int **)(*puVar2 + 0x3e),0,*(ushort *)(*puVar2 + 0x3c));
      FUN_004d9e1c(sVar1);
      FUN_004d9e6d((short)_local_1c);
      FUN_004d9def((ushort)local_1e);
      if (local_8 < local_a) {
        return;
      }
    }
    FUN_004f075d((char)_local_5,(int *)puVar2);
    if (DAT_0052f73b != '\0') {
      FUN_004dda4b(&local_14);
      FUN_004e006e(*(undefined **)(*puVar2 + 0x52));
      FUN_004df79e((uint *)(iVar5 + 0x1e));
    }
    uVar6 = FUN_004ee71a(param_1,param_2,puVar2,(int *)0x0,0);
    if (DAT_0052f73b != '\0') {
      FUN_00435a1b();
      FUN_004e006e(local_14);
    }
    if ((local_5 != false) && (FUN_004f075d('\0',(int *)puVar2), (char)uVar6 != '\0')) {
      *(short *)(iVar5 + 0x24) = ((short *)*puVar2)[4] - *(short *)*puVar2;
      FUN_004fc682((undefined4 *)0x0);
    }
  }
  return;
}


