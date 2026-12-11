
/* ==== FUN_004200d2 @ 004200d2 ==== 
 * signature: undefined4 __stdcall FUN_004200d2(undefined4 param_1, undefined2 * param_2)
 * body: 004200d2-00420138
 */

undefined4 FUN_004200d2(undefined4 param_1,undefined2 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  iVar2 = FUN_00417896(param_1);
  DAT_0052f748 = 0;
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((*(byte *)(iVar2 + 0xd) & 1) == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
    }
    uVar3 = FUN_00417f0d(param_1,0xb,0,0);
    sVar1 = (short)uVar3;
    if (sVar1 == 0) {
      uVar4 = 1;
    }
    else if ((sVar1 == 0x1f6) || (sVar1 == -0x6c)) {
      *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) | 0x40;
    }
    else {
      *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) & 0xbf;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),uVar4);
}


