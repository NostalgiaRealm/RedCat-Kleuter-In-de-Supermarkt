
/* ==== FUN_004a9ce3 @ 004a9ce3 ==== 
 * signature: undefined __stdcall FUN_004a9ce3(LPSTR param_1, byte param_2, int param_3)
 * body: 004a9ce3-004a9d8d
 */

void FUN_004a9ce3(LPSTR param_1,byte param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_28;
  byte local_27 [31];
  byte local_8;
  byte local_7 [3];
  
  if (((((byte)DAT_0052815c & 0x80) == 0) || (param_2 < 0x30)) || (0x39 < param_2)) {
    if (param_2 == 0) {
      return;
    }
    local_7[0] = 0;
    local_8 = param_2;
  }
  else {
    local_8 = 0x46;
    if (param_2 == 0x30) {
      local_7[0] = 0x31;
      local_7[1] = 0x31;
      local_7[2] = 0;
    }
    else {
      local_7[1] = 0;
      local_7[0] = param_2;
    }
  }
  if (param_2 != 0) {
    pbVar5 = &local_28;
    if (param_3 == 0) {
      pbVar3 = (byte *)(DAT_0052abac + 2);
    }
    else {
      pbVar3 = (byte *)(DAT_0052abac + 0x22);
    }
    bVar1 = *pbVar3;
    bVar2 = local_8;
    while (local_8 = bVar2, bVar1 != 0) {
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x25) && (*pbVar4 == 0x73)) {
        pbVar4 = pbVar3 + 2;
        pbVar3 = local_7;
        *pbVar5 = bVar2;
        while (bVar2 != 0) {
          pbVar5 = pbVar5 + 1;
          bVar2 = *pbVar3;
          pbVar3 = pbVar3 + 1;
          *pbVar5 = bVar2;
        }
      }
      else {
        *pbVar5 = bVar1;
        pbVar5 = pbVar5 + 1;
      }
      pbVar3 = pbVar4;
      bVar2 = local_8;
      bVar1 = *pbVar4;
    }
    *pbVar5 = 0;
    lstrcatA(param_1,(LPCSTR)&local_28);
  }
  return;
}


