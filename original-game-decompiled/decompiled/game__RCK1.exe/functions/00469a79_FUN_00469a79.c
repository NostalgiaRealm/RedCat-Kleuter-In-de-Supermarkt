
/* ==== FUN_00469a79 @ 00469a79 ==== 
 * signature: undefined4 __stdcall FUN_00469a79(int * param_1, int param_2, int * param_3)
 * body: 00469a79-00469aa4
 */

undefined4 FUN_00469a79(int *param_1,int param_2,int *param_3)

{
  FUN_00468ea3(param_1,param_2,param_3);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[9]);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}


