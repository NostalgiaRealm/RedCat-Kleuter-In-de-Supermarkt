
/* ==== FUN_0043434a @ 0043434a ==== 
 * signature: short __stdcall FUN_0043434a(void)
 * body: 0043434a-0043442d
 */

short FUN_0043434a(void)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  short sVar4;
  bool bVar5;
  ushort local_10 [8];
  
  sVar4 = 0;
  cVar1 = FUN_00429080();
  if (cVar1 != '\0') {
    return 0;
  }
  if (-1 < DAT_0052f724) {
    FUN_00467db6();
  }
  if (DAT_00536564 != 0) {
    uVar3 = FUN_00459283();
    if (DAT_00536564 < uVar3) {
      return 1;
    }
    return 0;
  }
  if ((DAT_00536634 != (code *)0x0) && (DAT_00536630 != 0)) {
    (*DAT_00536634)(DAT_00536630);
  }
  cVar1 = *(char *)(DAT_0052f752 + 0x5f31);
  cVar2 = FUN_00459022(0x800a,(undefined4 *)local_10);
  if (cVar2 == '\0') goto LAB_00434407;
  uVar3 = (uint)local_10[0];
  bVar5 = false;
  if (uVar3 == 0xffff8000) {
    bVar5 = true;
  }
  else {
    cVar2 = DAT_00532b42;
    if (uVar3 != 1) {
      if (uVar3 != 3) goto LAB_004343ff;
      cVar2 = *(char *)(DAT_0052e5d8 + 0x9e1);
    }
    bVar5 = cVar2 == '\0';
  }
LAB_004343ff:
  if (bVar5) {
    sVar4 = 1;
  }
LAB_00434407:
  if (sVar4 != 0) {
    return sVar4;
  }
  if (*(char *)(DAT_0052f752 + 0x5f31) != cVar1) {
    if (*(char *)(DAT_0052f752 + 0x5f31) == '\0') {
      return 1;
    }
    return 0;
  }
  return 0;
}


