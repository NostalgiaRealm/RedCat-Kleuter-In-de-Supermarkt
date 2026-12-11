
/* ==== FUN_00460e79 @ 00460e79 ==== 
 * signature: undefined __stdcall FUN_00460e79(undefined4 * param_1)
 * body: 00460e79-00460ecf
 */

void FUN_00460e79(undefined4 *param_1)

{
  uint *local_8;
  
  local_8 = (uint *)0x0;
  DAT_0052f748 = FUN_004a772b(*(uint **)(DAT_0052f752 + 8),0,(int *)&local_8,1);
  DAT_0052f748 = FUN_0045e3d8(param_1,0x56575343,0x400,local_8,'\0');
  if (local_8 != (uint *)0x0) {
    FUN_0050472d(local_8);
  }
  return;
}


