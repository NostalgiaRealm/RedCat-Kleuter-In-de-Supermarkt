
/* ==== FUN_004ee2fd @ 004ee2fd ==== 
 * signature: int * __stdcall FUN_004ee2fd(uint * param_1, int param_2)
 * body: 004ee2fd-004ee33b
 */

int * FUN_004ee2fd(uint *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)0x0;
  iVar2 = FUN_0050506e(param_1);
  uVar3 = (iVar2 - 6U) / 0xbf2;
  piVar1 = (int *)(*param_1 + 6);
  piVar5 = piVar4;
  if (uVar3 != 0) {
    do {
      piVar4 = piVar1;
      if (param_2 <= *piVar4) {
        return piVar5;
      }
      uVar3 = uVar3 - 1;
      piVar1 = (int *)((int)piVar4 + 0xbf2);
      piVar5 = piVar4;
    } while (0 < (int)uVar3);
  }
  return piVar4;
}


