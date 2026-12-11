
/* ==== FUN_004762ef @ 004762ef ==== 
 * signature: undefined __stdcall FUN_004762ef(short param_1, int param_2, byte * param_3, int param_4)
 * body: 004762ef-004763bb
 */

void FUN_004762ef(short param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  byte local_5;
  
  if (param_1 == 1) {
    bVar4 = 0;
  }
  else if (param_1 == 2) {
    bVar4 = 0x20;
  }
  else {
    bVar4 = DAT_00535ddc;
    if ((param_1 != 3) && (bVar4 = local_5, param_1 == 4)) {
      bVar4 = 0xd;
    }
  }
  if (bVar4 == 0) {
    iVar2 = FUN_004ea43d(param_3,(int)(param_3 + param_4));
  }
  else {
    iVar5 = 0;
    if (bVar4 == 0x20) {
      if (0 < param_4) {
        do {
          if (0x20 < *param_3) break;
          param_3 = param_3 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_4);
      }
      iVar2 = 0;
      if (iVar5 < param_4) {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 1;
    }
joined_r0x0047637e:
    iVar1 = iVar2;
    pbVar3 = param_3;
    if (iVar5 < param_4) {
      while( true ) {
        iVar2 = iVar1;
        param_3 = pbVar3 + 1;
        iVar5 = iVar5 + 1;
        if (bVar4 != 0x20) break;
        if ((0x20 < *pbVar3) || (param_4 <= iVar5)) goto joined_r0x0047637e;
        do {
          if (0x20 < *param_3) break;
          param_3 = param_3 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_4);
        iVar1 = iVar2 + 1;
        pbVar3 = param_3;
        if (param_4 <= iVar5) goto joined_r0x0047637e;
      }
      if (*pbVar3 == bVar4) {
        iVar2 = iVar2 + 1;
      }
      goto joined_r0x0047637e;
    }
  }
  *(int *)(param_2 + 4) = iVar2;
  return;
}


