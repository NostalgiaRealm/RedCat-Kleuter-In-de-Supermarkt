
/* ==== FUN_10015376 @ 10015376 ==== 
 * signature: undefined __cdecl FUN_10015376(int * param_1, uint * param_2)
 * body: 10015376-1001551f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10015376(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = DAT_10025570;
  if ((DAT_10024f04 & 0x10000) == 0) {
    if ((DAT_10024f04 & 0x40) == 0) {
      iVar2 = (*(int *)(DAT_10024f6c + 0x18) + *(int *)(DAT_10024f6c + 0xc)) - DAT_10024ee4;
    }
    else {
      iVar2 = (DAT_10024b60 - DAT_1002565c) + _DAT_100254c0;
      uVar4 = DAT_10025760;
    }
  }
  else {
    iVar2 = *(int *)(DAT_10024f6c + 0x18);
  }
  for (; 2000000 < iVar2; iVar2 = iVar2 / 10) {
    uVar4 = (int)uVar4 / 10;
  }
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  *param_2 = uVar4;
  *param_1 = iVar2;
  uVar1 = (uint)(iVar2 * 100) / uVar4;
  DAT_10024f7c = (byte)uVar1;
  if ((uVar4 / 200 <= iVar2 - ((uVar1 & 0xff) * uVar4) / 100) && (DAT_10024f7c < 100)) {
    DAT_10024f7c = DAT_10024f7c + 1;
  }
  if ((DAT_10021156 <= DAT_10024f7c) && (DAT_10021156 = 0xff, DAT_10025510[0x1b2] != 0)) {
    iVar2 = 0;
    piVar3 = DAT_10025510;
    do {
      if ((*piVar3 == 0) || (piVar3[10] != 0)) break;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0xe;
    } while (iVar2 < 0x20);
    if (DAT_10025510[iVar2 * 0xe] != 0) {
      FUN_1000caaf(iVar2,0);
      FUN_1001506b(DAT_10025510 + iVar2 * 0xe);
      FUN_10018490(DAT_10025510 + iVar2 * 0xe,DAT_10025510 + 0x1b2,0x38);
      FUN_1000caaf(iVar2,1);
      iVar5 = 0x690;
      iVar2 = 0x1e;
      do {
        if (*(int *)(iVar5 + (int)DAT_10025510) == 0) break;
        FUN_10018490((undefined4 *)(iVar5 + 0x38 + (int)DAT_10025510),
                     (undefined4 *)(iVar5 + (int)DAT_10025510),0x38);
        iVar2 = iVar2 + -1;
        iVar5 = iVar5 + -0x38;
      } while (-1 < iVar5);
      DAT_10025510[(iVar2 + 1) * 0xe] = 0;
      if (iVar2 == 0x1e) {
        DAT_10021156 = 0xff;
      }
      else {
        DAT_10021156 = (char)((int)(100 - (uint)DAT_10024f7c) / (0x1f - iVar2)) + DAT_10024f7c;
      }
    }
  }
  return;
}


