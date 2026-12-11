
/* ==== FUN_00429742 @ 00429742 ==== 
 * signature: int __stdcall FUN_00429742(int * param_1, undefined4 * param_2, int * param_3)
 * body: 00429742-0042978b
 */

int FUN_00429742(int *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0042971a(*(short *)(*param_1 + 6));
    if (iVar1 != 0) {
      *param_2 = *(undefined4 *)(iVar1 + 2);
      iVar2 = 1;
      *param_3 = iVar1 + 6;
    }
  }
  if (iVar2 == 0) {
    *param_2 = 0;
    *param_3 = 0;
  }
  return iVar2;
}


