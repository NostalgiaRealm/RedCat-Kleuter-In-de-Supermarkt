
/* ==== FUN_100106e7 @ 100106e7 ==== 
 * signature: undefined __thiscall FUN_100106e7(void * this, undefined4 * param_1, LPDWORD param_2, int param_3)
 * body: 100106e7-10010812
 */

void __thiscall FUN_100106e7(void *this,undefined4 *param_1,LPDWORD param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  DWORD DVar4;
  byte *pbVar5;
  LPDWORD pDVar6;
  DWORD local_14 [2];
  int local_c;
  int local_8;
  
  pbVar5 = (byte *)*param_1;
  if ((DAT_10024f04._2_1_ & 1) != 0) {
    iVar2 = FUN_1001807f(this,pbVar5);
    DAT_10025570 = DAT_10025570 + iVar2;
  }
  pDVar6 = param_2 + param_3;
  if (param_2[param_3] == 0) {
    param_2 = local_14;
    bVar1 = FUN_100157e8(param_3 + 1,param_2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      local_8 = local_8 * local_c;
    }
    else {
      local_8 = 0;
    }
    if (local_8 < 0x401) {
      *pDVar6 = 1;
    }
    else if (local_8 < 0x801) {
      *pDVar6 = 2;
    }
    else if (local_8 < 0x1001) {
      *pDVar6 = 3;
    }
    else if (local_8 < 0x2001) {
      *pDVar6 = 4;
    }
    else if (local_8 < 0x4001) {
      *pDVar6 = 5;
    }
    else {
      param_2 = (LPDWORD)((0x8000 < local_8) + 6);
      *pDVar6 = (DWORD)param_2;
    }
  }
  DVar4 = *pDVar6;
  while( true ) {
    if (DAT_1002236c < 2) {
      uVar3 = (byte)PTR_DAT_10022160[(char)*pbVar5 * 2] & 4;
      param_2 = (LPDWORD)PTR_DAT_10022160;
    }
    else {
      pDVar6 = (LPDWORD)0x4;
      uVar3 = FUN_10018115(param_2,(int)(char)*pbVar5,4);
      param_2 = pDVar6;
    }
    if ((((uVar3 == 0) && (*pbVar5 != 0x2c)) && (*pbVar5 != 0x2d)) || ((int)DVar4 < 1)) break;
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar3 = (byte)PTR_DAT_10022160[(char)*pbVar5 * 2] & 4;
        param_2 = (LPDWORD)PTR_DAT_10022160;
      }
      else {
        pDVar6 = (LPDWORD)0x4;
        uVar3 = FUN_10018115(param_2,(int)(char)*pbVar5,4);
        param_2 = pDVar6;
      }
      if ((uVar3 == 0) && (*pbVar5 != 0x2d)) break;
      pbVar5 = pbVar5 + 1;
    }
    if (*pbVar5 == 0x2c) {
      pbVar5 = pbVar5 + 1;
    }
    DVar4 = DVar4 - 1;
  }
  *param_1 = pbVar5;
  FUN_1001807f(param_2,pbVar5);
  return;
}


