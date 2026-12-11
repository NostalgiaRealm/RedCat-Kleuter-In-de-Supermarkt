
/* ==== FUN_004e9c79 @ 004e9c79 ==== 
 * signature: short __stdcall FUN_004e9c79(byte * param_1, short param_2)
 * body: 004e9c79-004e9d2c
 */

short FUN_004e9c79(byte *param_1,short param_2)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int local_4;
  
  if (DAT_00529ae4 == 0) {
    sVar3 = 0;
  }
  else {
    pbVar1 = param_1 + param_2;
    pbVar6 = (byte *)0x0;
    while( true ) {
      do {
        pbVar4 = param_1;
        param_1 = pbVar4;
        if ((pbVar1 <= pbVar4) || (pbVar4 == pbVar6)) goto LAB_004e9cc0;
        param_1 = (byte *)CharNextA((LPCSTR)pbVar4);
        pbVar6 = pbVar4;
      } while ((param_1 != pbVar4) || (*param_1 != 0));
      if (pbVar1 <= param_1) break;
      param_1 = param_1 + 1;
    }
LAB_004e9cc0:
    pbVar4 = param_1;
    if (param_1 == pbVar1) {
      pbVar4 = (byte *)CharNextA((LPCSTR)param_1);
      pbVar6 = param_1;
    }
    if (pbVar4 == pbVar6) {
      bVar2 = *pbVar6;
      FUN_004dda4b(&local_4);
      sVar3 = FUN_004e9c27(*(short *)(local_4 + 0x44));
      iVar5 = FUN_0046c59e(bVar2,sVar3);
      sVar3 = (iVar5 == 0) - 1;
    }
    else if (pbVar1 == pbVar6) {
      sVar3 = ((int)pbVar1 - (int)pbVar4 == -1) - 1;
    }
    else {
      sVar3 = 2 - (ushort)((int)pbVar1 - (int)pbVar4 == -1);
    }
  }
  return sVar3;
}


