
/* ==== FUN_004d5c30 @ 004d5c30 ==== 
 * signature: undefined __stdcall FUN_004d5c30(byte param_1, short * param_2)
 * body: 004d5c30-004d5c70
 */

void FUN_004d5c30(byte param_1,short *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00537970 + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  FUN_004d5a7f(param_1,param_2);
  if (*(int *)(DAT_00537970 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00537970 + 0x68) + 0x10) = local_4;
  }
  return;
}


