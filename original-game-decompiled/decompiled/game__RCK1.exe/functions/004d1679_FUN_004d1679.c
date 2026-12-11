
/* ==== FUN_004d1679 @ 004d1679 ==== 
 * signature: int __stdcall FUN_004d1679(int param_1, short param_2)
 * body: 004d1679-004d1704
 */

int FUN_004d1679(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 local_6;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else if ((*(byte *)(param_1 + 0x5c) & 1) == 0) {
    iVar1 = param_1 + 0x60;
  }
  else {
    local_6 = 10000;
    sVar5 = 0;
    sVar4 = 0;
    sVar3 = 0;
    if (0 < *(short *)(param_1 + 0x5e)) {
      do {
        sVar2 = *(short *)(sVar3 * 0x1e + 0x7c + param_1);
        sVar4 = sVar3;
        if (sVar2 == param_2) break;
        if (param_2 < sVar2) {
          sVar2 = (sVar2 - param_2) * 2 + 1;
        }
        else {
          sVar2 = (param_2 - sVar2) * 2;
        }
        sVar4 = sVar5;
        if (sVar2 < local_6) {
          local_6 = sVar2;
          sVar4 = sVar3;
        }
        sVar3 = sVar3 + 1;
        sVar5 = sVar4;
      } while (sVar3 < *(short *)(param_1 + 0x5e));
    }
    iVar1 = sVar4 * 0x1e + 0x60 + param_1;
  }
  return iVar1;
}


