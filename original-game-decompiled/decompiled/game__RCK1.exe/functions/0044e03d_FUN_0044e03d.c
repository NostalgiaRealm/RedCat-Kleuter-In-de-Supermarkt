
/* ==== FUN_0044e03d @ 0044e03d ==== 
 * signature: undefined4 __stdcall FUN_0044e03d(void)
 * body: 0044e03d-0044e0b5
 */

undefined4 FUN_0044e03d(void)

{
  int iVar1;
  undefined4 *in_stack_00000020;
  int *in_stack_00000024;
  int in_stack_00000028;
  
  iVar1 = FUN_00507030((int *)&DAT_00524ce0,in_stack_00000024);
  if ((((iVar1 == 0) && (iVar1 = FUN_00507030((int *)&DAT_00524cc0,in_stack_00000024), iVar1 == 0))
      && (iVar1 = FUN_00507030((int *)&DAT_00524a20,in_stack_00000024), iVar1 == 0)) &&
     ((iVar1 = FUN_00507030((int *)&DAT_00524780,in_stack_00000024), iVar1 == 0 &&
      (iVar1 = FUN_00507030((int *)&DAT_00525280,in_stack_00000024), iVar1 == 0)))) {
    return 0;
  }
  *(undefined4 *)(in_stack_00000028 + 0x122) = 1;
  *(undefined4 *)(in_stack_00000028 + 4) = *in_stack_00000020;
  *(undefined4 *)(in_stack_00000028 + 8) = in_stack_00000020[1];
  *(undefined4 *)(in_stack_00000028 + 0xc) = in_stack_00000020[2];
  *(undefined4 *)(in_stack_00000028 + 0x10) = in_stack_00000020[3];
  return 0xffffffff;
}


