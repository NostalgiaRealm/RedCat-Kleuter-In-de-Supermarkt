
/* ==== FUN_004bbb2d @ 004bbb2d ==== 
 * signature: byte * __stdcall FUN_004bbb2d(byte * param_1, int param_2)
 * body: 004bbb2d-004bbb7d
 */

byte * FUN_004bbb2d(byte *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  short sVar4;
  
  sVar4 = 0;
  bVar1 = *param_1;
  while ((bVar1 != 0 &&
         ((sVar2 = FUN_004e9c79(param_1,sVar4), sVar2 != 0 || ((char)param_1[sVar4] != param_2)))))
  {
    sVar4 = sVar4 + 1;
    bVar1 = param_1[sVar4];
  }
  if ((param_2 == 0) || (pbVar3 = (byte *)0x0, param_1[sVar4] != 0)) {
    pbVar3 = param_1 + sVar4;
  }
  return pbVar3;
}


