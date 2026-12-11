
/* ==== FUN_004b6695 @ 004b6695 ==== 
 * signature: undefined4 __stdcall FUN_004b6695(int * param_1, uint param_2)
 * body: 004b6695-004b66ea
 */

undefined4 FUN_004b6695(int *param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = FUN_004b6510();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (((param_2 & 3) == 0) &&
       ((((param_1[2] < 1 || (param_1[3] < 1)) || (iVar3 = GetSystemMetrics(0), iVar3 <= *param_1))
        || (iVar3 = GetSystemMetrics(1), iVar3 <= param_1[1])))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x42;
    }
    return uVar2;
  }
  uVar2 = (*DAT_0053613c)(param_1,param_2);
  return uVar2;
}


