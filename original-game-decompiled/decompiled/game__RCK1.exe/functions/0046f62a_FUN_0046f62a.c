
/* ==== FUN_0046f62a @ 0046f62a ==== 
 * signature: undefined __stdcall FUN_0046f62a(undefined * param_1, ushort param_2)
 * body: 0046f62a-0046f72e
 */

void FUN_0046f62a(undefined *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  short sVar5;
  uint local_c;
  int local_8;
  
  FUN_00471d27((byte *)&local_c);
  if ((local_c == 8) && (local_8 == 2)) {
    iVar2 = FUN_0046f555(param_2);
    if ((char)iVar2 == '\0') {
      FUN_0046fd25(param_2,'\x01',0);
      return;
    }
  }
  else {
    iVar2 = FUN_0046f5ad(param_2);
    if ((char)iVar2 != '\0') {
      FUN_00471d7f(&local_c);
      FUN_00471dc4(0x43,0);
      uVar4 = FUN_00482d1a(param_2);
      FUN_00471dc4(CONCAT31((int3)((uint)uVar4 >> 8),DAT_00535c6e),(short)uVar4);
      return;
    }
    iVar2 = FUN_0046f574(param_2);
    if ((((char)iVar2 == '\0') || (uVar3 = FUN_0046f516(&local_c), (char)uVar3 != '\0')) ||
       (cVar1 = (*(code *)param_1)(&local_c), cVar1 != '\0')) {
      FUN_00471d7f(&local_c);
      FUN_0046f485(param_2);
      return;
    }
  }
  sVar5 = 1;
  FUN_00471d7f(&local_c);
  if ((code *)param_1 == FUN_0046e18d) {
    FUN_0046f9fd(FUN_0046e18d);
  }
  else {
    FUN_0046f932(param_1);
  }
  iVar2 = FUN_0046f555(param_2);
  if (((char)iVar2 != '\0') && (uVar4 = FUN_0046f5ce(param_1), (char)uVar4 != '\0')) {
    sVar5 = 2;
  }
  FUN_00471dc4(0x43,sVar5);
  uVar4 = FUN_00482d1a(param_2);
  FUN_00471dc4(CONCAT31((int3)((uint)uVar4 >> 8),DAT_00535c6e),(short)uVar4);
  return;
}


