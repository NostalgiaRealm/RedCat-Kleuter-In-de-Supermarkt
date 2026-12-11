
/* ==== FUN_004d7368 @ 004d7368 ==== 
 * signature: undefined __stdcall FUN_004d7368(HDC param_1, POINT * param_2, INT * param_3, int param_4)
 * body: 004d7368-004d73a9
 */

void FUN_004d7368(HDC param_1,POINT *param_2,INT *param_3,int param_4)

{
  if (*(short *)(DAT_0052bef4 + 0x46) != 2) {
    *(short *)(DAT_0052bef4 + 0x46) = 2;
    SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
  }
  PolyPolygon(param_1,param_2,param_3,param_4);
  return;
}


