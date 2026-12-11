
/* ==== FUN_00476b30 @ 00476b30 ==== 
 * signature: undefined __stdcall FUN_00476b30(void)
 * body: 00476b30-00476c18
 */

void FUN_00476b30(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_150 [316];
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  piVar2 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  if (*piVar2 != 1) {
    local_c = *piVar2;
    local_8 = (uint *)piVar2[1];
    FUN_0048353d(&local_c);
    goto LAB_00476c0e;
  }
  local_c = 2;
  puVar1 = (uint *)piVar2[1];
  FUN_00471600((int)local_150,puVar1);
  FUN_00471a02((int)local_150,'\0',(byte *)&local_c);
  if (DAT_00535c70 == 0) {
    FUN_00471a02((int)local_150,'\0',(byte *)&local_14);
    if (local_14 == 0) {
      if (local_c == 0) {
        local_c = 4;
        local_8 = (uint *)0x0;
LAB_00476c0e:
        FUN_00483e1a(&local_c);
        return;
      }
      if ((local_c == 4) || (local_c == 9)) goto LAB_00476c0e;
    }
    FUN_004834fe(local_c,local_8);
    FUN_004834fe(local_14,local_10);
  }
  uVar3 = FUN_00476abf(0x840,puVar1);
  if ((char)uVar3 == '\0') {
    FUN_00483ed6(2,0);
  }
  return;
}


