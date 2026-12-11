
/* ==== FUN_004ec192 @ 004ec192 ==== 
 * signature: undefined __stdcall FUN_004ec192(void)
 * body: 004ec192-004ec1c2
 */

void FUN_004ec192(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
  
  uVar2 = FUN_0043e83d();
  iVar4 = 0;
  if ((short)uVar2 != 0) {
    do {
      bVar1 = FUN_0043ed86((ushort)iVar4);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        FUN_004ebfc4((ushort)iVar4 + 1);
      }
      iVar4 = iVar4 + 1;
      uVar3 = FUN_0043e83d();
    } while (iVar4 < (int)(uVar3 & 0xffff));
  }
  return;
}


