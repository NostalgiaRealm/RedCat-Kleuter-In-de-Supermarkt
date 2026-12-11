
/* ==== FUN_0046e726 @ 0046e726 ==== 
 * signature: undefined __stdcall FUN_0046e726(short param_1)
 * body: 0046e726-0046e847
 */

void FUN_0046e726(short param_1)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  short local_14;
  byte local_10 [10];
  short local_6;
  
  sVar2 = param_1 + -0x1c;
  sVar3 = sVar2;
  if (0 < sVar2) {
    do {
      FUN_00471e66(0);
      FUN_00471e66(0);
      sVar3 = sVar3 + -1;
    } while (sVar3 != 0);
  }
  while( true ) {
    FUN_0046f9fd(FUN_0046e1b2);
    if (DAT_00535c70 != 0) {
      return;
    }
    FUN_00471d3b(local_10,&local_6);
    if (local_6 == 0x2e) {
      FUN_0046f9fd(FUN_0046e1b2);
      if (DAT_00535c70 != 0) {
        return;
      }
      FUN_00471d3b(local_10,&local_6);
    }
    else {
      FUN_00471e66(0);
    }
    if (local_6 != 0x3c) {
      FUN_00471cad(0x12);
      return;
    }
    uVar1 = FUN_00471d3b(local_10,&local_6);
    if (((char)uVar1 == '\0') || (local_14 = local_6 + -0x1c, 3 < local_14)) break;
    if (local_14 <= sVar2) {
      if (-1 < local_14) {
        FUN_00471cad(0x23);
        return;
      }
      break;
    }
    sVar3 = sVar2 + 1;
    sVar2 = local_14;
    if (sVar3 < local_14) {
      local_14 = local_14 - sVar3;
      do {
        FUN_00471e66(0);
        FUN_00471e66(0);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  FUN_00471d7f((undefined4 *)local_10);
  if (2 < sVar2) {
    return;
  }
  sVar2 = 3 - sVar2;
  do {
    FUN_00471e66(0);
    FUN_00471e66(0);
    sVar2 = sVar2 + -1;
  } while (sVar2 != 0);
  return;
}


