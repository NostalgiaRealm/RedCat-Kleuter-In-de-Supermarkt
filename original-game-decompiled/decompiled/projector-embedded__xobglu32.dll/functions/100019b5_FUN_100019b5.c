
/* ==== FUN_100019b5 @ 100019b5 ==== 
 * signature: undefined FUN_100019b5(void)
 * body: 100019b5-10001a03
 */

void FUN_100019b5(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  uStack_10 = *(undefined4 *)(unaff_EBX + 0x16);
  uStack_14 = *(undefined4 *)(unaff_EBX + 0x1a);
  uVar4 = *(undefined4 *)(unaff_EBX + 0x1e);
  uStack_c = uVar4;
  uVar1 = MapSLFix();
  uVar3 = *(undefined4 *)(unaff_EBX + 0x22);
  uStack_c = uVar3;
  uVar2 = MapSLFix();
  K32Thk1632Prolog();
  xmem_ReverseBytes32(uVar2,uVar3,uVar1,uVar4);
  K32Thk1632Epilog();
  UnMapSLFixArray(2,&uStack_14);
  return;
}


