
/* ==== FUN_004ba178 @ 004ba178 ==== 
 * signature: char __stdcall FUN_004ba178(int * param_1, byte * param_2, short param_3, undefined4 param_4, short param_5, short param_6)
 * body: 004ba178-004ba273
 */

char FUN_004ba178(int *param_1,byte *param_2,short param_3,undefined4 param_4,short param_5,
                 short param_6)

{
  bool bVar1;
  size_t sVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  byte local_10c [264];
  
  if (*param_2 == 0xff) {
    sVar2 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar2 = (size_t)*param_2;
  }
  if ((int)sVar2 < 1) {
    cVar5 = '\0';
  }
  else {
    FUN_004bc169(param_1,param_2,param_3,param_6);
    if ((short)param_1[1] == 4) {
      cVar5 = '\x01';
    }
    else {
      bVar4 = *(byte *)((int)param_1 + 6) & 1;
      *(byte *)((int)param_1 + 6) = bVar4;
      FUN_004ba4ac(param_1,param_5);
      if ((((short)param_1[1] != 4) || (bVar4 != 0)) ||
         ((bVar1 = FUN_004bb96e(param_2,3), !bVar1 && (bVar1 = FUN_004bb96e(param_2,param_3), bVar1)
          ))) {
        uVar3 = FUN_004ba08a(param_1,param_2,param_3,param_4,param_5,FUN_0045a5a1,param_6);
        cVar5 = (char)uVar3;
        if (cVar5 == '\0') {
          uVar3 = FUN_004ba08a(param_1,param_2,param_3,param_4,param_5,FUN_0045a5ea,param_6);
          cVar5 = (char)uVar3;
          if (cVar5 == '\0') {
            return '\0';
          }
        }
        FUN_004ba899(param_1,local_10c,param_6);
        FUN_004bc169(param_1,local_10c,(short)param_1[1],param_6);
      }
      else {
        FUN_004bb7c8(param_1,param_2);
        cVar5 = '\x01';
      }
    }
  }
  return cVar5;
}


