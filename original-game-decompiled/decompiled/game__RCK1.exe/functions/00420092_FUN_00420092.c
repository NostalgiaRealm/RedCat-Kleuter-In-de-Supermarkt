
/* ==== FUN_00420092 @ 00420092 ==== 
 * signature: undefined1 __stdcall FUN_00420092(undefined4 param_1)
 * body: 00420092-004200d1
 */

undefined1 FUN_00420092(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  iVar2 = FUN_00417896(param_1);
  uVar4 = 0;
  uVar3 = FUN_00417f0d(param_1,0xb,0,0);
  sVar1 = (short)uVar3;
  if (sVar1 == 0) {
    uVar4 = 1;
  }
  else if (((sVar1 == 0x1f6) || (sVar1 == -0x6c)) && (iVar2 != 0)) {
    *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) | 0x40;
  }
  return uVar4;
}


