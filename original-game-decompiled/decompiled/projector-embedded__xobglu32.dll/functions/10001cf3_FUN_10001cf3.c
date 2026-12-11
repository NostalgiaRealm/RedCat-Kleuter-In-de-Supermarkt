
/* ==== FUN_10001cf3 @ 10001cf3 ==== 
 * signature: undefined __stdcall FUN_10001cf3(void)
 * body: 10001cf3-10001d41
 */

void FUN_10001cf3(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  uStack_10 = *(undefined4 *)(unaff_EBX + 0x16);
  uStack_14 = *(undefined4 *)(unaff_EBX + 0x1a);
  local_c = uStack_14;
  uVar1 = MapSLFix();
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1e);
  local_c = uVar3;
  uVar2 = MapSLFix();
  K32Thk1632Prolog();
  xmem_Copy32(uVar2,uVar3,uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(2,&uStack_14);
  FUN_100019a8();
  return;
}


