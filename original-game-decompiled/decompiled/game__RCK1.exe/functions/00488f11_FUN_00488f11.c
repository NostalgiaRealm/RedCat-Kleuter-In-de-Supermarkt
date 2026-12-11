
/* ==== FUN_00488f11 @ 00488f11 ==== 
 * signature: undefined __stdcall FUN_00488f11(void)
 * body: 00488f11-00488fad
 */

void FUN_00488f11(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  short sVar4;
  int local_10;
  int local_c;
  short local_8;
  short local_6;
  
  local_8 = 0;
  if (0 < (short)DAT_00535d0a) {
    piVar3 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_10 = *piVar3;
    local_c = piVar3[1];
    if ((local_10 != 4) || (local_c != 0)) {
      local_8 = 0;
      FUN_004910aa(&local_10,FUN_00493edc,&local_8,0x23);
      goto LAB_00488f75;
    }
  }
  local_6 = 0;
LAB_00488f75:
  if ((local_6 == 0) || (uVar2 = FUN_00493c25((undefined4 *)&local_8), (char)uVar2 != '\0')) {
    cVar1 = FUN_00495899((undefined4 *)&local_8);
    if (cVar1 != '\0') {
      FUN_00483e1a((int *)0x0);
      return;
    }
    sVar4 = 0x23;
  }
  else {
    sVar4 = 0x5e;
  }
  FUN_004825fe(sVar4);
  return;
}


