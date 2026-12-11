
/* ==== FUN_10001cbd @ 10001cbd ==== 
 * signature: undefined __stdcall FUN_10001cbd(void)
 * body: 10001cbd-10001cf2
 */

void FUN_10001cbd(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uVar2;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_4 = uVar2;
  uVar1 = MapSLFix();
  K32Thk1632Prolog();
  xmem_ZeroPtr32(uVar1,uVar2);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10001998();
  return;
}


