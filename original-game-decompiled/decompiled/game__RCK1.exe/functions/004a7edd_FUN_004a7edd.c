
/* ==== FUN_004a7edd @ 004a7edd ==== 
 * signature: undefined __stdcall FUN_004a7edd(uint * param_1)
 * body: 004a7edd-004a7f06
 */

void FUN_004a7edd(uint *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = *(short *)(*param_1 + 0xc);
  sVar2 = 0;
  if (0 < sVar1) {
    do {
      sVar3 = sVar2 + 1;
      FUN_004a7e6a(param_1,sVar2,sVar2);
      sVar2 = sVar3;
    } while (sVar3 < sVar1);
  }
  return;
}


