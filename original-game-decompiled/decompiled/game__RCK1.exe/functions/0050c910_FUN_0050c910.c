
/* ==== FUN_0050c910 @ 0050c910 ==== 
 * signature: int * __cdecl FUN_0050c910(int * param_1)
 * body: 0050c910-0050c97a
 */

int * __cdecl FUN_0050c910(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  char *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))(param_1,0x34);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_00527150;
    piVar1[1] = (int)param_1;
    pcVar2 = FUN_00508ad0(param_1,unaff_retaddr);
    piVar1[6] = (int)pcVar2;
    piVar1[2] = 0;
    piVar1[3] = (int)param_1;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[0xc] = -1;
    (**(code **)(*piVar1 + 4))(piVar1);
    if (piVar1[6] == 0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      return (int *)0x0;
    }
  }
  return piVar1;
}


