
/* ==== FUN_10001a04 @ 10001a04 ==== 
 * signature: undefined __stdcall FUN_10001a04(void)
 * body: 10001a04-10001a3a
 */

void FUN_10001a04(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  local_4 = uStack_8;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xFindFactory32(uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001988();
  return;
}


