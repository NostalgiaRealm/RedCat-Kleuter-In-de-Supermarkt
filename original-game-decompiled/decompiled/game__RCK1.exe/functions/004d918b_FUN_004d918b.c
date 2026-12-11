
/* ==== FUN_004d918b @ 004d918b ==== 
 * signature: undefined __stdcall FUN_004d918b(HRGN param_1)
 * body: 004d918b-004d91e0
 */

void FUN_004d918b(HRGN param_1)

{
  int *piVar1;
  tagRECT local_10;
  
  piVar1 = *(int **)(DAT_00537970 + 0x60);
  if ((piVar1 != (int *)0x0) && (param_1 != (HRGN)0x0)) {
    if (*(int *)(*piVar1 + 10) == DAT_0052bf1c) {
      FUN_004d832a(piVar1);
    }
    CombineRgn(*(HRGN *)(*piVar1 + 10),param_1,*(HRGN *)(*piVar1 + 10),3);
    DeleteObject(param_1);
    FUN_004d82df(piVar1,&local_10);
  }
  return;
}


