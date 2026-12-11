
/* ==== FUN_004210ef @ 004210ef ==== 
 * signature: undefined __stdcall FUN_004210ef(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004210ef-00421194
 */

void FUN_004210ef(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == (int *)0x0) {
    local_8._0_2_ = (short)param_2;
    local_8 = CONCAT22(param_2._2_2_ + -1,(short)local_8);
    local_8 = FUN_004b48e0(local_8);
    local_c._2_2_ = (short)((uint)local_8 >> 0x10);
    if (local_c._2_2_ != 0) {
      do {
        if ((short)param_3 <= (short)local_8) {
          if ((short)param_3 != (short)local_8) {
            return;
          }
          if (param_3._2_2_ < local_8._2_2_) {
            return;
          }
        }
        local_c = local_8;
        FUN_00421067(local_8);
        local_8 = FUN_004b48e0(local_8);
        local_c._2_2_ = (short)((uint)local_8 >> 0x10);
      } while (local_c._2_2_ != 0);
    }
  }
  else {
    iVar4 = 1;
    iVar2 = FUN_00492330(param_1);
    if (0 < iVar2) {
      do {
        cVar1 = FUN_00492309(param_1,iVar4,&local_c);
        if (cVar1 == '\0') {
          return;
        }
        uVar3 = FUN_004938ad(local_c);
        iVar4 = iVar4 + 1;
        FUN_00421067(uVar3);
      } while (iVar4 <= iVar2);
    }
  }
  return;
}


