
/* ==== FUN_10017072 @ 10017072 ==== 
 * signature: uint __thiscall FUN_10017072(void * this, byte * param_1, char * param_2)
 * body: 10017072-1001714f
 */

uint __thiscall FUN_10017072(void *this,byte *param_1,char *param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  void *this_00;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = 0;
  if ((*param_1 != 0x30) || (param_1[1] != 0x78)) {
    iVar3 = *param_2 + -0x30;
    if (0x34 < iVar3) {
      iVar3 = *param_2 + -0x35;
    }
    this_00 = (void *)0x2;
    if (iVar3 % 2 == 1) {
      while( true ) {
        if (DAT_1002236c < 2) {
          uVar2 = (byte)PTR_DAT_10022160[(char)*param_1 * 2] & 4;
        }
        else {
          uVar2 = FUN_10018115(this_00,(int)(char)*param_1,4);
        }
        if (uVar2 == 0) break;
        this_00 = (void *)(int)(char)*param_1;
        param_1 = param_1 + 1;
        uVar5 = (int)this_00 + uVar5 * 10 + -0x30;
      }
    }
    else {
      uVar5 = FUN_1001807f((void *)0x2,param_1);
    }
    return uVar5;
  }
  pbVar4 = param_1 + 2;
  do {
    if (DAT_1002236c < 2) {
      uVar2 = (byte)PTR_DAT_10022160[(char)*pbVar4 * 2] & 4;
      this = PTR_DAT_10022160;
    }
    else {
      puVar1 = (undefined *)0x4;
      uVar2 = FUN_10018115(this,(int)(char)*pbVar4,4);
      this = puVar1;
    }
    if (uVar2 == 0) {
      uVar2 = FUN_1001818a((int)(char)*pbVar4);
      if ((int)uVar2 < 0x41) {
        return uVar5;
      }
      this = (void *)(int)(char)*pbVar4;
      uVar2 = FUN_1001818a((uint)this);
      if (0x46 < (int)uVar2) {
        return uVar5;
      }
    }
    if ((char)*pbVar4 < ':') {
      iVar3 = -0x30;
    }
    else {
      iVar3 = -0x37;
    }
    uVar5 = uVar5 << 4 | (char)*pbVar4 + iVar3;
    pbVar4 = pbVar4 + 1;
  } while( true );
}


