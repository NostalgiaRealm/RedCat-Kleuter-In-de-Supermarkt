
/* ==== FUN_004f56a6 @ 004f56a6 ==== 
 * signature: undefined __stdcall FUN_004f56a6(void)
 * body: 004f56a6-004f5722
 */

void FUN_004f56a6(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  undefined2 uVar3;
  short sStack_6;
  
  FUN_0043599c(4);
  uVar1 = FUN_004b488f();
  sStack_6 = (short)((uint)uVar1 >> 0x10);
  while ((sStack_6 != 0 && (piVar2 = (int *)FUN_00417827(uVar1), piVar2 != (int *)0x0))) {
    if (*(char *)((int)piVar2 + 0xe) != '\0') {
      uVar3 = (undefined2)((uint)unaff_ESI >> 0x10);
      unaff_ESI = CONCAT22(uVar3,4);
      if (*(char *)((int)piVar2 + 0xe) == '\v') {
        unaff_ESI = CONCAT22(uVar3,(short)piVar2[6]);
      }
      FUN_00415867(piVar2,0xb,(void *)0x0,0);
      FUN_004f55d5(unaff_ESI,uVar1,(int *)*piVar2);
    }
    uVar1 = FUN_004b48e0(uVar1);
    sStack_6 = (short)((uint)uVar1 >> 0x10);
  }
  FUN_0043599c(0);
  return;
}


