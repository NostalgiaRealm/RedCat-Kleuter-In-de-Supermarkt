
/* ==== FUN_004d8177 @ 004d8177 ==== 
 * signature: undefined __stdcall FUN_004d8177(byte param_1, short * param_2)
 * body: 004d8177-004d81b7
 */

void FUN_004d8177(byte param_1,short *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00537970 + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  FUN_004d7f9d(param_1,param_2);
  if (*(int *)(DAT_00537970 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00537970 + 0x68) + 8) = local_4;
  }
  return;
}


