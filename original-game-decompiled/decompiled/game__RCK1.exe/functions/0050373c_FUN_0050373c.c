
/* ==== FUN_0050373c @ 0050373c ==== 
 * signature: uint * __stdcall FUN_0050373c(int * param_1, char param_2)
 * body: 0050373c-0050388c
 */

uint * FUN_0050373c(int *param_1,char param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined1 local_1b4 [404];
  uint *local_20;
  int local_1c;
  int local_14;
  uint *local_10;
  int local_c;
  uint local_8;
  
  iVar5 = 8;
  if (param_1 == (int *)0x0) {
    local_10 = (uint *)0x0;
  }
  else {
    local_10 = (uint *)FUN_00502f71();
    if (local_10 == (uint *)0x0) {
      local_10 = (uint *)0x0;
    }
    else {
      local_14 = *(int *)(*param_1 + 4);
      if (param_2 != '\0') {
        local_14 = FUN_0050489d(local_14);
      }
      local_1c = 0;
      if (0 < local_14) {
        do {
          FID_conflict__memcpy(&local_8,(void *)(*param_1 + iVar5),4);
          if (param_2 != '\0') {
            local_8 = FUN_0050489d(local_8);
          }
          puVar1 = (uint *)FUN_0050471d(local_8,1);
          if (puVar1 == (uint *)0x0) {
            return (uint *)0x0;
          }
          FID_conflict__memcpy((void *)*puVar1,(void *)(*param_1 + iVar5 + 4),local_8);
          iVar5 = iVar5 + 4 + local_8;
          if ((param_2 != '\0') && (0 < (int)local_8)) {
            FUN_004fd29b((int *)puVar1);
            FUN_005048ea((undefined4 *)(*puVar1 + 4),s_442211111111_0052c530,0x14,0x14);
            local_c = 0;
            uVar2 = FUN_004fd28c((int *)puVar1);
            if (0 < (short)uVar2) {
              do {
                sVar3 = FUN_004fd1af((int *)puVar1,(short)local_c,local_1b4,0x192);
                if (3 < (int)sVar3) {
                  FUN_00415994(puVar1,(short)local_c,3,'\0');
                }
                local_c = local_c + 1;
                uVar2 = FUN_004fd28c((int *)puVar1);
              } while (local_c < (short)uVar2);
            }
          }
          local_20 = puVar1;
          iVar4 = FUN_004fd404(local_10,&local_20);
          if (iVar4 == -1) {
            return (uint *)0x0;
          }
          local_1c = local_1c + 1;
        } while (local_1c < local_14);
      }
    }
  }
  return local_10;
}


