
/* ==== FUN_00476764 @ 00476764 ==== 
 * signature: undefined __stdcall FUN_00476764(void)
 * body: 00476764-004767e1
 */

void FUN_00476764(void)

{
  int *piVar1;
  ushort *puVar2;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_14 = 4;
  local_10 = 0;
  piVar1 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_c = *piVar1;
  local_8 = piVar1[1];
  FUN_004720a4(&local_c);
  if ((local_c == 8) && (0x2a < local_8)) {
    puVar2 = FUN_004731d9(DAT_00535d1e,(ushort)local_8,'\0',(ushort *)0x0);
    if ((puVar2 != (ushort *)0x0) && (*(int *)puVar2 == 3)) {
      local_14 = *(int *)puVar2;
      local_10 = *(undefined4 *)(puVar2 + 2);
    }
  }
  FUN_00483e1a(&local_14);
  return;
}


