
/* ==== FUN_10001a8f @ 10001a8f ==== 
 * signature: undefined __stdcall FUN_10001a8f(void)
 * body: 10001a8f-10001acd
 */

void FUN_10001a8f(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uVar2;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_c = *(undefined4 *)(unaff_EBX + 0x16);
  local_8 = uStack_c;
  uVar1 = MapSLFix();
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1a);
  K32Thk1632Prolog();
  xConvertSymbolToStr32(uVar2,uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_c);
  FUN_10001998();
  return;
}


