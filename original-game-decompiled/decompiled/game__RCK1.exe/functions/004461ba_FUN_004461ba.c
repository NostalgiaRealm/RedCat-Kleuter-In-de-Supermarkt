
/* ==== FUN_004461ba @ 004461ba ==== 
 * signature: int __stdcall FUN_004461ba(short * param_1, int param_2, undefined4 * param_3)
 * body: 004461ba-0044620d
 */

int FUN_004461ba(short *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_40 [56];
  int local_8;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    FUN_004471e7(&local_8);
    if ((param_2 < 1) || (local_8 < param_2)) {
      iVar1 = -0x7ffbf828;
    }
    else {
      param_3[1] = param_2;
      *param_3 = *(undefined4 *)param_1;
    }
    FUN_0044b90a((int)local_40);
  }
  return iVar1;
}


