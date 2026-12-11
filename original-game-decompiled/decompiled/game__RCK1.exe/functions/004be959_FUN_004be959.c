
/* ==== FUN_004be959 @ 004be959 ==== 
 * signature: undefined __stdcall FUN_004be959(int param_1)
 * body: 004be959-004be9c5
 */

void FUN_004be959(int param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  if (DAT_0053662c == '\0') {
    if ((*(byte *)(param_1 + 0x5f20) & 0x20) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004be930(param_1);
    }
    if (iVar1 != 0) {
      uVar2 = FUN_00459283();
      if (DAT_0053640c + 0x3c < uVar2) {
        if (DAT_00536408 == '\0') {
          sVar3 = 0x11b;
        }
        else {
          sVar3 = 0x11a;
        }
        FUN_0043599c(sVar3);
        DAT_00536408 = DAT_00536408 == '\0';
        DAT_0053640c = FUN_00459283();
      }
    }
  }
  return;
}


