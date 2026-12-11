
/* ==== FUN_004e41da @ 004e41da ==== 
 * signature: undefined __stdcall FUN_004e41da(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004e41da-004e42fe
 */

void FUN_004e41da(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *_Dst;
  char *pcVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  short sVar6;
  
  pcVar1 = (char *)(param_1 + 0x5f2b);
  iVar4 = param_1 + 0xfc0;
  if (*pcVar1 == '\0') {
    iVar4 = param_1 + 0x30;
  }
  cVar2 = *(char *)(iVar4 + 6);
  sVar6 = (short)cVar2;
  iVar4 = param_1 + 0xfc0;
  if (*pcVar1 == '\0') {
    iVar4 = param_1 + 0x30;
  }
  sVar3 = *(short *)(iVar4 + 4);
  *param_3 = 3;
  param_3[1] = 0;
  iVar4 = param_1 + 0xfc0;
  if (*pcVar1 == '\0') {
    iVar4 = param_1 + 0x30;
  }
  param_3[2] = (uint)*(byte *)(iVar4 + 7);
  if (*pcVar1 == '\0') {
    puVar5 = (undefined4 *)(param_1 + 0x30);
  }
  else {
    puVar5 = (undefined4 *)(param_1 + 0xfc0);
  }
  _Dst = param_3 + 4;
  param_3[3] = *puVar5;
  _memset(_Dst,0,8);
  if (cVar2 == '\0') {
    *_Dst = 0;
    *(undefined2 *)(param_3 + 5) = 0;
    return;
  }
  if (sVar6 == -10) {
    *_Dst = 1;
  }
  else {
    if (sVar6 == -8) {
      *_Dst = 3;
      *(undefined2 *)(param_3 + 5) = 0;
      return;
    }
    if ((sVar6 == -1) && (sVar3 == -2)) {
      *_Dst = 4;
      *(undefined2 *)(param_3 + 5) = 1;
      return;
    }
    if ((sVar6 == -2) && (sVar3 == -2)) {
      *_Dst = 4;
      *(undefined2 *)(param_3 + 5) = 2;
      return;
    }
    if ((-3 < sVar6) && (cVar2 != '\0')) {
      *_Dst = 5;
      *(short *)(param_3 + 5) = sVar6;
      *(short *)((int)param_3 + 0x16) = sVar3;
      return;
    }
    if (sVar6 != -9) {
      return;
    }
    *_Dst = 2;
  }
  *(short *)(param_3 + 5) = sVar3;
  return;
}


