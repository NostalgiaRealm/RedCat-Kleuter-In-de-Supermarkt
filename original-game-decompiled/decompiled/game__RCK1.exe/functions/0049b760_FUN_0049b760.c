
/* ==== FUN_0049b760 @ 0049b760 ==== 
 * signature: int __stdcall FUN_0049b760(short param_1, byte * param_2)
 * body: 0049b760-0049b7b2
 */

int FUN_0049b760(short param_1,byte *param_2)

{
  size_t sVar1;
  int iVar2;
  int extraout_EAX;
  
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar1 = (size_t)*param_2;
  }
  if (sVar1 == 0) {
    FUN_004e1365(0x50494354,param_1);
    iVar2 = extraout_EAX;
  }
  else {
    iVar2 = FUN_004e155f(0x50494354,param_2);
  }
  if (iVar2 != 0) {
    FUN_004e17c3(iVar2);
    FUN_004a8d06(iVar2);
  }
  return iVar2;
}


