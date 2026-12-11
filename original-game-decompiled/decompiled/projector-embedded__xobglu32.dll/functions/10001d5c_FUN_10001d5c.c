
/* ==== FUN_10001d5c @ 10001d5c ==== 
 * signature: undefined __stdcall FUN_10001d5c(void)
 * body: 10001d5c-10001d99
 */

void FUN_10001d5c(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_4 = uVar3;
  uVar1 = MapSLFix();
  uVar2 = *(undefined4 *)(unaff_EBX + 0x1e);
  K32Thk1632Prolog();
  xmem_AppendPtr32(uVar2,uVar1,uVar3);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_100019a8();
  return;
}


