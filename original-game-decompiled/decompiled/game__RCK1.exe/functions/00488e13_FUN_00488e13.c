
/* ==== FUN_00488e13 @ 00488e13 ==== 
 * signature: undefined __stdcall FUN_00488e13(void)
 * body: 00488e13-00488e85
 */

void FUN_00488e13(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  short local_18 [6];
  undefined *local_c;
  undefined4 local_8;
  
  _memset(local_18,0,10);
  if ((short)DAT_00535d0a == 1) {
    puVar2 = (undefined4 *)(*DAT_00535cfa + -8 + DAT_00535d02);
    local_c = (undefined *)*puVar2;
    local_8 = puVar2[1];
    uVar1 = FUN_004903fd(&local_c,local_18);
    if ((char)uVar1 != '\0') {
      FUN_00497a82(0,local_18);
    }
    FUN_00483e1a((int *)0x0);
  }
  else {
    FUN_004825fe(0x15);
  }
  return;
}


