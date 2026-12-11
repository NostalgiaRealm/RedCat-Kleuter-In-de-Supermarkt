
/* ==== FUN_004377ab @ 004377ab ==== 
 * signature: undefined __stdcall FUN_004377ab(uint * param_1, int * param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 004377ab-0043794a
 */

void FUN_004377ab(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 unaff_EBP;
  uint uVar7;
  byte local_138 [264];
  int local_30 [4];
  char local_1d;
  uint local_1c;
  int local_18;
  uint local_14;
  uint *local_10;
  int *local_c;
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  uVar7 = 0;
  uVar4 = FUN_00436efe(param_5,param_4,0);
  local_5 = CONCAT31(local_5._1_3_,(char)uVar4);
  sVar3 = 0;
  local_14 = FUN_00436efe(param_5,param_4,9);
  local_1d = '\x01';
  bVar1 = true;
  local_1c = FUN_00436efe(param_5,param_4,8);
  local_c = (int *)0x0;
  FUN_004b9df2(s_kMoaCfFormat_PICT_005280a8,local_138,0x104);
  uVar4 = FUN_00436efe(param_5,param_4,4);
  if ((char)uVar4 == '\0') {
    cVar2 = FUN_004dc975();
    if ((cVar2 != '\0') && ((short)param_2[1] != 4)) {
      local_18 = 2;
      uVar5 = FUN_004dd18b(param_2,&local_10);
      sVar3 = (short)uVar5;
      if (sVar3 == 0) {
        bVar1 = false;
      }
    }
  }
  if (bVar1) {
    local_18 = 0;
    sVar3 = FUN_004eca94(param_2,(int *)&local_10);
    if (sVar3 == 0) {
      sVar3 = FUN_004ecc33((int *)&local_10);
      FUN_004eccd1();
    }
  }
  if ((local_10 != (uint *)0x0) && (sVar3 == 0)) {
    uVar5 = FUN_00468993(param_1,local_10,local_18,param_2,local_5,'\x01',DAT_005297c8,local_1c,
                         (undefined2 *)0x0);
    local_1d = (char)uVar5;
    sVar3 = DAT_0052f748;
    if ((local_1d != '\0') && (DAT_0052f748 == 0)) {
      uVar5 = FUN_00437ad9(*param_1,param_4,param_2,local_5 & 0xff,local_14,local_138);
      sVar3 = (short)uVar5;
    }
  }
  if (((local_1d != '\0') && (sVar3 == 0)) && (local_14 != 0)) {
    uVar7 = FUN_004b12be(param_2,(int)local_138,(int *)&local_c,local_30);
    if (uVar7 == 0) {
      piVar6 = (int *)FUN_00417896(*param_1);
      if (piVar6 != (int *)0x0) {
        uVar7 = FUN_004b138e(piVar6,local_c,local_30);
      }
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  FUN_00437bbe(uVar7,sVar3);
  return;
}


