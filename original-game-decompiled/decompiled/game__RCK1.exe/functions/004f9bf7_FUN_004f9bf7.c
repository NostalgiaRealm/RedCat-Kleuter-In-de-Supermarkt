
/* ==== FUN_004f9bf7 @ 004f9bf7 ==== 
 * signature: uint __stdcall FUN_004f9bf7(int param_1)
 * body: 004f9bf7-004f9c2f
 */

uint FUN_004f9bf7(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int local_28 [7];
  undefined4 local_c;
  
  if (*(short *)(param_1 + 0x5f14) == 0) {
    uVar2 = 1;
  }
  else {
    local_c = 0;
    uVar1 = FUN_00432631(*(short *)(param_1 + 0x5f14),0x26,0x532c42,param_1,local_28);
    uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_c);
  }
  return uVar2;
}


