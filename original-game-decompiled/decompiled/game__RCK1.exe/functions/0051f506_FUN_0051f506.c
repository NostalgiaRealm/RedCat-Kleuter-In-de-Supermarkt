
/* ==== FUN_0051f506 @ 0051f506 ==== 
 * signature: undefined2 __stdcall FUN_0051f506(undefined4 param_1, int param_2)
 * body: 0051f506-0051f58a
 */

undefined2 FUN_0051f506(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int local_4;
  
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    bVar1 = false;
    iVar4 = 0;
    if (0 < DAT_0052bfdc) {
      iVar2 = 0;
      do {
        if ((*(void **)(DAT_00536d98 + iVar2) != (void *)0x0) &&
           (local_4 = FUN_004e3741(*(void **)(DAT_00536d98 + iVar2),*(int *)(param_2 + 0x16)),
           local_4 != 0)) {
          bVar1 = true;
          break;
        }
        iVar2 = iVar2 + 4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_0052bfdc);
    }
    if (bVar1) {
      uVar3 = 1;
      if (*(int *)(local_4 + 0x28) != 0) {
        uVar3 = 0;
        FUN_004e371b(*(uint **)(DAT_00536d98 + iVar4 * 4));
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


