
/* ==== FUN_004d971a @ 004d971a ==== 
 * signature: undefined __stdcall FUN_004d971a(byte param_1, short * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004d971a-004d9760
 */

void FUN_004d971a(byte param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *(int *)(DAT_00537970 + 0x68);
  if (iVar1 != 0) {
    local_8 = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  FUN_004d946c(param_1,param_2,param_3,param_4);
  if (*(int *)(DAT_00537970 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00537970 + 0x68) + 0xc) = local_8;
  }
  return;
}


