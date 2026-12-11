
/* ==== FUN_00421067 @ 00421067 ==== 
 * signature: undefined __stdcall FUN_00421067(undefined4 param_1)
 * body: 00421067-004210ee
 */

void FUN_00421067(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_00417896(param_1);
  if (iVar2 == 0) {
    return;
  }
  if ((*(ushort *)(iVar2 + 0xc) & 0x114) != 0) {
    if (*(char *)(iVar2 + 0xe) != '\x06') {
      return;
    }
    FUN_004ec192();
    if ((*(ushort *)(iVar2 + 0xc) & 0x114) != 0) {
      return;
    }
  }
  sVar1 = FUN_0042003e(param_1);
  if (sVar1 == 1) {
    FUN_00417f0d(param_1,0xc,0,0);
    if (*(char *)(iVar2 + 0xe) == '\n') {
      FUN_004032e8(DAT_0052f752,param_1);
    }
    FUN_0045eb00(param_1);
  }
  else {
    iVar2 = FUN_00417896(param_1);
    if (*(char *)(iVar2 + 0xe) == '\t') {
      FUN_00417f0d(param_1,0x10,0,0);
    }
  }
  return;
}


