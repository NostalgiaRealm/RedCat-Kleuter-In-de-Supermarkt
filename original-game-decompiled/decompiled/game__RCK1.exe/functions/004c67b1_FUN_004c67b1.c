
/* ==== FUN_004c67b1 @ 004c67b1 ==== 
 * signature: undefined __stdcall FUN_004c67b1(uint * param_1, uint * param_2, uint * param_3, uint param_4, uint * param_5)
 * body: 004c67b1-004c6804
 */

void FUN_004c67b1(uint *param_1,uint *param_2,uint *param_3,uint param_4,uint *param_5)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *(int *)(DAT_00537970 + 0x68);
  if (iVar1 != 0) {
    local_8 = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  FUN_004c589a(param_1,(uint *)(DAT_00537970 + 2),param_2,param_3,param_4,param_5);
  if (*(int *)(DAT_00537970 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00537970 + 0x68) + 0x20) = local_8;
  }
  return;
}


