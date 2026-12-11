
/* ==== FUN_00427505 @ 00427505 ==== 
 * signature: int __stdcall FUN_00427505(int param_1, int param_2)
 * body: 00427505-0042758e
 */

int FUN_00427505(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  undefined **ppuVar4;
  int local_8;
  
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    FUN_00426567(param_1);
    sVar2 = FUN_004267b3(param_1,param_2,4);
    if (sVar2 == 0) {
      piVar3 = (int *)FUN_0042645d(param_1,param_2);
      if ((*(byte *)(piVar3 + 3) & 1) == 0) {
        local_8 = piVar3[1];
      }
      else {
        iVar1 = *piVar3;
        ppuVar4 = FUN_004266c4(iVar1);
        if (piVar3[4] == 0) {
          local_8 = piVar3[1];
        }
        else {
          local_8 = (*(code *)ppuVar4[2])(param_1,piVar3[4],iVar1);
        }
      }
    }
    FUN_0042658d(param_1);
  }
  else {
    local_8 = FUN_0042431d(param_1,param_2);
  }
  return local_8;
}


