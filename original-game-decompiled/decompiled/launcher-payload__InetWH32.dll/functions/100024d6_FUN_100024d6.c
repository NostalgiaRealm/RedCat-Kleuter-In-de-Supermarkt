
/* ==== FUN_100024d6 @ 100024d6 ==== 
 * signature: undefined __cdecl FUN_100024d6(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
 * body: 100024d6-10002630
 */

void __cdecl FUN_100024d6(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *local_8;
  byte *local_4;
  
  local_8 = (byte *)0x0;
  if (param_1[1] == 0x3a) {
    if (param_2 != (byte *)0x0) {
      FUN_10002cb6(param_2,param_1,2);
      param_2[2] = 0;
    }
    param_1 = param_1 + 2;
  }
  else if (param_2 != (byte *)0x0) {
    *param_2 = 0;
  }
  bVar1 = *param_1;
  local_4 = (byte *)0x0;
  pbVar3 = param_1;
  while (bVar1 != 0) {
    bVar1 = *pbVar3;
    if ((*(byte *)((int)&DAT_100093d0 + bVar1 + 1) & 4) == 0) {
      if ((bVar1 == 0x2f) || (bVar1 == 0x5c)) {
        local_4 = pbVar3 + 1;
      }
      else if (bVar1 == 0x2e) {
        local_8 = pbVar3;
      }
    }
    else {
      pbVar3 = pbVar3 + 1;
    }
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
  }
  if (local_4 == (byte *)0x0) {
    local_4 = param_1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
    }
  }
  else if (param_3 != (byte *)0x0) {
    uVar2 = (int)local_4 - (int)param_1;
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    FUN_10002cb6(param_3,param_1,uVar2);
    param_3[uVar2] = 0;
  }
  if ((local_8 == (byte *)0x0) || (local_8 < local_4)) {
    if (param_4 != (byte *)0x0) {
      uVar2 = (int)pbVar3 - (int)local_4;
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      FUN_10002cb6(param_4,local_4,uVar2);
      param_4[uVar2] = 0;
    }
    if (param_5 != (byte *)0x0) {
      *param_5 = 0;
    }
  }
  else {
    if (param_4 != (byte *)0x0) {
      uVar2 = (int)local_8 - (int)local_4;
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      FUN_10002cb6(param_4,local_4,uVar2);
      param_4[uVar2] = 0;
    }
    if (param_5 != (byte *)0x0) {
      uVar2 = (int)pbVar3 - (int)local_8;
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      FUN_10002cb6(param_5,local_8,uVar2);
      param_5[uVar2] = 0;
    }
  }
  return;
}


