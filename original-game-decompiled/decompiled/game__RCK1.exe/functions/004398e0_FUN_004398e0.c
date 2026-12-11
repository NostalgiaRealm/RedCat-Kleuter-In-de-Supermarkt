
/* ==== FUN_004398e0 @ 004398e0 ==== 
 * signature: undefined __stdcall FUN_004398e0(undefined4 param_1)
 * body: 004398e0-004398fb
 */

void FUN_004398e0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1 + 1;
    FUN_0043974e(param_1,uVar1,'\x01');
    uVar1 = uVar2;
  } while ((short)uVar2 < 0x7e);
  return;
}


