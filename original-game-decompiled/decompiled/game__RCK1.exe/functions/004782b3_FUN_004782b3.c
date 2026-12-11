
/* ==== FUN_004782b3 @ 004782b3 ==== 
 * signature: undefined __stdcall FUN_004782b3(int * param_1, undefined4 * param_2)
 * body: 004782b3-004782fa
 */

void FUN_004782b3(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 8) + -1;
  if (iVar2 < 0) {
    local_c = 2;
    local_8 = 0;
  }
  else {
    local_8 = *(undefined4 *)(iVar1 + 0x18 + iVar2 * 8);
    local_c = *(undefined4 *)(iVar1 + iVar2 * 8 + 0x14);
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return;
}


