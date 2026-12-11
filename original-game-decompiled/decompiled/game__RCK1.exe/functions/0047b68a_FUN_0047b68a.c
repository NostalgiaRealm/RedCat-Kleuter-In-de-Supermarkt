
/* ==== FUN_0047b68a @ 0047b68a ==== 
 * signature: undefined __stdcall FUN_0047b68a(uint * param_1)
 * body: 0047b68a-0047b6fd
 */

void FUN_0047b68a(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = FUN_00483f83(2,4,&local_8);
  if ((char)uVar1 != '\0') {
    if ((0 < local_8) && (local_8 <= *(int *)(*param_1 + 8))) {
      local_8 = local_8 + -1;
      iVar2 = local_8 * 0x10 + *param_1;
      FUN_0047b23e(*(int *)(iVar2 + 0x14),*(uint **)(iVar2 + 0x18),*(int *)(iVar2 + 0x1c),
                   *(uint **)(iVar2 + 0x20));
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


