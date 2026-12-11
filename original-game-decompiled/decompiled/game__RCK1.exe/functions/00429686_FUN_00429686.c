
/* ==== FUN_00429686 @ 00429686 ==== 
 * signature: uint __stdcall FUN_00429686(void)
 * body: 00429686-00429719
 */

uint FUN_00429686(void)

{
  int *piVar1;
  uint uVar2;
  short sVar3;
  uint unaff_ESI;
  byte *local_4;
  
  uVar2 = unaff_ESI & 0xffff0000;
  piVar1 = DAT_005287dc;
  if (0 < DAT_005287d8) {
    do {
      piVar1 = (int *)(int)(short)uVar2;
      local_4 = (byte *)**(undefined4 **)(*DAT_005287dc + (int)piVar1 * 4);
      if ((*local_4 & 1) == 0) break;
      sVar3 = (short)uVar2 + 1;
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar3);
    } while (sVar3 < DAT_005287d8);
  }
  sVar3 = (short)uVar2;
  if ((DAT_005287d8 == sVar3) &&
     (piVar1 = (int *)FUN_004a8dfd(DAT_005287dc,DAT_005287d8 * 4 + 4), (char)piVar1 != '\0')) {
    DAT_005287d8 = DAT_005287d8 + 1;
    FUN_004295fd(sVar3 + 1);
    piVar1 = (int *)*DAT_005287dc;
    local_4 = *(byte **)piVar1[sVar3];
  }
  if (local_4 == (byte *)0x0) {
    uVar2 = (uint)piVar1 & 0xffff0000;
  }
  else {
    uVar2 = uVar2 + 1;
    *local_4 = *local_4 | 1;
  }
  return uVar2;
}


