
/* ==== FUN_004bb726 @ 004bb726 ==== 
 * signature: undefined __stdcall FUN_004bb726(byte * param_1)
 * body: 004bb726-004bb7c7
 */

void FUN_004bb726(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  size_t sVar4;
  char cVar5;
  int iVar6;
  
  if (*param_1 == 0xff) {
    sVar4 = _strlen((char *)(param_1 + 1));
  }
  else {
    sVar4 = (size_t)*param_1;
  }
  iVar6 = sVar4 - 2;
  if (0 < iVar6) {
    do {
      pbVar1 = param_1 + iVar6;
      if (*pbVar1 == 0x25) {
        bVar2 = pbVar1[1];
        if (((char)bVar2 < '0') || ('9' < (char)bVar2)) {
          if (((char)bVar2 < 'a') || ('f' < (char)bVar2)) {
            if (((char)bVar2 < 'A') || ('F' < (char)bVar2)) {
              cVar5 = '\0';
            }
            else {
              cVar5 = bVar2 - 0x37;
            }
          }
          else {
            cVar5 = bVar2 + 0xa9;
          }
        }
        else {
          cVar5 = bVar2 - 0x30;
        }
        bVar2 = pbVar1[2];
        if (((char)bVar2 < '0') || ('9' < (char)bVar2)) {
          if (((char)bVar2 < 'a') || ('f' < (char)bVar2)) {
            if (((char)bVar2 < 'A') || ('F' < (char)bVar2)) {
              cVar3 = '\0';
            }
            else {
              cVar3 = bVar2 - 0x37;
            }
          }
          else {
            cVar3 = bVar2 + 0xa9;
          }
        }
        else {
          cVar3 = bVar2 - 0x30;
        }
        *pbVar1 = cVar5 * '\x10' + cVar3;
        FUN_004b9e41(param_1,(short)iVar6 + 1,2);
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}


