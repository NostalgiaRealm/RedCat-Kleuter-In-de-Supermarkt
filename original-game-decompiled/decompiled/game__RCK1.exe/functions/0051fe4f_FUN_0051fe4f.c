
/* ==== FUN_0051fe4f @ 0051fe4f ==== 
 * signature: undefined4 __stdcall FUN_0051fe4f(int param_1)
 * body: 0051fe4f-0051fe9b
 */

undefined4 FUN_0051fe4f(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  bVar1 = false;
  if (param_1 == 0) {
    iVar3 = 0;
    if (DAT_00536d98 != (int *)0x0) {
      piVar4 = DAT_00536d98;
      if (0 < DAT_0052bfdc) {
        do {
          if (*piVar4 != 0) {
            bVar1 = true;
            break;
          }
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar3 < DAT_0052bfdc);
      }
      if (!bVar1) {
        FUN_0051fecc();
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0051fe9c();
  }
  return uVar2;
}


