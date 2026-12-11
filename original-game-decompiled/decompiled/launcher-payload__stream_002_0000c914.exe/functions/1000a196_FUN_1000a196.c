
/* ==== FUN_1000a196 @ 1000a196 ==== 
 * signature: undefined4 __stdcall FUN_1000a196(int param_1, undefined4 * param_2, uint param_3, uint * param_4)
 * body: 1000a196-1000a1ec
 */

undefined4 FUN_1000a196(int param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  LPCSTR lpString;
  uint uVar1;
  
  lpString = (LPCSTR)(DAT_10024ee0 + param_1);
  uVar1 = lstrlenA(lpString);
  if ((int)uVar1 < (int)param_3) {
    *param_4 = uVar1;
    if (0 < (int)uVar1) {
      FUN_10018490(param_2,(undefined4 *)lpString,uVar1);
    }
  }
  else {
    FUN_10018490(param_2,(undefined4 *)lpString,param_3);
    DAT_10024ee0 = DAT_10024ee0 + param_3;
    *param_4 = param_3;
  }
  return 0;
}


