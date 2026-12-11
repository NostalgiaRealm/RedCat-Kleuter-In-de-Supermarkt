
/* ==== FUN_00501b53 @ 00501b53 ==== 
 * signature: undefined __stdcall FUN_00501b53(short param_1, short param_2)
 * body: 00501b53-00501bd4
 */

void FUN_00501b53(short param_1,short param_2)

{
  int iVar1;
  undefined4 unaff_EBP;
  undefined *local_14;
  tagPOINT local_10;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar1 = FUN_0043fc64(DAT_0052c500,(int *)&local_14);
  if (iVar1 != 0) {
    local_10.y = 0;
    local_10.x = 0;
    ClientToScreen(DAT_0052c500,&local_10);
    sStack_6 = 0;
    local_8 = 0;
    if (DAT_0052c50c != 0) {
      sStack_6 = param_1;
      local_8 = param_2;
    }
    FUN_00501a74(&local_8);
    FUN_004fffac(local_14,sStack_6,local_8,'\0');
    FUN_00406979(sStack_6 - local_10.x,local_8 - local_10.y);
  }
  return;
}


