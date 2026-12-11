
/* ==== FUN_004780ae @ 004780ae ==== 
 * signature: undefined __stdcall FUN_004780ae(uint * param_1)
 * body: 004780ae-0047811a
 */

void FUN_004780ae(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_8;
  
  uVar2 = FUN_00483f83(2,4,&local_8);
  if ((char)uVar2 != '\0') {
    if ((0 < local_8) && (uVar1 = *param_1, local_8 <= *(int *)(uVar1 + 8))) {
      local_8 = local_8 + -1;
      FUN_004834fe(*(int *)(uVar1 + local_8 * 8 + 0x14),*(uint **)(uVar1 + 0x18 + local_8 * 8));
      FUN_004fd4db((int *)param_1,local_8);
      if (*(int *)(*param_1 + 0xc) >> 1 < *(int *)(*param_1 + 8)) {
        return;
      }
      FUN_004fd52e(param_1);
      return;
    }
    FUN_004825fe(0x3c);
  }
  return;
}


