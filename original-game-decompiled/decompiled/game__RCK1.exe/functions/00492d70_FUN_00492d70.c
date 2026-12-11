
/* ==== FUN_00492d70 @ 00492d70 ==== 
 * signature: undefined4 __stdcall FUN_00492d70(undefined4 * param_1)
 * body: 00492d70-00492da6
 */

undefined4 FUN_00492d70(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint3 extraout_var;
  
  piVar2 = (int *)FUN_00417896(*param_1);
  iVar3 = 0;
  if (piVar2 != (int *)0x0) {
    if ((*(byte *)((int)piVar2 + 0xd) & 8) != 0) {
      return (uint)piVar2 & 0xffffff00;
    }
    iVar3 = FUN_0041532a(piVar2);
    if ((char)iVar3 == '\0') {
      bVar1 = FUN_0045ea63(*param_1);
      iVar3 = (uint)extraout_var << 8;
      if (bVar1) {
        return iVar3;
      }
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


