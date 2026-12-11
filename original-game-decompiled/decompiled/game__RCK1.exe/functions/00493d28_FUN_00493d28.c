
/* ==== FUN_00493d28 @ 00493d28 ==== 
 * signature: undefined4 __stdcall FUN_00493d28(undefined4 * param_1)
 * body: 00493d28-00493d4c
 */

uint FUN_00493d28(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_00417896(*param_1);
  uVar3 = 0;
  if (iVar2 != 0) {
    bVar1 = FUN_00417985(*param_1,9);
    uVar3 = CONCAT31(extraout_var,1);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return uVar3;
    }
  }
  return uVar3 & 0xffffff00;
}


