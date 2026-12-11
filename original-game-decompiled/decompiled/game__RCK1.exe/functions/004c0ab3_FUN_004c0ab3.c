
/* ==== FUN_004c0ab3 @ 004c0ab3 ==== 
 * signature: undefined4 __stdcall FUN_004c0ab3(byte * param_1, int param_2)
 * body: 004c0ab3-004c0b55
 */

undefined4 FUN_004c0ab3(byte *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  byte *pbVar3;
  byte local_10c [264];
  
  local_10c[1] = 0;
  local_10c[0] = 0;
  if ((param_2 < -0x74) || (-0x6c < param_2)) {
    if (param_2 == 0x12) {
      sVar2 = 0x424;
    }
    else if (param_2 == 10) {
      sVar2 = 0x3fc;
    }
    else if (((param_2 == -0x23) || (param_2 == -0x2b)) || (param_2 == -0x78)) {
      sVar2 = 0x410;
    }
    else {
      pbVar3 = local_10c;
      sVar2 = 0x406;
      sVar1 = FUN_004b2fb6();
      FUN_00505266((int)sVar1,pbVar3);
    }
  }
  else {
    sVar2 = 0x42e;
  }
  FUN_00436b42(param_1,local_10c);
  sVar2 = FUN_004c0a71(sVar2,'\0');
  if (sVar2 == 3) {
    DAT_0052b3c4 = 1;
  }
  return 0;
}


