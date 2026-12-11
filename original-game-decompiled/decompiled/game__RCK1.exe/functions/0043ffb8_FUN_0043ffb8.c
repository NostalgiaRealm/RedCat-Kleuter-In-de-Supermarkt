
/* ==== FUN_0043ffb8 @ 0043ffb8 ==== 
 * signature: undefined __stdcall FUN_0043ffb8(HWND param_1, int * param_2)
 * body: 0043ffb8-00440016
 */

void FUN_0043ffb8(HWND param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  short local_14 [4];
  undefined *local_c;
  undefined *local_8;
  
  bVar1 = FUN_0043fbce(param_1,(int *)&local_c,(undefined2 *)0x0);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_004dda4b(&local_8);
    FUN_004e006e(local_c);
    if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
      FUN_004dbd5c(param_2);
    }
    FUN_0040d03b(param_2,local_14);
    FUN_00500261(local_14);
    FUN_004e006e(local_8);
  }
  return;
}


