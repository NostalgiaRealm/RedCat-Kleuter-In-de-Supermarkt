
/* ==== FUN_00424c4c @ 00424c4c ==== 
 * signature: undefined __stdcall FUN_00424c4c(int param_1, int param_2)
 * body: 00424c4c-00424cd4
 */

void FUN_00424c4c(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    sVar1 = FUN_004e0bd2(param_2);
  }
  else {
    sVar1 = FUN_004e0a5a(param_2);
    if (sVar1 != 0) {
      return;
    }
    uVar2 = FUN_004e07f7(param_2,*(undefined4 *)(param_1 + 0x78));
    sVar1 = (short)uVar2;
  }
  if (sVar1 == 0) {
    *(undefined1 *)(param_1 + 0x83) = 1;
    local_30 = 0x52494658;
    local_28 = *(undefined4 *)(param_1 + 8);
    local_2c = 0x60;
    local_24 = 0x696d6170;
    local_20 = 0x18;
    _memset(local_1c,0,0x18);
    local_18 = 0xffffffff;
    FUN_004e07cc(param_2,&local_30,0x2c);
  }
  return;
}


