
/* ==== FUN_0047ba83 @ 0047ba83 ==== 
 * signature: undefined __stdcall FUN_0047ba83(int * param_1)
 * body: 0047ba83-0047bb2c
 */

void FUN_0047ba83(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((short)DAT_00535d0a == 3) {
    uVar1 = FUN_00483f83(2,4,&local_8);
    if ((char)uVar1 == '\0') {
      return;
    }
    if ((0 < local_8) && (local_8 <= *(int *)(*param_1 + 8))) {
      local_8 = local_8 + -1;
      iVar2 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
      local_10 = *(int *)(iVar2 + 0x10);
      local_c = *(undefined4 *)(iVar2 + 0x14);
      FUN_0048353d(&local_10);
      iVar2 = local_8 * 0x10 + *param_1;
      FUN_004834fe(*(int *)(iVar2 + 0x1c),*(uint **)(iVar2 + 0x20));
      iVar2 = local_8 * 0x10 + *param_1;
      *(int *)(iVar2 + 0x1c) = local_10;
      *(undefined4 *)(iVar2 + 0x20) = local_c;
      return;
    }
    sVar3 = 0x3c;
  }
  else {
    sVar3 = 0x17;
  }
  FUN_004825fe(sVar3);
  return;
}


