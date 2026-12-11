
/* ==== FUN_00470c42 @ 00470c42 ==== 
 * signature: undefined __stdcall FUN_00470c42(undefined * param_1)
 * body: 00470c42-00470cd3
 */

void FUN_00470c42(undefined *param_1)

{
  undefined4 uVar1;
  byte local_10 [10];
  short local_6;
  
  if (DAT_00535cf8 == '\0') {
    FUN_0046f9fd(FUN_00470c12);
  }
  else {
    FUN_0046f932(FUN_00470c12);
  }
  if (DAT_00535c70 == 0) {
    FUN_00471d3b(local_10,&local_6);
    if ((local_6 == 0x4f) || (local_6 == 0x50)) {
      FUN_0046f932(param_1);
      if (DAT_00535c70 == 0) {
        FUN_00471d91();
      }
    }
    else {
      FUN_00471d7f((undefined4 *)local_10);
      FUN_00471dc4(0x43,1);
      uVar1 = FUN_00482d1a(0x2a);
      FUN_00471dc4(CONCAT31((int3)((uint)uVar1 >> 8),DAT_00535c6e),(short)uVar1);
    }
  }
  return;
}


