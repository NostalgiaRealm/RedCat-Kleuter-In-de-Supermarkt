
/* ==== FUN_004d2405 @ 004d2405 ==== 
 * signature: undefined __stdcall FUN_004d2405(void)
 * body: 004d2405-004d24d5
 */

void FUN_004d2405(void)

{
  ushort *puVar1;
  int iVar2;
  short sVar3;
  float10 fVar4;
  uint local_c;
  int iStack_8;
  
  if (DAT_0052bdd0 == (ushort *)0x0) {
    DAT_0052bdd0 = FUN_004a8c7f(0x5b0);
    if (DAT_0052bdd0 == (ushort *)0x0) {
      FUN_004e2d5b();
    }
    else {
      sVar3 = 1;
      do {
        iVar2 = (int)sVar3;
        sVar3 = sVar3 + 1;
        fVar4 = (float10)FUN_00510b5a();
        *(double *)(DAT_0052bdd0 + iVar2 * 4) = (double)fVar4;
        iStack_8 = (int)((ulonglong)((double)iVar2 * 0.017453292519943295) >> 0x20);
        local_c = SUB84((double)iVar2 * 0.017453292519943295,0);
        fVar4 = (float10)FUN_00510b50(local_c,iStack_8);
        *(double *)(DAT_0052bdd0 + iVar2 * 4 + 0x16c) = (double)fVar4;
      } while (sVar3 < 0x5a);
      puVar1 = DAT_0052bdd0;
      puVar1[0] = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0x3ff0;
      puVar1 = DAT_0052bdd0;
      puVar1[0x16c] = 0;
      puVar1[0x16d] = 0;
      puVar1[0x16e] = 0;
      puVar1[0x16f] = 0;
      puVar1 = DAT_0052bdd0;
      puVar1[0x168] = 0;
      puVar1[0x169] = 0;
      puVar1[0x16a] = 0;
      puVar1[0x16b] = 0;
      puVar1 = DAT_0052bdd0;
      puVar1[0x2d4] = 0;
      puVar1[0x2d5] = 0;
      puVar1[0x2d6] = 0;
      puVar1[0x2d7] = 0x3ff0;
    }
  }
  return;
}


