
/* ==== FUN_0048d9f4 @ 0048d9f4 ==== 
 * signature: undefined __stdcall FUN_0048d9f4(void)
 * body: 0048d9f4-0048da60
 */

void FUN_0048d9f4(void)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  piVar2 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_c = *piVar2;
  local_8 = piVar2[1];
  sVar1 = FUN_0047e034(&local_c);
  if ((0 < sVar1) && (uVar3 = FUN_00493682(), sVar1 <= (short)uVar3)) {
    FUN_0048d978(sVar1,&local_c);
    FUN_00483e1a(&local_c);
    return;
  }
  FUN_004825bf(0x48);
  return;
}


