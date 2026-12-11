
/* ==== FUN_10001a58 @ 10001a58 ==== 
 * signature: undefined __stdcall FUN_10001a58(void)
 * body: 10001a58-10001a8e
 */

void FUN_10001a58(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  local_4 = uStack_8;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xConvertStrToSymbol32(uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001988();
  return;
}


