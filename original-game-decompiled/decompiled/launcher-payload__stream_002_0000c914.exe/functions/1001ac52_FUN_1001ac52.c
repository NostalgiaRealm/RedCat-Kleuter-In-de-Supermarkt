
/* ==== FUN_1001ac52 @ 1001ac52 ==== 
 * signature: undefined4 __stdcall FUN_1001ac52(void)
 * body: 1001ac52-1001ac74
 */

undefined4 FUN_1001ac52(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_1001abc8) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


