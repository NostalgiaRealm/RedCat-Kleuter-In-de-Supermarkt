
/* ==== FUN_00465f31 @ 00465f31 ==== 
 * signature: undefined __stdcall FUN_00465f31(void)
 * body: 00465f31-00465fcb
 */

void FUN_00465f31(void)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  short sVar5;
  
  sVar5 = 1;
  sVar1 = *(short *)(**(int **)(*DAT_00532ad6 + 0x16) + 0x20);
  puVar2 = *(undefined4 **)(**(int **)(*DAT_00532ad6 + 0x16) + 0x2a);
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      FUN_00465ead(sVar5,sVar1,puVar2);
      sVar5 = sVar5 + 1;
    } while (sVar5 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  piVar3 = DAT_0053661c;
  if ((DAT_00536620 < 0) && (sVar5 = *(short *)(*DAT_0053661c + 0x20), sVar5 < 9)) {
    puVar4 = puVar2;
    if (sVar5 != sVar1) {
      puVar4 = FUN_004befbf(sVar5);
    }
    *(undefined4 **)(*piVar3 + 0x2a) = puVar4;
  }
  FUN_004c1601(sVar1,puVar2);
  FUN_00403381(DAT_0052f752);
  FUN_004327ff(0x15,(int)sVar1,DAT_0052f752);
  return;
}


