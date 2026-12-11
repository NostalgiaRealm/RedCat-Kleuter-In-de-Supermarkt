
/* ==== FUN_00473d9e @ 00473d9e ==== 
 * signature: undefined __stdcall FUN_00473d9e(int param_1, int param_2)
 * body: 00473d9e-00473ec2
 */

void FUN_00473d9e(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  size_t sVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  sVar1 = FUN_00426f47(param_1,param_2);
  if (((((sVar1 == 0) && (sVar1 = FUN_00427092(param_1,8), sVar1 == 0)) &&
       (sVar1 = FUN_00426fb9(param_1,&local_8,4), sVar1 == 0)) &&
      ((sVar1 = FUN_00427092(param_1,0x1c), sVar1 == 0 &&
       (sVar1 = FUN_00426fb9(param_1,&local_14,4), sVar1 == 0)))) &&
     (sVar1 = FUN_00426fb9(param_1,&local_10,4), sVar1 == 0)) {
    local_8 = FUN_0050489d(local_8);
    local_14 = FUN_0050489d(local_14);
    local_10 = FUN_0050489d(local_10);
    if ((local_14 != -1) && (sVar1 = FUN_00425957(param_1,local_14), sVar1 != 0)) {
      return;
    }
    if ((local_10 != -1) && (sVar1 = FUN_00425957(param_1,local_10), sVar1 != 0)) {
      return;
    }
    iVar2 = 0;
    if (0 < local_8) {
      sVar3 = 0x56;
      do {
        sVar1 = FUN_00427092(param_1,sVar3);
        if (sVar1 != 0) {
          return;
        }
        sVar1 = FUN_00426fb9(param_1,&local_c,4);
        if (sVar1 != 0) {
          return;
        }
        local_c = FUN_0050489d(local_c);
        if ((local_c != -1) && (sVar1 = FUN_00425957(param_1,local_c), sVar1 != 0)) {
          return;
        }
        sVar3 = sVar3 + 0xc;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_8);
    }
    FUN_00427377(param_1);
  }
  return;
}


