
/* ==== FUN_004b1a15 @ 004b1a15 ==== 
 * signature: int __stdcall FUN_004b1a15(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined1 * param_5)
 * body: 004b1a15-004b1b44
 */

int FUN_004b1a15(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined1 *param_5)

{
  int iVar1;
  uint *local_14;
  uint *local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_14 = (uint *)0x0;
  local_c = (int *)0x0;
  local_10 = (uint *)0x0;
  if (param_1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_004b14fb((int *)&DAT_005250c0,&DAT_00524aa0,param_1,(int *)0x0,&local_8,param_5);
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(*local_8 + 0x14))(local_8,8,&local_14,4,s_ImportSound_Header_0052b074),
       iVar1 == 0)) {
      iVar1 = (**(code **)(*local_8 + 0x14))(local_8,8,&local_c,4,s_ImportSound_Stream_0052b09c);
      if (iVar1 == -0x7ffbffd6) {
        local_c = (int *)0x0;
      }
      iVar1 = (**(code **)(*local_8 + 0x14))(local_8,8,&local_10,4,s_ImportSound_Anchors_0052b0e8);
      if (iVar1 == -0x7ffbffd6) {
        local_10 = (uint *)0x0;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = local_14;
        local_14 = (uint *)0x0;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_c;
        local_c = (int *)0x0;
      }
      iVar1 = 0;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = local_10;
        local_10 = (uint *)0x0;
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_14 != (uint *)0x0) {
    FUN_0050472d(local_14);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_10 != (uint *)0x0) {
    FUN_0050472d(local_10);
  }
  return iVar1;
}


