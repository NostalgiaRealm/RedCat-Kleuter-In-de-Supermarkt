
/* ==== FUN_0049b553 @ 0049b553 ==== 
 * signature: int * __stdcall FUN_0049b553(byte * param_1)
 * body: 0049b553-0049b5c0
 */

int * FUN_0049b553(byte *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  short sVar5;
  short sVar6;
  byte local_108 [264];
  
  sVar5 = 0;
  piVar2 = (int *)FUN_004956ca();
  iVar3 = FUN_0049b52f(piVar2);
  sVar6 = (short)iVar3 + -1;
  if (-1 < sVar6) {
    do {
      piVar4 = (int *)FUN_0049b0e1(piVar2,sVar5);
      if (piVar4 != (int *)0x0) {
        FUN_004b8d55(*(HMENU *)(*piVar4 + 4),local_108);
        bVar1 = FUN_0046b300(param_1,local_108);
        if ((short)CONCAT31(extraout_var,bVar1) == 0) {
          return piVar4;
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 <= sVar6);
  }
  return (int *)0x0;
}


