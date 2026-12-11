
/* ==== FUN_0048d28c @ 0048d28c ==== 
 * signature: undefined __stdcall FUN_0048d28c(void)
 * body: 0048d28c-0048d314
 */

void FUN_0048d28c(void)

{
  bool bVar1;
  short sVar2;
  int *piVar3;
  undefined1 local_118 [264];
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  piVar3 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_10 = *piVar3;
  local_c = (undefined4 *)piVar3[1];
  if (local_10 == 1) {
    FUN_004830b6(local_c,local_118);
    sVar2 = FUN_0049aea9();
    local_8 = (int)sVar2;
    if (local_8 < 1) {
      FUN_004825fe(0x2a);
      return;
    }
  }
  else {
    bVar1 = FUN_004827d7(&local_10,&local_8);
    if (!bVar1) {
      return;
    }
  }
  FUN_0048d257((short)local_8,&local_10);
  FUN_00483e1a(&local_10);
  return;
}


