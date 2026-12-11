
/* ==== FUN_0049b5ee @ 0049b5ee ==== 
 * signature: int __stdcall FUN_0049b5ee(int * param_1, byte * param_2)
 * body: 0049b5ee-0049b659
 */

int FUN_0049b5ee(int *param_1,byte *param_2)

{
  HMENU pHVar1;
  bool bVar2;
  short sVar3;
  undefined3 extraout_var;
  short sVar4;
  byte local_10c [264];
  
  sVar4 = 1;
  pHVar1 = *(HMENU *)(*param_1 + 4);
  sVar3 = FUN_004b8b3e(pHVar1);
  if (0 < sVar3) {
    do {
      FUN_004b8d7f(pHVar1,sVar4,local_10c);
      FUN_004362c7(local_10c);
      bVar2 = FUN_0046b300(param_2,local_10c);
      if ((short)CONCAT31(extraout_var,bVar2) == 0) {
        return (int)sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= sVar3);
  }
  return 0;
}


