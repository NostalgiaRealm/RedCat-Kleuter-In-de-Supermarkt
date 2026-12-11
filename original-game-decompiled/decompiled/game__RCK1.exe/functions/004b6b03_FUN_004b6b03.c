
/* ==== FUN_004b6b03 @ 004b6b03 ==== 
 * signature: int __stdcall FUN_004b6b03(void)
 * body: 004b6b03-004b6b5a
 */

int FUN_004b6b03(void)

{
  int *piVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = (int *)FUN_00508130(DAT_0052b298);
  if (piVar1 != (int *)0x0) {
    local_10 = DAT_0052b298;
    local_c = 0;
    local_8 = 0;
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,FUN_004b6a21,&local_10);
    (**(code **)(*piVar1 + 8))(piVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    DAT_0052b2a0 = local_c;
  }
  return 0;
}


