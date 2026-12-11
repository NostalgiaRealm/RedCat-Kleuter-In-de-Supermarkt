
/* ==== FUN_0044dcab @ 0044dcab ==== 
 * signature: undefined __stdcall FUN_0044dcab(void)
 * body: 0044dcab-0044dd01
 */

void FUN_0044dcab(void)

{
  int iVar1;
  int *piVar2;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  
  iVar1 = FUN_0044f9a6();
  piVar2 = (int *)FUN_00508130(iVar1);
  FUN_0044fafe(in_stack_0000001c,in_stack_00000020,in_stack_00000024,piVar2,0);
  (**(code **)(*piVar2 + 8))(piVar2);
  iVar1 = FUN_00507030((int *)&DAT_00524cc0,in_stack_00000024);
  if (iVar1 != 0) {
    in_stack_00000028[1] = 1;
  }
  FUN_0044d159(in_stack_0000001c,in_stack_00000020,in_stack_00000024,(uint *)*in_stack_00000028);
  return;
}


