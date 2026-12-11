
/* ==== FUN_004d8aab @ 004d8aab ==== 
 * signature: undefined __stdcall FUN_004d8aab(int * param_1, short param_2, short param_3)
 * body: 004d8aab-004d8afc
 */

void FUN_004d8aab(int *param_1,short param_2,short param_3)

{
  HRGN hrgn;
  tagRECT local_14;
  
  hrgn = *(HRGN *)(*param_1 + 10);
  if ((DAT_0052bf1c == hrgn) || (DAT_0052bf20 == hrgn)) {
    FUN_004dedc3((short *)(*param_1 + 2),param_2,param_3);
  }
  else {
    OffsetRgn(hrgn,(int)param_2,(int)param_3);
    FUN_004d82df(param_1,&local_14);
  }
  return;
}


