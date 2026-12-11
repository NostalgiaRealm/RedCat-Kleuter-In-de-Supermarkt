
/* ==== FUN_00439da3 @ 00439da3 ==== 
 * signature: undefined __stdcall FUN_00439da3(undefined4 param_1)
 * body: 00439da3-00439dd5
 */

void FUN_00439da3(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  FUN_0043974e(param_1,0,'\0');
  uVar1 = 6;
  do {
    FUN_0043974e(param_1,uVar1,'\0');
    uVar2 = uVar1 + 1;
    FUN_00439c55(param_1,uVar1,0);
    uVar1 = uVar2;
  } while ((short)uVar2 < 0x7e);
  return;
}


