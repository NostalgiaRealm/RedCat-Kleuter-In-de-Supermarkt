
/* ==== FUN_004bb07d @ 004bb07d ==== 
 * signature: undefined __stdcall FUN_004bb07d(int * param_1, byte * param_2)
 * body: 004bb07d-004bb156
 */

void FUN_004bb07d(int *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  size_t sVar3;
  
  if (*param_1 != 0x50415448) {
    FUN_004bc169(param_1,(byte *)0x0,2,0x104);
  }
  if ((short)param_1[2] == 0) {
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    FUN_004b9cee((byte *)((int)param_1 + 0x12),param_2);
    if (*param_2 == 0xff) {
      sVar3 = _strlen((char *)(param_2 + 1));
    }
    else {
      sVar3 = (size_t)*param_2;
    }
    if (0 < (int)sVar3) {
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
  }
  return;
}


