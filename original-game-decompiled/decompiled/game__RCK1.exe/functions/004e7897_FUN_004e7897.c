
/* ==== FUN_004e7897 @ 004e7897 ==== 
 * signature: undefined4 __stdcall FUN_004e7897(undefined4 param_1, int param_2)
 * body: 004e7897-004e78cb
 */

undefined4 FUN_004e7897(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = param_1;
  if ((DAT_0052e5d8 == 0) ||
     (iVar1 = FUN_0044b82a((short *)&local_8,param_2), uVar2 = DAT_0052f752, iVar1 != 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


