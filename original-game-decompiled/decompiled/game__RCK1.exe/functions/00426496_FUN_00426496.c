
/* ==== FUN_00426496 @ 00426496 ==== 
 * signature: short __stdcall FUN_00426496(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, int * param_5)
 * body: 00426496-0042655c
 */

short FUN_00426496(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                  int *param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_6;
  
  iVar3 = 0;
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  cVar1 = FUN_004e08aa(param_1);
  if ((cVar1 != '\0') || (local_6 = FUN_004e0a5a(param_1), local_6 == 0)) {
    uVar2 = FUN_004e07f7(param_1,param_2);
    local_6 = (short)uVar2;
    if (local_6 == 0) {
      uVar2 = FUN_004e07a1(param_1,&local_14,0xc);
      local_6 = (short)uVar2;
      if (local_6 == 0) {
        if (local_14 != 0x52494658) {
          iVar3 = FUN_0050489d(local_14);
          if (iVar3 != 0x52494658) {
            return 0xc9;
          }
          iVar3 = 1;
        }
        if (param_3 != (undefined4 *)0x0) {
          if (iVar3 != 0) {
            local_10 = FUN_0050489d(local_10);
          }
          *param_3 = local_10;
        }
        if (param_4 != (undefined4 *)0x0) {
          if (iVar3 != 0) {
            local_c = FUN_0050489d(local_c);
          }
          *param_4 = local_c;
        }
        if (param_5 != (int *)0x0) {
          *param_5 = iVar3;
        }
      }
    }
  }
  return local_6;
}


