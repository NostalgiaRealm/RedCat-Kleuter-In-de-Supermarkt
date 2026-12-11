
/* ==== FUN_0049f09f @ 0049f09f ==== 
 * signature: undefined __stdcall FUN_0049f09f(byte * param_1, byte * param_2)
 * body: 0049f09f-0049f0f7
 */

void FUN_0049f09f(byte *param_1,byte *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_00537ae0;
  iVar2 = DAT_00537adc;
  sVar1 = DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    for (; sVar1 != 0; sVar1 = sVar1 + -1) {
      if (*(char *)(iVar2 + (uint)*param_2) != '\0') {
        *param_1 = ~*(byte *)(iVar3 + (uint)*param_2);
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}


