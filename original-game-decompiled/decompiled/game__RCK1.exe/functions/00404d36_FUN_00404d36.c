
/* ==== FUN_00404d36 @ 00404d36 ==== 
 * signature: undefined __stdcall FUN_00404d36(undefined4 * param_1, short param_2)
 * body: 00404d36-00404e0e
 */

void FUN_00404d36(undefined4 *param_1,short param_2)

{
  undefined4 uVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this;
  undefined1 uVar2;
  short sVar3;
  int local_2c [9];
  char local_5;
  
  if (*(char *)((int)param_1 + 0x5f31) != '\0') {
    if ((((*(int *)((int)param_1 + 0x511e) != 0) || (*(int *)((int)param_1 + 0x5122) != 0)) ||
        (*(int *)((int)param_1 + 0x5126) != 0)) || (*(int *)((int)param_1 + 0x512a) != 0)) {
      sVar3 = 6;
      do {
        FUN_00432631(sVar3,0x10,0x532c42,(int)param_1,local_2c);
        sVar3 = sVar3 + 1;
      } while (sVar3 < 0x7e);
    }
    uVar2 = 1;
    local_5 = '\x01';
    if (*(char *)((int)param_1 + 0x5f33) == '\0') {
      uVar1 = FUN_0043bbf5((int)param_1);
      if ((char)uVar1 == '\0') {
        FUN_0043bc1f(param_1,2);
        this = extraout_ECX_01;
      }
      else {
        FUN_0043a185((int)param_1);
        local_5 = '\0';
        this = extraout_ECX_00;
      }
    }
    else {
      FUN_0043a185((int)param_1);
      FUN_0043c550(param_1);
      this = extraout_ECX;
    }
    if ((0 < param_2) && (local_5 != '\0')) {
      FUN_004a8600(this,(int)param_1,param_2);
    }
    uVar1 = FUN_0043bbf5((int)param_1);
    if ((char)uVar1 != '\0') {
      uVar2 = *(undefined1 *)((int)param_1 + 0x5f32);
      *(char *)((int)param_1 + 0x5f33) = '\x01';
    }
    *(undefined1 *)((int)param_1 + 0x5f2e) = uVar2;
    *(undefined1 *)((int)param_1 + 0x5f31) = uVar2;
    FUN_00434835((int)param_1,'\x01');
  }
  return;
}


