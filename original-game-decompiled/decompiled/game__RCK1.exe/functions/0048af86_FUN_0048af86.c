
/* ==== FUN_0048af86 @ 0048af86 ==== 
 * signature: undefined __stdcall FUN_0048af86(void)
 * body: 0048af86-0048b012
 */

void FUN_0048af86(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  piVar1 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_14 = *piVar1;
  local_10 = piVar1[1];
  iVar2 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
  local_c = *(int *)(iVar2 + 8);
  local_8 = *(undefined4 *)(iVar2 + 0xc);
  iVar2 = FUN_00490e68(&local_14);
  if (DAT_00535d8a == 0) {
    iVar3 = FUN_00490e68(&local_c);
    if (DAT_00535d8a == 0) {
      iVar2 = FUN_00497857((short)iVar2,(short)iVar3);
      FUN_00483ed6(4,iVar2);
    }
  }
  return;
}


