
/* ==== FUN_004b8b4b @ 004b8b4b ==== 
 * signature: byte __stdcall FUN_004b8b4b(int * param_1)
 * body: 004b8b4b-004b8bb0
 */

byte FUN_004b8b4b(int *param_1)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  
  BVar3 = 0;
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    iVar2 = *(int *)*piVar1;
    if (((iVar2 != 0) && (DAT_0052b2e8 != iVar2)) && (DAT_0052b2ec != iVar2)) {
      if (DAT_0052e104 == iVar2) {
        FUN_004b8c17();
      }
      BVar3 = DestroyMenu(*(HMENU *)*piVar1);
    }
    if (*(HACCEL *)(*piVar1 + 4) != (HACCEL)0x0) {
      DestroyAcceleratorTable(*(HACCEL *)(*piVar1 + 4));
    }
    FUN_0050473d(param_1);
  }
  return -(BVar3 == 0) & 2;
}


