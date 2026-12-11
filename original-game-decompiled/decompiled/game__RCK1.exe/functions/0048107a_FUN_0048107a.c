
/* ==== FUN_0048107a @ 0048107a ==== 
 * signature: undefined __stdcall FUN_0048107a(void)
 * body: 0048107a-00481110
 */

void FUN_0048107a(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  ushort *puVar4;
  
  iVar3 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  DAT_00535db6 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_00535d6e + DAT_00535d6a);
    DAT_00535d6a = iVar3 + 2;
    DAT_00535db6 = CONCAT11(*pbVar1,*puVar2);
  }
  puVar4 = FUN_004731d9(DAT_00535d22,*(ushort *)((short)DAT_00535db6 * 0xe + 0x18 + *DAT_00535d32),
                        '\0',(ushort *)0x0);
  if (puVar4 == (ushort *)0x0) {
    FUN_00482616(4);
  }
  else {
    FUN_00480943((short)*(undefined4 *)(puVar4 + 2));
  }
  return;
}


