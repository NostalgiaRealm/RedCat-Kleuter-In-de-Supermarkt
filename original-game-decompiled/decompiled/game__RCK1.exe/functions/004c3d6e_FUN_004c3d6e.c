
/* ==== FUN_004c3d6e @ 004c3d6e ==== 
 * signature: undefined __stdcall FUN_004c3d6e(byte param_1, short * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004c3d6e-004c3db4
 */

void FUN_004c3d6e(byte param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *(int *)(DAT_00537970 + 0x68);
  if (iVar1 != 0) {
    local_8 = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  FUN_004c3ba4(param_1,param_2,param_3,param_4);
  if (*(int *)(DAT_00537970 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00537970 + 0x68) + 0x14) = local_8;
  }
  return;
}


