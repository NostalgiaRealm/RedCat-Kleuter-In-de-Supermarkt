
/* ==== FUN_00489d76 @ 00489d76 ==== 
 * signature: undefined __stdcall FUN_00489d76(void)
 * body: 00489d76-00489df5
 */

void FUN_00489d76(void)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined *local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar4 = (int *)0x0;
  if ((short)DAT_00535d0a == 1) {
    puVar3 = (undefined4 *)(*DAT_00535cfa + -8 + DAT_00535d02);
    local_14 = (undefined *)*puVar3;
    local_10 = (int *)puVar3[1];
    uVar2 = FUN_0047a5b6(&local_14);
    if ((char)uVar2 != '\0') {
      local_8._2_2_ = 0;
      local_c._2_2_ = 0;
      piVar4 = local_10;
      goto LAB_00489ddb;
    }
  }
  sVar1 = FUN_00488c15(&local_8,&local_c);
  if (sVar1 != 0) {
    return;
  }
LAB_00489ddb:
  FUN_0049612a(piVar4,&local_8,&local_c);
  FUN_00483e1a((int *)0x0);
  return;
}


