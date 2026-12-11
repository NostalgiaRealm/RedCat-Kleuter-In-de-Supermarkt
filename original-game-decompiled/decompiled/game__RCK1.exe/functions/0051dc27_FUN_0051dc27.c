
/* ==== FUN_0051dc27 @ 0051dc27 ==== 
 * signature: undefined __stdcall FUN_0051dc27(int * param_1, short param_2, int * param_3)
 * body: 0051dc27-0051dca9
 */

void FUN_0051dc27(int *param_1,short param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_2 * 0xb2 + 0x97c + (int)param_1;
    if (iVar1 != 0) {
      FUN_0051db16((int)param_1);
      FUN_0051d2d1((int)param_1);
      if (param_3 == (int *)0x0) {
        piVar3 = param_1 + param_2 + 0x29;
        iVar2 = 0x10;
        *(undefined4 *)(iVar1 + 0xae) = 0;
        *(undefined4 *)(iVar1 + 0xaa) = 0;
        do {
          *piVar3 = 0;
          piVar3 = piVar3 + 0x25;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      else {
        *param_3 = ((uint)(*(int *)(iVar1 + 0xae) * 3) >> 2) + (*(uint *)(iVar1 + 0xaa) >> 2);
      }
      FUN_0051d3f3(param_1);
    }
  }
  return;
}


