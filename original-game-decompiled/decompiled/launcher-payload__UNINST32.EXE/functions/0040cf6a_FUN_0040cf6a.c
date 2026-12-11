
/* ==== FUN_0040cf6a @ 0040cf6a ==== 
 * signature: undefined FUN_0040cf6a(void)
 * body: 0040cf6a-0040cf8c
 */

undefined4 FUN_0040cf6a(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_0040cee0) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


