
/* ==== FUN_004d85c5 @ 004d85c5 ==== 
 * signature: undefined __stdcall FUN_004d85c5(int * param_1)
 * body: 004d85c5-004d86d1
 */

void FUN_004d85c5(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  POINT *pptl;
  HRGN hrgnSrc1;
  tagRECT local_1c;
  HGLOBAL local_c;
  short local_6;
  
  hrgnSrc1 = (HRGN)0x0;
  puVar1 = *(uint **)(DAT_00537970 + 100);
  FUN_004d75e5();
  uVar2 = *(undefined4 *)(DAT_0052bef4 + 0xe);
  *(undefined4 *)(DAT_0052bef4 + 0xe) = 0;
  if (puVar1 != (uint *)0x0) {
    local_6 = FUN_004d73f6((int *)puVar1,&local_c);
    if ((0 < local_6) && (local_c != (HGLOBAL)0x0)) {
      pptl = GlobalLock(local_c);
      hrgnSrc1 = CreatePolygonRgn(pptl,(int)local_6,1);
      GlobalUnlock(local_c);
      FUN_004a95e3(local_c);
    }
  }
  *(undefined4 *)(DAT_0052bef4 + 0xe) = uVar2;
  piVar3 = *(int **)(DAT_00537970 + 0x60);
  if (piVar3 != (int *)0x0) {
    if (hrgnSrc1 == (HRGN)0x0) {
      FUN_004d86f7(piVar3,param_1);
    }
    else {
      if (*(int *)(*piVar3 + 10) == DAT_0052bf1c) {
        FUN_004d832a(piVar3);
      }
      if (*(int *)(*param_1 + 10) == DAT_0052bf1c) {
        FUN_004d832a(param_1);
      }
      CombineRgn(*(HRGN *)(*param_1 + 10),hrgnSrc1,*(HRGN *)(*piVar3 + 10),3);
      FUN_004d82df(param_1,&local_1c);
    }
    FUN_004d89e6(*(uint **)(DAT_00537970 + 0x60));
    *(undefined4 *)(DAT_00537970 + 0x60) = 0;
  }
  FUN_004d77a1(puVar1);
  if (hrgnSrc1 != (HRGN)0x0) {
    DeleteObject(hrgnSrc1);
  }
  return;
}


