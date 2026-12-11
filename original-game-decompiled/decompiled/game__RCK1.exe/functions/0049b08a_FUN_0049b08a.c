
/* ==== FUN_0049b08a @ 0049b08a ==== 
 * signature: undefined __stdcall FUN_0049b08a(uint * param_1)
 * body: 0049b08a-0049b0c5
 */

void FUN_0049b08a(uint *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = 0;
  uVar1 = FUN_004fd28c((int *)param_1);
  sVar3 = (short)uVar1 + -1;
  if (-1 < sVar3) {
    do {
      puVar2 = (uint *)FUN_0049b0e1((int *)param_1,sVar4);
      if (puVar2 != (uint *)0x0) {
        FUN_0049b192(puVar2);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= sVar3);
  }
  FUN_004fcf96(param_1);
  return;
}


