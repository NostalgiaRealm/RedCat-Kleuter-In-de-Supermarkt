
/* ==== FUN_00497629 @ 00497629 ==== 
 * signature: undefined __stdcall FUN_00497629(undefined4 * param_1)
 * body: 00497629-004976a2
 */

void FUN_00497629(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [2];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0045726c(param_1);
  for (piVar3 = (int *)FUN_00429db1(); piVar3 != (int *)0x0; piVar3 = (int *)FUN_00429dc1(piVar3)) {
    uVar1 = *(undefined4 *)(*piVar3 + 0x22);
    uVar2 = *(undefined4 *)(*piVar3 + 0x26);
    local_c._0_2_ = (short)uVar1;
    local_24 = (int)(short)local_c;
    local_c._2_2_ = (short)((uint)uVar1 >> 0x10);
    local_20 = (int)local_c._2_2_;
    local_1c = (int)(short)uVar2;
    local_8._2_2_ = (short)((uint)uVar2 >> 0x10);
    local_18 = (int)local_8._2_2_;
    local_c = uVar1;
    local_8 = uVar2;
    FUN_00456bd0(&local_24,local_14);
    FUN_0045728f(param_1,local_14);
    FUN_0045672b(local_14);
  }
  return;
}


