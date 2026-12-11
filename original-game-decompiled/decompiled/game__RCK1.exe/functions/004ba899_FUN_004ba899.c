
/* ==== FUN_004ba899 @ 004ba899 ==== 
 * signature: undefined __stdcall FUN_004ba899(int * param_1, byte * param_2, short param_3)
 * body: 004ba899-004ba9ac
 */

void FUN_004ba899(int *param_1,byte *param_2,short param_3)

{
  byte bVar1;
  ushort uVar2;
  size_t sVar3;
  byte *pbVar4;
  int local_4;
  
  if (*param_1 != 0x50415448) {
    FUN_004bc169(param_1,(byte *)0x0,2,0x104);
  }
  pbVar4 = (byte *)((int)param_1 + 0x12);
  FUN_004b9cee(&DAT_005280d4,param_2);
  local_4 = 1;
  if (0 < (short)param_1[2]) {
    do {
      FUN_004b9d2b(pbVar4,param_2,param_3);
      if (*pbVar4 == 0xff) {
        sVar3 = _strlen((char *)(pbVar4 + 1));
      }
      else {
        sVar3 = (size_t)*pbVar4;
      }
      pbVar4 = pbVar4 + sVar3 + 1;
      if (local_4 < (short)param_1[2]) {
        if (*param_2 == 0xff) {
          sVar3 = _strlen((char *)(param_2 + 1));
          uVar2 = (ushort)sVar3;
        }
        else {
          uVar2 = (ushort)*param_2;
        }
        param_2[(ushort)(uVar2 + 1) + 1] = 0;
        if (*param_2 == 0xff) {
          sVar3 = _strlen((char *)(param_2 + 1));
          uVar2 = (ushort)sVar3;
        }
        else {
          uVar2 = (ushort)*param_2;
        }
        if ((ushort)(uVar2 + 1) < 0x100) {
          bVar1 = *param_2;
          if (bVar1 == 0xff) {
            sVar3 = _strlen((char *)(param_2 + 1));
            bVar1 = (byte)sVar3;
          }
          *param_2 = bVar1 + 1;
        }
        else {
          *param_2 = 0xff;
        }
        if (*param_2 == 0xff) {
          sVar3 = _strlen((char *)(param_2 + 1));
        }
        else {
          sVar3 = (size_t)*param_2;
        }
        param_2[sVar3] = *(byte *)((int)param_1 + 7);
      }
      local_4 = local_4 + 1;
    } while (local_4 <= (short)param_1[2]);
  }
  return;
}


