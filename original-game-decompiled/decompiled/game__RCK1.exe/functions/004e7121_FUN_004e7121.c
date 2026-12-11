
/* ==== FUN_004e7121 @ 004e7121 ==== 
 * signature: undefined __stdcall FUN_004e7121(char * param_1, int param_2, uint param_3, byte * param_4)
 * body: 004e7121-004e7252
 */

void FUN_004e7121(char *param_1,int param_2,uint param_3,byte *param_4)

{
  byte *pbVar1;
  byte bVar2;
  char *_Str;
  size_t sVar3;
  int iVar4;
  int _NumOfDigits;
  byte *pbVar5;
  float10 fVar6;
  longlong lVar7;
  int local_c;
  short local_8 [2];
  
  if (*param_1 == '\x01') {
    iVar4 = 1;
    if ((param_3 & 0x7fffffff) != 0 || param_2 != 0) {
      fVar6 = (float10)FUN_00510914(SUB84(ABS((double)CONCAT44(param_3,param_2)),0),
                                    (int)((ulonglong)ABS((double)CONCAT44(param_3,param_2)) >> 0x20)
                                   );
      _floor((double)fVar6);
      lVar7 = __ftol();
      iVar4 = (int)lVar7 + 1;
    }
    if ((param_3 & 0x7fffffff) == 0 && param_2 == 0) {
      _NumOfDigits = 1;
    }
    else {
      _NumOfDigits = *(short *)(param_1 + 2) + iVar4;
      if (0x15 < _NumOfDigits) {
        _NumOfDigits = 0x15;
      }
    }
    if ((_NumOfDigits != 0) ||
       (fVar6 = (float10)FUN_00510900(0,0x40240000,SUB84((double)iVar4,0),
                                      (int)((ulonglong)(double)iVar4 >> 0x20)),
       (float10)(double)CONCAT44(param_3,param_2) <= fVar6 * (float10)0.5)) {
      _Str = __ecvt((double)CONCAT44(param_3,param_2),_NumOfDigits,(int *)local_8,&local_c);
      pbVar5 = param_4;
      pbVar1 = param_4 + 4;
      *param_4 = 1 - (local_c == 0);
      sVar3 = _strlen(_Str);
      *pbVar1 = (byte)sVar3;
      if (0x16 < (byte)sVar3) {
        *pbVar1 = 0x16;
      }
      bVar2 = *pbVar1;
      *(ushort *)(pbVar5 + 2) = local_8[0] - (ushort)bVar2;
      _strncpy((char *)(pbVar5 + 5),_Str,(uint)(ushort)bVar2);
    }
    else {
      param_4[4] = 1;
      param_4[5] = 0x31;
      *(short *)(param_4 + 2) = (short)iVar4;
      *param_4 = (double)CONCAT44(param_3,param_2) < 0.0;
      pbVar5 = param_4;
    }
    pbVar5[1] = 0;
    return;
  }
  FUN_004e6294((int)param_1,(double *)&param_2,param_4,0xb);
  return;
}


