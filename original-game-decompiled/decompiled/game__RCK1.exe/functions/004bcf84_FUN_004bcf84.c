
/* ==== FUN_004bcf84 @ 004bcf84 ==== 
 * signature: bool __stdcall FUN_004bcf84(void)
 * body: 004bcf84-004bcfd5
 */

bool FUN_004bcf84(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  FUN_00440f02();
  sVar1 = FUN_00440f02();
  uVar2 = FUN_00440e90();
  iVar3 = (int)(short)((ushort)uVar2 & 0xff);
  (*DAT_00538394)(&DAT_00536309,iVar3);
  DAT_00536308 = (undefined1)uVar2;
  (&DAT_00536309)[iVar3] = 0;
  FUN_004bc1b9(1,sVar1,&DAT_00536308);
  return (uVar2 & 1) == 0;
}


