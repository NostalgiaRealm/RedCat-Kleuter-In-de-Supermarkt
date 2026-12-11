
/* ==== FUN_00489687 @ 00489687 ==== 
 * signature: undefined __stdcall FUN_00489687(void)
 * body: 00489687-0048971a
 */

void FUN_00489687(void)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 local_18;
  short local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined *local_c;
  int *local_8;
  
  piVar4 = (int *)0x0;
  if ((short)DAT_00535d0a == 1) {
    puVar3 = (undefined4 *)(*DAT_00535cfa + -8 + DAT_00535d02);
    local_c = (undefined *)*puVar3;
    local_8 = (int *)puVar3[1];
    uVar2 = FUN_0047a5b6(&local_c);
    if ((char)uVar2 != '\0') {
      local_10._2_2_ = 0;
      local_14._2_2_ = 0;
      piVar4 = local_8;
      goto LAB_004896ec;
    }
  }
  sVar1 = FUN_00488c15(&local_10,&local_14);
  if (sVar1 != 0) {
    return;
  }
LAB_004896ec:
  FUN_00496142(piVar4,&local_10,&local_14,&local_18);
  local_c = (undefined *)0x4;
  local_8 = (int *)(int)local_16;
  FUN_00483e1a((int *)&local_c);
  return;
}


