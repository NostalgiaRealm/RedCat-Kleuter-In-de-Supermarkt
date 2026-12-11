
/* ==== FUN_004cf2dd @ 004cf2dd ==== 
 * signature: undefined4 __stdcall FUN_004cf2dd(int param_1)
 * body: 004cf2dd-004cf453
 */

undefined4 FUN_004cf2dd(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if (DAT_00536840 == 1) {
    uVar4 = 2;
  }
  else if (DAT_00536840 == 2) {
    uVar4 = 4;
  }
  else if (DAT_00536840 == 4) {
    uVar4 = 0x10;
  }
  else {
    if (DAT_00536840 != 8) {
      return 0;
    }
    uVar4 = 0x100;
  }
  if (DAT_00536850 == 0x10) {
    uVar2 = uVar4 * 2;
  }
  else {
    uVar2 = uVar4;
    if (0x10 < DAT_00536850) {
      uVar2 = uVar4 << 2;
    }
  }
  DAT_00536880 = FUN_004a8c7f(uVar2);
  if (DAT_00536880 != (ushort *)0x0) {
    uVar5 = (ushort)uVar4;
    if (DAT_00536850 < 9) {
      uVar4 = 0;
      if (uVar5 != 0) {
        do {
          uVar3 = (short)uVar4 + 1;
          *(undefined1 *)(uVar4 + (int)DAT_00536880) =
               *(undefined1 *)
                ((uint)((ushort)((*(ushort *)(param_1 + 4) & 0xf83f) >> 5 |
                                 *(ushort *)(param_1 + 6) & 0xf801 | *(ushort *)(param_1 + 2) >> 10)
                       >> 1) + DAT_00537b20);
          param_1 = param_1 + 8;
          uVar4 = (uint)uVar3;
        } while (uVar3 < uVar5);
      }
    }
    else {
      puVar1 = DAT_00536880;
      if (DAT_00536850 == 0x10) {
        while (uVar5 != 0) {
          *puVar1 = (ushort)((*(ushort *)(param_1 + 2) & 0xf83f | *(ushort *)(param_1 + 4) >> 5) &
                             0xffc1 | *(ushort *)(param_1 + 6) >> 10) >> 1;
          uVar5 = (short)uVar4 - 1;
          uVar4 = (uint)uVar5;
          param_1 = param_1 + 8;
          puVar1 = puVar1 + 1;
        }
      }
      else if ((DAT_00536850 == 0x18) || (DAT_00536850 == 0x20)) {
        while (uVar5 != 0) {
          *(char *)puVar1 = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
          *(char *)((int)puVar1 + 1) = (char)((ushort)*(undefined2 *)(param_1 + 4) >> 8);
          *(char *)(puVar1 + 1) = (char)((ushort)*(undefined2 *)(param_1 + 2) >> 8);
          *(undefined1 *)((int)puVar1 + 3) = 0;
          uVar5 = (short)uVar4 - 1;
          uVar4 = (uint)uVar5;
          param_1 = param_1 + 8;
          puVar1 = puVar1 + 2;
        }
      }
      else {
        FUN_004e2d5b();
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}


