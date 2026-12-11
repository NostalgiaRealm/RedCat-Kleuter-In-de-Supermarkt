
/* ==== FUN_0044de34 @ 0044de34 ==== 
 * signature: undefined __stdcall FUN_0044de34(void)
 * body: 0044de34-0044def5
 */

void FUN_0044de34(void)

{
  int iVar1;
  size_t sVar2;
  int local_22c [70];
  byte local_114;
  char local_113 [263];
  int local_c;
  uint *local_8;
  
  if (DAT_00528fdc != (int *)0x0) {
    iVar1 = FUN_0045dbb6(DAT_00528fdc);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_0045dc12(DAT_00528fdc,iVar1,(undefined4 *)0x0,local_22c);
      FUN_0045dc89(DAT_00528fdc,iVar1,&local_c);
      if (local_c != 0) {
        FUN_004ba899(local_22c,&local_114,0x104);
        if (local_114 == 0xff) {
          sVar2 = _strlen(local_113);
        }
        else {
          sVar2 = (size_t)local_114;
        }
        FUN_005047a9(local_113,&local_8,sVar2 + 1,1);
        if (local_8 != (uint *)0x0) {
          FUN_0048648a(local_8);
          FUN_0050472d(local_8);
        }
      }
    }
  }
  return;
}


