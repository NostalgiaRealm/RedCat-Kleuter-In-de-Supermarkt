
/* ==== FUN_00429645 @ 00429645 ==== 
 * signature: undefined4 __stdcall FUN_00429645(void)
 * body: 00429645-00429685
 */

undefined4 FUN_00429645(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  short sVar3;
  
  DAT_005287dc = FUN_004a8c73(4);
  if (DAT_005287dc == 0) {
    uVar2 = 0;
  }
  else {
    DAT_005287d8 = 1;
    sVar3 = 0;
    do {
      sVar3 = sVar3 + 1;
      bVar1 = FUN_004295fd(sVar3);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return 0;
      }
    } while (sVar3 < DAT_005287d8);
    uVar2 = 1;
  }
  return uVar2;
}


