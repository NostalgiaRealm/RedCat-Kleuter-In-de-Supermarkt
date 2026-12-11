
/* ==== FUN_00483b55 @ 00483b55 ==== 
 * signature: undefined __stdcall FUN_00483b55(void)
 * body: 00483b55-00483ba1
 */

void FUN_00483b55(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  piVar2 = FUN_004fd331(0x6c,0xc,0x32);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x20) = 0xffffffff;
    *(undefined2 *)(iVar1 + 0x24) = 0;
    *(undefined2 *)(iVar1 + 0x26) = 0;
    *(undefined2 *)(iVar1 + 0x28) = 0xffff;
    *(undefined2 *)(iVar1 + 0x2a) = 0xffff;
    *(undefined2 *)(iVar1 + 0x2c) = 0xffff;
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      *(undefined2 *)(iVar1 + 0x2e + iVar3 * 2) = 0xffff;
    } while (sVar4 < 0x19);
  }
  return;
}


