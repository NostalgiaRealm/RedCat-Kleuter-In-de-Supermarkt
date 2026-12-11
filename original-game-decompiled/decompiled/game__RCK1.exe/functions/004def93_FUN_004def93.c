
/* ==== FUN_004def93 @ 004def93 ==== 
 * signature: undefined1 __stdcall FUN_004def93(HDC param_1, undefined2 * param_2)
 * body: 004def93-004df04d
 */

undefined1 FUN_004def93(HDC param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = GetDeviceCaps(param_1,0x26);
  uVar6 = uVar3 & 0xffff;
  if (DAT_0052bf3c != 0) {
    DAT_0052bf3c = 0;
    DAT_0052bf40 = FUN_00438c9d(s_Graphics_005282f8,s_FixedBitDepth_0052bf84,0);
  }
  if (DAT_0052bf40 != 0) {
    uVar6 = (uint)(ushort)((ushort)uVar3 | 0x100);
  }
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = (short)uVar6;
  }
  if (DAT_0052bf40 == 0) {
    iVar4 = GetDeviceCaps(param_1,0xe);
    iVar5 = GetDeviceCaps(param_1,0xc);
    sVar2 = (short)iVar5 * (short)iVar4;
    if (((short)iVar4 == 1) && (sVar2 == 0x10)) {
      sVar2 = 0x10;
    }
    else if (sVar2 < 0xf) {
      if ((sVar2 == 8) && ((uVar6 & 0x100) != 0)) {
        sVar2 = 8;
      }
      else if (sVar2 == 4) {
        sVar2 = 4;
      }
      else if (sVar2 == 1) {
        sVar2 = 1;
      }
    }
    else {
      sVar2 = 0x18;
    }
    uVar1 = (undefined1)sVar2;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}


