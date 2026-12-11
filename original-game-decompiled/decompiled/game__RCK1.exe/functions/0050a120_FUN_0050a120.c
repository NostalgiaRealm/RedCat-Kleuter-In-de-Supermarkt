
/* ==== FUN_0050a120 @ 0050a120 ==== 
 * signature: undefined4 __cdecl FUN_0050a120(undefined4 * param_1, int * param_2)
 * body: 0050a120-0050a170
 */

undefined4 __cdecl FUN_0050a120(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 == (int *)0x0) {
    return 0x80040001;
  }
  piVar1 = FUN_00506c40((int *)param_1[1]);
  if (piVar1 == (int *)0x0) {
    return 0x80040002;
  }
  (**(code **)(*param_2 + 0x10))(param_2,piVar1);
  (**(code **)(*piVar1 + 8))(piVar1);
  *param_1 = piVar1;
  return 0;
}


