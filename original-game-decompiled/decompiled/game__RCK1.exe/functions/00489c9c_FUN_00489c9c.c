
/* ==== FUN_00489c9c @ 00489c9c ==== 
 * signature: undefined __stdcall FUN_00489c9c(void)
 * body: 00489c9c-00489d45
 */

void FUN_00489c9c(void)

{
  undefined4 *puVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  short local_14;
  
  sVar5 = 0;
  piVar3 = (int *)FUN_004f5735();
  FUN_004834db(piVar3);
  FUN_004f5741(0);
  sVar2 = *(short *)(*DAT_00535d1a + 0xc);
  if (0 < sVar2) {
    do {
      puVar1 = (undefined4 *)(*DAT_00535d1a + 0x14 + sVar5 * 0xc);
      iVar4 = puVar1[1];
      local_14 = (short)*puVar1;
      if ((((local_14 != -1) && (local_14 != 0x95)) && (iVar4 != 3)) && (iVar4 != -6)) {
        FUN_004834fe(iVar4,(uint *)puVar1[2]);
        iVar4 = *DAT_00535d1a + sVar5 * 0xc;
        *(undefined4 *)(iVar4 + 0x18) = 2;
        *(undefined4 *)(iVar4 + 0x1c) = 0;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < sVar2);
  }
  FUN_00483e1a((int *)0x0);
  return;
}


