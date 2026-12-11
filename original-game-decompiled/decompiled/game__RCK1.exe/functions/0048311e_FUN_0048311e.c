
/* ==== FUN_0048311e @ 0048311e ==== 
 * signature: undefined __stdcall FUN_0048311e(byte * param_1)
 * body: 0048311e-0048317a
 */

void FUN_0048311e(byte *param_1)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  
  if (*param_1 == 0xff) {
    sVar2 = _strlen((char *)(param_1 + 1));
    uVar6 = (ushort)sVar2;
  }
  else {
    uVar6 = (ushort)*param_1;
  }
  piVar3 = (int *)FUN_0050471d((int)(short)uVar6 + 1,1);
  if (piVar3 != (int *)0x0) {
    sVar4 = 1;
    iVar1 = *piVar3;
    if (0 < (short)uVar6) {
      do {
        iVar5 = (int)sVar4;
        sVar4 = sVar4 + 1;
        *(byte *)(iVar5 + -1 + iVar1) = param_1[iVar5];
      } while (sVar4 <= (short)uVar6);
    }
    *(undefined1 *)((short)uVar6 + iVar1) = 0;
  }
  return;
}


