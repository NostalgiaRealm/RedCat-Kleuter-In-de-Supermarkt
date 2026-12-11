
/* ==== FUN_0040f6e5 @ 0040f6e5 ==== 
 * signature: undefined4 __stdcall FUN_0040f6e5(short param_1)
 * body: 0040f6e5-0040f724
 */

undefined4 FUN_0040f6e5(short param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_1c = 0;
  local_18 = 0;
  local_10 = 0;
  local_14 = 0x400e;
  uVar1 = FUN_0040fbef(param_1,0x814,0x20102,(DWORD_PTR)&local_1c);
  uVar2 = 30000;
  if (uVar1 == 0) {
    uVar2 = local_18;
  }
  return uVar2;
}


