
/* ==== FUN_0047d59d @ 0047d59d ==== 
 * signature: int * __stdcall FUN_0047d59d(void)
 * body: 0047d59d-0047d640
 */

int * FUN_0047d59d(void)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  piVar3 = (int *)(*DAT_00535cfa + DAT_00535d02 + -8);
  iVar1 = *piVar3;
  puVar2 = *(uint **)(*DAT_00535cfa + DAT_00535d02 + -4);
  if ((iVar1 != 4) || (DAT_00535d06 != 4)) {
    if (DAT_00535d06 == 6) {
      piVar3 = (int *)FUN_0047d213(DAT_00535d0a,8);
      return piVar3;
    }
    if (iVar1 == 6) {
      piVar3 = (int *)FUN_0047d213(puVar2,8);
      return piVar3;
    }
    FUN_004834fe(iVar1,puVar2);
    piVar3 = (int *)FUN_004834fe(DAT_00535d06,DAT_00535d0a);
    DAT_00535d06 = 4;
  }
  if (DAT_00535d0a != (uint *)0x0) {
    piVar3 = (int *)((int)puVar2 / (int)DAT_00535d0a);
    DAT_00535d0a = (uint *)((int)puVar2 % (int)DAT_00535d0a);
  }
  DAT_00535d02 = DAT_00535d02 + -8;
  return piVar3;
}


