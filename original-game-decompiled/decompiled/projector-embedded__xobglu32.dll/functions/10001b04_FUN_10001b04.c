
/* ==== FUN_10001b04 @ 10001b04 ==== 
 * signature: undefined __stdcall FUN_10001b04(void)
 * body: 10001b04-10001b3a
 */

void FUN_10001b04(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  local_4 = uStack_8;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xGetLingoGlobal32(uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001988();
  return;
}


