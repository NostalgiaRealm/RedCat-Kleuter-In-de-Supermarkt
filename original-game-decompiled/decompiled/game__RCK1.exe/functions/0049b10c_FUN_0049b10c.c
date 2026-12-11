
/* ==== FUN_0049b10c @ 0049b10c ==== 
 * signature: int * __stdcall FUN_0049b10c(int * param_1, short param_2)
 * body: 0049b10c-0049b14c
 */

int * FUN_0049b10c(int *param_1,short param_2)

{
  undefined4 uVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  
  uVar1 = FUN_004fd28c(param_1);
  sVar4 = 0;
  sVar3 = (short)uVar1 + -1;
  if (-1 < sVar3) {
    do {
      piVar2 = (int *)FUN_0049b0e1(param_1,sVar4);
      if ((piVar2 != (int *)0x0) && (*(short *)(*piVar2 + 8) == param_2)) {
        return piVar2;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= sVar3);
  }
  return (int *)0x0;
}


