
/* ==== FUN_00427852 @ 00427852 ==== 
 * signature: int __stdcall FUN_00427852(int param_1)
 * body: 00427852-004278af
 */

int FUN_00427852(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    iVar2 = 3;
    FUN_00426567(param_1);
    if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
      do {
        piVar1 = (int *)FUN_0042645d(param_1,iVar2);
        if (*piVar1 == 0x6a756e6b) {
          iVar3 = iVar3 + piVar1[1];
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8));
    }
    FUN_0042658d(param_1);
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}


