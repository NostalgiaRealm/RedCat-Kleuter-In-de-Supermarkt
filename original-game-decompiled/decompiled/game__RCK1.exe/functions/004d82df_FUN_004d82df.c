
/* ==== FUN_004d82df @ 004d82df ==== 
 * signature: undefined __stdcall FUN_004d82df(int * param_1, LPRECT param_2)
 * body: 004d82df-004d8329
 */

void FUN_004d82df(int *param_1,LPRECT param_2)

{
  HRGN hrgn;
  
  hrgn = *(HRGN *)(*param_1 + 10);
  if (((hrgn == (HRGN)0x0) || (hrgn == DAT_0052bf1c)) || (hrgn == DAT_0052bf20)) {
    FUN_0040d016((short *)(*param_1 + 2),&param_2->left);
  }
  else {
    GetRgnBox(hrgn,param_2);
    FUN_0040d03b(&param_2->left,(undefined2 *)(*param_1 + 2));
  }
  return;
}


