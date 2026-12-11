
/* ==== FUN_004d78ef @ 004d78ef ==== 
 * signature: undefined __stdcall FUN_004d78ef(byte param_1, int * param_2)
 * body: 004d78ef-004d792f
 */

void FUN_004d78ef(byte param_1,int *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00537970 + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  FUN_004d7800(param_1,param_2);
  if (*(int *)(DAT_00537970 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00537970 + 0x68) + 0x18) = local_4;
  }
  return;
}


