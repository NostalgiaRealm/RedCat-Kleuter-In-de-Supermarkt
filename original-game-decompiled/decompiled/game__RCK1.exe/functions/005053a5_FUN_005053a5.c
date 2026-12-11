
/* ==== FUN_005053a5 @ 005053a5 ==== 
 * signature: uint __stdcall FUN_005053a5(int * param_1, byte * param_2)
 * body: 005053a5-005053fe
 */

uint FUN_005053a5(int *param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  byte *in_EAX;
  size_t sVar3;
  
  if (*param_1 != 0) {
    piVar1 = param_1 + 1;
    in_EAX = (byte *)*piVar1;
    if ((in_EAX != (byte *)0x0) && (0 < (short)param_1[2])) {
      FUN_004b9cee(in_EAX,param_2);
      param_2[*param_2 + 1] = 0;
      *(short *)(param_1 + 2) = (short)param_1[2] + -1;
      bVar2 = *(byte *)*piVar1;
      if (bVar2 == 0xff) {
        sVar3 = _strlen((char *)((byte *)*piVar1 + 1));
      }
      else {
        sVar3 = (size_t)bVar2;
      }
      *piVar1 = *piVar1 + sVar3 + 1;
      return CONCAT31((int3)(sVar3 + 1 >> 8),1);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}


