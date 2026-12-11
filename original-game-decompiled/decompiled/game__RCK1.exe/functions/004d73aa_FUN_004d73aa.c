
/* ==== FUN_004d73aa @ 004d73aa ==== 
 * signature: undefined __stdcall FUN_004d73aa(HDC param_1, POINT * param_2, int param_3)
 * body: 004d73aa-004d73f5
 */

void FUN_004d73aa(HDC param_1,POINT *param_2,int param_3)

{
  if (DAT_0052bdc0 != 0) {
    FUN_004d7315();
  }
  if (*(short *)(DAT_0052bef4 + 0x46) != 2) {
    *(short *)(DAT_0052bef4 + 0x46) = 2;
    SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
  }
  Polygon(param_1,param_2,param_3);
  return;
}


