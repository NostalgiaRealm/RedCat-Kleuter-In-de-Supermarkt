
/* ==== FUN_004273f5 @ 004273f5 ==== 
 * signature: undefined2 __stdcall FUN_004273f5(int param_1)
 * body: 004273f5-00427467
 */

undefined2 FUN_004273f5(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  
  FUN_00426567(param_1);
  piVar1 = *(int **)(param_1 + 0x52);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x52) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x56);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x56) = 0;
  }
  *(undefined4 *)(param_1 + 0x5a) = 0;
  if (*(uint **)(param_1 + 0x5e) != (uint *)0x0) {
    FUN_0050472d(*(uint **)(param_1 + 0x5e));
    *(undefined4 *)(param_1 + 0x5e) = 0;
  }
  uVar2 = 0xcb;
  *(undefined4 *)(param_1 + 0x62) = 0;
  *(undefined4 *)(param_1 + 0x66) = 0;
  if (*(int *)(param_1 + 0x4a) != -1) {
    uVar2 = FUN_004267b3(param_1,*(int *)(param_1 + 0x4a),4);
  }
  FUN_0042658d(param_1);
  return uVar2;
}


