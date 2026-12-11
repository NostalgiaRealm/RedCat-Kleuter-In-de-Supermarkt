
/* ==== FUN_0044def6 @ 0044def6 ==== 
 * signature: undefined4 __stdcall FUN_0044def6(void)
 * body: 0044def6-0044dfb9
 */

undefined4 FUN_0044def6(void)

{
  int iVar1;
  int iVar2;
  int local_234 [70];
  int local_11c [69];
  int local_8;
  
  if (DAT_00528fdc != (uint *)0x0) {
    iVar2 = FUN_0045dbb6((int *)DAT_00528fdc);
    iVar1 = -1;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_0045dc12((int *)DAT_00528fdc,iVar2,(undefined4 *)0x0,local_234);
      FUN_0045dc89((int *)DAT_00528fdc,iVar2,&local_8);
      if (local_8 != 0) {
        FUN_004e0e6e(local_234,0);
        iVar1 = iVar2;
      }
    }
    if (DAT_00533b14 != '\0') {
      FUN_0045dc12((int *)DAT_00528fdc,iVar1,(undefined4 *)0x0,local_11c);
      FUN_004bb32b(local_11c);
      FUN_004e0e6e(local_11c,1);
      DAT_00533b14 = '\0';
    }
    FUN_0045dcf1(DAT_00528fdc);
    DAT_00528fdc = (uint *)0x0;
  }
  return 0;
}


