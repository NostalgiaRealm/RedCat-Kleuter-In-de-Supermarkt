
/* ==== FUN_00464d76 @ 00464d76 ==== 
 * signature: undefined __stdcall FUN_00464d76(void)
 * body: 00464d76-00464d9c
 */

void FUN_00464d76(void)

{
  int *piVar1;
  short sVar2;
  
  piVar1 = (int *)FUN_0050471d(0x100,1);
  if (piVar1 != (int *)0x0) {
    sVar2 = 0;
    do {
      *(char *)((int)sVar2 + *piVar1) = (char)sVar2;
      sVar2 = sVar2 + 1;
    } while (sVar2 < 0x100);
  }
  return;
}


