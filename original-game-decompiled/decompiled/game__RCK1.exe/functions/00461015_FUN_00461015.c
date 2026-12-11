
/* ==== FUN_00461015 @ 00461015 ==== 
 * signature: undefined __stdcall FUN_00461015(undefined4 * param_1)
 * body: 00461015-00461057
 */

void FUN_00461015(undefined4 *param_1)

{
  undefined4 uVar1;
  uint *local_4;
  
  uVar1 = FUN_00502d4f(DAT_0052e5d8,&local_4);
  DAT_0052f748 = (short)uVar1;
  if (DAT_0052f748 == 0) {
    DAT_0052f748 = FUN_0045e3d8(param_1,0x5854526c,0x400,local_4,'\x01');
  }
  return;
}


