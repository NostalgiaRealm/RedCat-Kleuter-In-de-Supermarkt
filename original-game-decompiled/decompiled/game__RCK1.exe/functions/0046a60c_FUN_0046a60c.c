
/* ==== FUN_0046a60c @ 0046a60c ==== 
 * signature: undefined4 __stdcall FUN_0046a60c(int param_1)
 * body: 0046a60c-0046a659
 */

undefined4 FUN_0046a60c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x1c);
    if ((*piVar1 != 0) && (*(int *)(param_1 + 0x24) != 0)) {
      piVar2 = *(int **)(*piVar1 + 0x14);
      if (piVar2 != (int *)0x0) {
        FUN_00469a79(piVar2,param_1,&local_4);
      }
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*piVar1);
      *piVar1 = 0;
      return 0;
    }
  }
  return 0xfffffffe;
}


