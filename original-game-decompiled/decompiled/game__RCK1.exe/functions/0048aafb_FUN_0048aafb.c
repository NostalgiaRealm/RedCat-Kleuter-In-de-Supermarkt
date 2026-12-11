
/* ==== FUN_0048aafb @ 0048aafb ==== 
 * signature: undefined __stdcall FUN_0048aafb(void)
 * body: 0048aafb-0048ab33
 */

void FUN_0048aafb(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_00490eca(0xd);
  if ((int)uVar1 < 1) {
    puVar3 = (undefined4 *)FUN_0050471d(1,1);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined1 *)*puVar3 = 0;
    }
  }
  else {
    piVar2 = (int *)FUN_0050471d(2,1);
    if (piVar2 != (int *)0x0) {
      *(char *)*piVar2 = (char)uVar1;
      *(undefined1 *)(*piVar2 + 1) = 0;
    }
  }
  return;
}


