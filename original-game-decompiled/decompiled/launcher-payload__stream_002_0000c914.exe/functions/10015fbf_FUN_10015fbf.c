
/* ==== FUN_10015fbf @ 10015fbf ==== 
 * signature: undefined __cdecl FUN_10015fbf(int param_1, byte * param_2, int * param_3)
 * body: 10015fbf-100160db
 */

void __cdecl FUN_10015fbf(int param_1,byte *param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  void *this;
  uint uVar6;
  void *this_00;
  byte *pbVar7;
  
  iVar4 = lstrlenA((LPCSTR)param_2);
  *param_3 = iVar4 + 1;
  if (param_1 == 3) {
    iVar4 = FUN_1001807f(this_00,param_2);
    *(int *)param_2 = iVar4;
    *param_3 = 4;
  }
  else if (param_1 == 2) {
    bVar3 = *param_2;
    pbVar7 = param_2;
    pbVar5 = param_2;
    while (bVar3 != 0) {
      bVar3 = *pbVar7;
      if (bVar3 == 0x7f) {
        *pbVar5 = 0;
      }
      else if (bVar3 == 0xd) {
        *pbVar5 = 0;
        if (pbVar7[1] == 10) {
          pbVar7 = pbVar7 + 1;
        }
      }
      else {
        *pbVar5 = bVar3;
      }
      pbVar7 = pbVar7 + 1;
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar7;
    }
    *pbVar5 = 0;
    *param_3 = (int)(pbVar5 + (1 - (int)param_2));
    if ((param_2 + 1 < pbVar5) && (pbVar5[-1] != 0)) {
      pbVar5[1] = 0;
      *param_3 = *param_3 + 1;
    }
  }
  else if (param_1 == 4) {
    bVar2 = false;
    param_1 = 0;
    *param_3 = 0;
    for (pbVar7 = param_2; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
      this = (void *)(int)(char)*pbVar7;
      uVar6 = FUN_1001818a((uint)this);
      bVar3 = (byte)uVar6;
      *pbVar7 = bVar3;
      if (DAT_1002236c < 2) {
        uVar6 = (byte)PTR_DAT_10022160[(char)bVar3 * 2] & 4;
      }
      else {
        uVar6 = FUN_10018115(this,(int)(char)bVar3,4);
      }
      if ((uVar6 != 0) || (('@' < (char)*pbVar7 && ((char)*pbVar7 < 'G')))) {
        bVar3 = *pbVar7;
        if (bVar2) {
          if ((char)bVar3 < ':') {
            cVar1 = -0x30;
          }
          else {
            cVar1 = -0x37;
          }
          *param_2 = param_1._3_1_ << 4 | bVar3 + cVar1;
          *param_3 = *param_3 + 1;
          bVar2 = false;
          param_2 = param_2 + 1;
        }
        else {
          if ((char)bVar3 < ':') {
            bVar3 = bVar3 - 0x30;
          }
          else {
            bVar3 = bVar3 - 0x37;
          }
          param_1 = (uint)bVar3 << 0x18;
          bVar2 = true;
        }
      }
    }
  }
  return;
}


