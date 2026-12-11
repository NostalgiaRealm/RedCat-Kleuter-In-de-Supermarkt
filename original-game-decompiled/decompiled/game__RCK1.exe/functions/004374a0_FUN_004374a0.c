
/* ==== FUN_004374a0 @ 004374a0 ==== 
 * signature: undefined __stdcall FUN_004374a0(uint * param_1, int * param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 004374a0-004375c6
 */

void FUN_004374a0(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  byte local_238 [264];
  byte local_130 [264];
  undefined4 local_28 [5];
  uint local_14;
  uint local_10;
  int *local_c;
  uint *local_8;
  
  sVar1 = 0x55;
  local_c = (int *)0x0;
  local_8 = (uint *)0x0;
  local_14 = FUN_00436efe(param_5,param_4,9);
  local_10 = FUN_004b1183(param_2,(int *)&local_c,local_28);
  if (local_10 == 0) {
    local_10 = FUN_004b17ef(local_c,(int)&local_8,local_130);
    if (local_10 == 0) {
      uVar2 = FUN_00467de1((int *)local_8);
      if ((char)uVar2 != '\0') {
        FUN_0045aade(param_4,param_2,local_238);
        uVar5 = 0;
        puVar3 = FUN_00435a79(local_238);
        FUN_00418005(4,*param_1,0x11,local_8,puVar3,uVar5);
        sVar1 = DAT_0052f748;
        if (DAT_0052f748 == 0) {
          local_8 = (uint *)0x0;
          uVar5 = FUN_00437ad9(*param_1,param_4,param_2,0,local_14,local_130);
          sVar1 = (short)uVar5;
          if ((sVar1 == 0) && (local_14 != 0)) {
            piVar4 = (int *)FUN_00417896(*param_1);
            if (piVar4 != (int *)0x0) {
              local_10 = FUN_004b138e(piVar4,local_c,local_28);
            }
          }
        }
      }
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (uint *)0x0) {
    FUN_004a8dbe(local_8);
  }
  FUN_00437bbe(local_10,sVar1);
  return;
}


