
/* ==== FUN_00494234 @ 00494234 ==== 
 * signature: undefined __stdcall FUN_00494234(undefined4 * param_1, char param_2)
 * body: 00494234-0049427d
 */

void FUN_00494234(undefined4 *param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_00417896(*param_1);
  if (((iVar2 != 0) && (bVar1 = FUN_00417985(*param_1,10), CONCAT31(extraout_var,bVar1) != 0)) &&
     (uVar3 = FUN_00410420(*(uint *)(iVar2 + 0x20),'\x0f',2), uVar3 == 0)) {
    return;
  }
  FUN_00493f6e(param_1,5,param_2);
  FUN_00417aea(*param_1,9);
  return;
}


