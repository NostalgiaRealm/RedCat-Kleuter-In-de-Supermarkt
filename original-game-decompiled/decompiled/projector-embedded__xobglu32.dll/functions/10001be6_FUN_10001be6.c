
/* ==== FUN_10001be6 @ 10001be6 ==== 
 * signature: undefined FUN_10001be6(void)
 * body: 10001be6-10001c3f
 */

void FUN_10001be6(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0;
  uStack_c = 0;
  uStack_14 = *(undefined4 *)(unaff_EBX + 0x16);
  uStack_18 = 0x10001bf8;
  uStack_10 = uStack_14;
  uStack_18 = MapSLFix();
  uStack_1c = *(undefined4 *)(unaff_EBX + 0x1a);
  uStack_10 = uStack_1c;
  uVar1 = MapSLFix();
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1e);
  uStack_10 = uVar3;
  uVar2 = MapSLFix();
  K32Thk1632Prolog();
  xfileDlg_SaveAs32(uVar2,uVar3,uVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(3,&uStack_1c);
  FUN_100019a8();
  return;
}


