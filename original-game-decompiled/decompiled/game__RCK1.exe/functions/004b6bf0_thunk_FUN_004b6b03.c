
/* ==== thunk_FUN_004b6b03 @ 004b6bf0 ==== 
 * signature: int __stdcall thunk_FUN_004b6b03(void)
 * body: 004b6bf0-004b6bf4
 * thunk to: FUN_004b6b03
 */

int thunk_FUN_004b6b03(void)

{
  int *piVar1;
  int iVar2;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar1 = (int *)FUN_00508130(DAT_0052b298);
  if (piVar1 != (int *)0x0) {
    iStack_10 = DAT_0052b298;
    uStack_c = 0;
    uStack_8 = 0;
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,FUN_004b6a21,&iStack_10);
    (**(code **)(*piVar1 + 8))(piVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    DAT_0052b2a0 = uStack_c;
  }
  return 0;
}


