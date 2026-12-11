
/* ==== FUN_004d88d7 @ 004d88d7 ==== 
 * signature: undefined __stdcall FUN_004d88d7(int * param_1, int * param_2, int * param_3, ushort param_4)
 * body: 004d88d7-004d89cf
 */

void FUN_004d88d7(int *param_1,int *param_2,int *param_3,ushort param_4)

{
  HRGN hrgnDst;
  HRGN hrgnSrc1;
  HRGN hrgnSrc2;
  tagRECT local_14;
  
  hrgnSrc1 = *(HRGN *)(*param_1 + 10);
  hrgnSrc2 = *(HRGN *)(*param_2 + 10);
  hrgnDst = *(HRGN *)(*param_3 + 10);
  if (((param_4 == 1) && (hrgnSrc1 == DAT_0052bf1c)) && (hrgnSrc2 == DAT_0052bf1c)) {
    FUN_004dfc5f((short *)(*param_1 + 2),(short *)(*param_2 + 2),(short *)(*param_3 + 2));
    if (hrgnDst != DAT_0052bf1c) {
      FUN_004d8374(param_3);
    }
  }
  else if ((hrgnSrc1 == DAT_0052bf20) || (hrgnSrc2 == DAT_0052bf20)) {
    FUN_004d87ff(param_1,param_2,param_3,param_4);
  }
  else {
    if (hrgnDst == DAT_0052bf20) {
      hrgnDst = FUN_004d8374(param_3);
    }
    if (hrgnSrc1 == DAT_0052bf1c) {
      hrgnSrc1 = (HRGN)FUN_004d832a(param_1);
    }
    if (hrgnSrc2 == DAT_0052bf1c) {
      hrgnSrc2 = (HRGN)FUN_004d832a(param_2);
    }
    if (hrgnDst == DAT_0052bf1c) {
      hrgnDst = (HRGN)FUN_004d832a(param_3);
    }
    CombineRgn(hrgnDst,hrgnSrc1,hrgnSrc2,(uint)param_4);
    FUN_004d82df(param_3,&local_14);
    FUN_004d8497(param_3);
  }
  return;
}


