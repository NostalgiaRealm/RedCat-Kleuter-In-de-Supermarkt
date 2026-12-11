
/* ==== FUN_1000a507 @ 1000a507 ==== 
 * signature: byte * __thiscall FUN_1000a507(void * this, byte * param_1, int * param_2)
 * body: 1000a507-1000a6f6
 */

byte * __thiscall FUN_1000a507(void *this,byte *param_1,int *param_2)

{
  LPCSTR pCVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  LPCSTR pCVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 local_124 [64];
  byte local_24 [32];
  
  pbVar7 = param_1;
  iVar3 = FUN_1001807f(this,param_1);
  *param_2 = iVar3;
  pbVar8 = param_1;
  while( true ) {
    if (DAT_1002236c < 2) {
      uVar4 = (byte)PTR_DAT_10022160[(char)*pbVar8 * 2] & 4;
      pbVar7 = PTR_DAT_10022160;
    }
    else {
      pbVar10 = (byte *)0x4;
      uVar4 = FUN_10018115(pbVar7,(int)(char)*pbVar8,4);
      pbVar7 = pbVar10;
    }
    if (uVar4 == 0) break;
    pbVar8 = pbVar8 + 1;
  }
  if (*pbVar8 == 0x20) {
    pbVar8 = pbVar8 + 1;
  }
  bVar2 = *pbVar8;
  if (bVar2 != 0) {
    puVar9 = local_124;
    do {
      if ((bVar2 == 9) || (bVar2 == 0x7f)) break;
      pbVar7 = local_24;
      while (((bVar2 != 0 && (bVar2 != 0x20)) && (bVar2 != 9))) {
        *pbVar7 = bVar2;
        pbVar10 = pbVar8 + 1;
        pbVar7 = pbVar7 + 1;
        pbVar8 = pbVar8 + 1;
        bVar2 = *pbVar10;
      }
      *pbVar7 = 0;
      pbVar7 = local_24;
      puVar5 = FUN_1000c7d7((LPCSTR)pbVar7);
      bVar2 = *pbVar8;
      *puVar9 = puVar5;
      if (bVar2 == 0x20) {
        pbVar8 = pbVar8 + 1;
      }
      bVar2 = *pbVar8;
      puVar9 = puVar9 + 1;
    } while (bVar2 != 0);
  }
  if (*pbVar8 == 9) {
    pbVar8 = pbVar8 + 1;
  }
  if (*pbVar8 == 0x20) {
    pbVar8 = pbVar8 + 1;
  }
  param_1 = (byte *)0x0;
  do {
    while( true ) {
      bVar2 = *pbVar8;
      if ((bVar2 == 0) || (bVar2 == 0x7f)) {
        return pbVar8 + 1;
      }
      if (DAT_1002236c < 2) {
        uVar4 = (byte)PTR_DAT_10022160[(char)bVar2 * 2] & 4;
        pbVar7 = PTR_DAT_10022160;
      }
      else {
        pbVar10 = (byte *)0x4;
        uVar4 = FUN_10018115(pbVar7,(int)(char)bVar2,4);
        pbVar7 = pbVar10;
      }
      if (uVar4 == 0) break;
      if (param_1 == (byte *)0x0) {
        pbVar10 = pbVar8;
        iVar3 = FUN_1001807f(pbVar7,pbVar8);
        pbVar7 = pbVar10;
        *param_2 = *param_2 + iVar3;
      }
      else {
        param_1 = param_1 + -1;
      }
      while( true ) {
        if (DAT_1002236c < 2) {
          uVar4 = (byte)PTR_DAT_10022160[(char)*pbVar8 * 2] & 4;
          pbVar7 = PTR_DAT_10022160;
        }
        else {
          pbVar10 = (byte *)0x4;
          uVar4 = FUN_10018115(pbVar7,(int)(char)*pbVar8,4);
          pbVar7 = pbVar10;
        }
        if (uVar4 == 0) break;
        pbVar8 = pbVar8 + 1;
      }
      if (*pbVar8 == 0x20) {
        pbVar8 = pbVar8 + 1;
      }
    }
    if ((*pbVar8 == 9) && (pbVar8 = pbVar8 + 1, 0 < (int)param_1)) {
      param_1 = param_1 + 1;
    }
    pbVar10 = pbVar8;
    iVar3 = FUN_1001810a(pbVar7,pbVar8);
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar4 = (byte)PTR_DAT_10022160[(char)*pbVar8 * 2] & 4;
        pbVar10 = PTR_DAT_10022160;
      }
      else {
        pbVar7 = (byte *)0x4;
        uVar4 = FUN_10018115(pbVar10,(int)(char)*pbVar8,4);
        pbVar10 = pbVar7;
      }
      if (uVar4 == 0) break;
      pbVar8 = pbVar8 + 1;
    }
    if (*pbVar8 == 0x20) {
      pbVar8 = pbVar8 + 1;
    }
    pbVar7 = local_24;
    for (; (((bVar2 = *pbVar8, bVar2 != 0 && (bVar2 != 0x20)) && (bVar2 != 9)) && (bVar2 != 0x7f));
        pbVar8 = pbVar8 + 1) {
      *pbVar7 = bVar2;
      pbVar7 = pbVar7 + 1;
    }
    *pbVar7 = 0;
    pbVar10 = local_24;
    if (local_24[0] != 0) {
      pCVar1 = (LPCSTR)local_124[iVar3];
      do {
        pbVar7 = (byte *)(int)(char)*pbVar10;
        pCVar6 = FUN_100160dc(pCVar1,(int)pbVar7);
        if (pCVar6 != (LPCSTR)0x0) break;
        pbVar10 = pbVar10 + 1;
      } while (*pbVar10 != 0);
    }
    if ((*pbVar10 == 0) && (param_1 == (byte *)0x0)) {
      param_1 = (byte *)0x1;
    }
    for (; *pbVar8 == 0x20; pbVar8 = pbVar8 + 1) {
    }
  } while( true );
}


