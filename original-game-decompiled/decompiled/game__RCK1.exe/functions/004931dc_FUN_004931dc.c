
/* ==== FUN_004931dc @ 004931dc ==== 
 * signature: undefined __stdcall FUN_004931dc(uint * param_1, short * param_2)
 * body: 004931dc-0049322c
 */

void FUN_004931dc(uint *param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_004179d8(iVar1,1);
    if (iVar1 != 0) {
      if ((*param_2 == -1) && (param_2[1] < 1)) {
        param_2[1] = param_2[1] + 1;
      }
      FUN_00417a79(DAT_0052e5d8,*param_1,*(undefined4 *)param_2);
      FUN_004925db(*param_1,8);
    }
  }
  return;
}


