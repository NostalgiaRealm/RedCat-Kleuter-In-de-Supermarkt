
/* ==== FUN_005069a0 @ 005069a0 ==== 
 * signature: undefined4 __stdcall FUN_005069a0(int param_1, byte * param_2)
 * body: 005069a0-005069eb
 */

undefined4 FUN_005069a0(int param_1,byte *param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),param_2);
  if (pbVar1 == (byte *)0x0) {
    return 0x80040002;
  }
  puVar2 = FUN_005062a0(param_1,(uint)pbVar1,(int *)0x0);
  if (puVar2 == (uint *)0x0) {
    return 0x8004002a;
  }
  FUN_00506670(param_1,puVar2);
  return 0;
}


