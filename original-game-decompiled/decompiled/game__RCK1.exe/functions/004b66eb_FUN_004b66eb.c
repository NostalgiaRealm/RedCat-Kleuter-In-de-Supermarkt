
/* ==== FUN_004b66eb @ 004b66eb ==== 
 * signature: undefined4 __stdcall FUN_004b66eb(HWND param_1, uint param_2)
 * body: 004b66eb-004b673c
 */

undefined4 FUN_004b66eb(HWND param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  BOOL BVar3;
  tagRECT local_14;
  
  bVar1 = FUN_004b6510();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((param_2 & 3) == 0) {
      BVar3 = GetWindowRect(param_1,&local_14);
      uVar2 = 0;
      if (BVar3 != 0) {
        uVar2 = FUN_004b6695(&local_14.left,param_2);
      }
    }
    else {
      uVar2 = 0x42;
    }
  }
  else {
    uVar2 = (*DAT_00536144)(param_1,param_2);
  }
  return uVar2;
}


