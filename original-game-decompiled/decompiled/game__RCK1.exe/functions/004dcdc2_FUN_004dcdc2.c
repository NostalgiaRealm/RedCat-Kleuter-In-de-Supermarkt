
/* ==== FUN_004dcdc2 @ 004dcdc2 ==== 
 * signature: uint __stdcall FUN_004dcdc2(void)
 * body: 004dcdc2-004dcdf9
 */

uint FUN_004dcdc2(void)

{
  int iVar1;
  int iVar2;
  
  DAT_0052beb8 = 1;
  iVar1 = FUN_005058a9();
  do {
    iVar2 = ShowCursor(0);
  } while (-1 < iVar2);
  do {
    iVar2 = ShowCursor(1);
  } while (iVar2 < 0);
  DAT_0052bebc = iVar1 == 0;
  return CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar1);
}


