
/* ==== FUN_005067d0 @ 005067d0 ==== 
 * signature: uint __stdcall FUN_005067d0(undefined4 * param_1, undefined4 param_2, byte * param_3)
 * body: 005067d0-00506857
 */

uint FUN_005067d0(undefined4 *param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  int *local_4;
  
  pbVar1 = FUN_00508400((int *)param_1[3],param_3);
  if (pbVar1 == (byte *)0x0) {
    return 0x80040002;
  }
  local_4 = FUN_00506c40((int *)param_1[1]);
  if (local_4 == (int *)0x0) {
    return 0x80040002;
  }
  uVar2 = FUN_00506910((int)param_1,1,(char *)&local_4,4,pbVar1);
  (**(code **)(*local_4 + 8))(local_4);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = unaff_ESI;
  }
  return uVar2;
}


