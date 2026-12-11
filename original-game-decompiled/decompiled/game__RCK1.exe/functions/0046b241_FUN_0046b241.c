
/* ==== FUN_0046b241 @ 0046b241 ==== 
 * signature: undefined __stdcall FUN_0046b241(int param_1, char * param_2)
 * body: 0046b241-0046b2d2
 */

void FUN_0046b241(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  ushort uVar5;
  ushort local_6;
  
  uVar5 = 1;
  if (param_1 < 0) {
    uVar5 = 2;
    param_1 = -param_1;
    param_2[1] = '-';
  }
  bVar2 = false;
  local_6 = 0;
  do {
    iVar1 = *(int *)(&DAT_00526328 + (uint)local_6 * 4);
    if (param_1 < iVar1) {
      if (bVar2) {
        uVar4 = (uint)uVar5;
        uVar5 = uVar5 + 1;
        param_2[uVar4] = '0';
      }
    }
    else {
      uVar4 = (uint)uVar5;
      uVar5 = uVar5 + 1;
      cVar3 = (char)(param_1 / iVar1);
      param_2[uVar4] = cVar3;
      param_1 = param_1 - (param_1 / iVar1 & 0xffU) * iVar1;
      bVar2 = true;
      param_2[uVar4] = cVar3 + '0';
    }
    local_6 = local_6 + 1;
  } while (local_6 < 10);
  if (!bVar2) {
    uVar4 = (uint)uVar5;
    uVar5 = uVar5 + 1;
    param_2[uVar4] = '0';
  }
  *param_2 = (char)uVar5 + -1;
  return;
}


