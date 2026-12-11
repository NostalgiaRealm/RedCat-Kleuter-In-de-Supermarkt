
/* ==== FUN_00476f5b @ 00476f5b ==== 
 * signature: undefined __stdcall FUN_00476f5b(void)
 * body: 00476f5b-00476fbf
 */

void FUN_00476f5b(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined *local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_c = (undefined *)*puVar1;
  local_8 = puVar1[1];
  uVar2 = FUN_0047a5b6(&local_c);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_0047cfb2(&local_c);
    local_8 = 0;
    if ((char)uVar2 == '\0') goto LAB_00476fa9;
  }
  local_8 = 1;
LAB_00476fa9:
  local_c = (undefined *)0x4;
  FUN_00483e1a((int *)&local_c);
  return;
}


