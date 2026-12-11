
/* ==== FUN_0051f787 @ 0051f787 ==== 
 * signature: undefined __stdcall FUN_0051f787(int param_1, int * param_2)
 * body: 0051f787-0051f7be
 */

void FUN_0051f787(int param_1,int *param_2)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  
  if (param_2 != (int *)0x0) {
    uVar3 = 0;
    do {
      piVar1 = (int *)(uVar3 * 0x38 + 0xf0e + param_1);
      if (piVar1 == param_2) {
        FUN_0052071b(param_1,piVar1);
      }
      uVar2 = (short)uVar3 + 1;
      uVar3 = (uint)uVar2;
    } while (uVar2 < 0x24);
  }
  return;
}


