
/* ==== FUN_0043c4ab @ 0043c4ab ==== 
 * signature: int __stdcall FUN_0043c4ab(int param_1, char param_2, char param_3)
 * body: 0043c4ab-0043c51a
 */

int FUN_0043c4ab(int param_1,char param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0043c383(param_1);
  FUN_0050473d((undefined4 *)(DAT_0052f752 + 0x551a));
  *(undefined4 *)(DAT_0052f752 + 8) = *(undefined4 *)(param_1 + 8);
  uVar2 = FUN_004169b7(0);
  FUN_00439dd6(DAT_0052f752,uVar2);
  if (param_2 != '\0') {
    FUN_0043bf67(*(short *)(DAT_0052f752 + 0x5f1a),param_3,'\x01');
    FUN_0043c474();
  }
  return iVar1;
}


