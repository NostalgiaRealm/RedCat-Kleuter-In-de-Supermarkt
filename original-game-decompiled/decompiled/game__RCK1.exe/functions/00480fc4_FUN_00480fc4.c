
/* ==== FUN_00480fc4 @ 00480fc4 ==== 
 * signature: undefined __stdcall FUN_00480fc4(void)
 * body: 00480fc4-00481079
 */

void FUN_00480fc4(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  
  iVar4 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  DAT_00535db6 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_00535d6e + DAT_00535d6a);
    DAT_00535d6a = iVar4 + 2;
    DAT_00535db6 = CONCAT11(*pbVar1,*puVar2);
  }
  if ((0 < (short)DAT_00535d0a) &&
     (piVar6 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02), *piVar6 == 6)) {
    puVar3 = (undefined4 *)piVar6[1];
    cVar5 = (**(code **)(*(int *)*puVar3 + 4))
                      (puVar3,CONCAT22((short)((uint)*DAT_00535d32 >> 0x10),
                                       *(undefined2 *)
                                        ((short)DAT_00535db6 * 0xe + 0x18 + *DAT_00535d32)));
    if (cVar5 != '\0') {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00481075. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((short)DAT_00535db6 * 0xe + 0x14 + *DAT_00535d32))();
  return;
}


