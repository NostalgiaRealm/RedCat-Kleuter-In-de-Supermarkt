
/* ==== FUN_004c00eb @ 004c00eb ==== 
 * signature: undefined1 __stdcall FUN_004c00eb(SIZE_T param_1, uint param_2)
 * body: 004c00eb-004c018c
 */

undefined1 FUN_004c00eb(SIZE_T param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  SIZE_T SVar3;
  undefined1 uVar4;
  
  DAT_0052f748 = 0;
  if (((param_2 & 0x20) == 0) && (bVar1 = FUN_004c018d(param_1), bVar1)) {
    return 1;
  }
  if (((DAT_0052b380 != '\0') && (DAT_0052e5d8 != 0)) &&
     (cVar2 = FUN_00421722(param_1), cVar2 != '\0')) {
    return 1;
  }
  if (((DAT_0052b380 != '\0') && (DAT_00532d7a != (int *)0x0)) &&
     ((*DAT_00532d7a != 0 &&
      ((0 < *(int *)(*DAT_00532d7a + 8) && (cVar2 = FUN_00421760(param_1), cVar2 != '\0')))))) {
    return 1;
  }
  if (DAT_0052b384 == '\0') {
    SVar3 = FUN_004a8d17(param_1);
    uVar4 = 1;
    if ((int)SVar3 < (int)param_1) {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


