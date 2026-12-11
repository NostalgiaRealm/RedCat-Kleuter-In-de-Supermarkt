
/* ==== FUN_00458710 @ 00458710 ==== 
 * signature: undefined __stdcall FUN_00458710(int param_1, short param_2)
 * body: 00458710-00458745
 */

void FUN_00458710(int param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < param_2) {
    do {
      if (*(byte *)(sVar1 + param_1) != 0) {
        FUN_00457b27(3,(uint)*(byte *)(sVar1 + param_1));
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < param_2);
  }
  return;
}


