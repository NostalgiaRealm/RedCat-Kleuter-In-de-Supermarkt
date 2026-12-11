
/* ==== FUN_004c2276 @ 004c2276 ==== 
 * signature: undefined4 __stdcall FUN_004c2276(int * param_1, undefined4 * param_2)
 * body: 004c2276-004c22c7
 */

undefined4 FUN_004c2276(int *param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  
  iVar1 = *param_1;
  if ((*(short *)(iVar1 + 0x52) == 0x120f) && (*(short *)(iVar1 + 0x54) == -0x35e4)) {
    *param_2 = 1;
  }
  else {
    *param_2 = 0;
  }
  if (((*(short *)(iVar1 + 0x52) == 0x120f) && (*(short *)(iVar1 + 0x54) == -0x35e4)) &&
     (sVar2 = FUN_004c21fe(iVar1), sVar2 != -1)) {
    return 1;
  }
  return 0;
}


