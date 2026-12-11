
/* ==== FUN_00401d7e @ 00401d7e ==== 
 * signature: undefined __stdcall FUN_00401d7e(void)
 * body: 00401d7e-00401e21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401d7e(void)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_00405434 != 0) {
    if (DAT_004053d0 == (byte *)0x0) {
      if ((DAT_00405360._2_1_ & 1) != 0) {
        _DAT_00405338 = _DAT_00405338 + DAT_00405434;
      }
      _DAT_0040533c = _DAT_0040533c + DAT_00405434;
      iVar1 = (*DAT_004053f0)(DAT_0040543c,DAT_0040541c,DAT_00405434);
      if (iVar1 != DAT_00405434) {
        DAT_00405344 = 1;
        DAT_00405348 = 1;
      }
    }
    DAT_00405444 = FUN_004020a0(DAT_0040541c,DAT_00405434);
    if (DAT_004053d0 == (byte *)0x0) {
      DAT_00405434 = 0;
    }
    else {
      pbVar2 = DAT_0040541c;
      if (DAT_00405434 != 0) {
        do {
          *DAT_004053d0 = *pbVar2;
          DAT_004053d0 = DAT_004053d0 + 1;
          pbVar2 = pbVar2 + 1;
          DAT_00405434 = DAT_00405434 + -1;
        } while (DAT_00405434 != 0);
        return;
      }
    }
  }
  return;
}


