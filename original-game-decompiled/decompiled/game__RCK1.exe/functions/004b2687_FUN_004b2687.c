
/* ==== FUN_004b2687 @ 004b2687 ==== 
 * signature: int __stdcall FUN_004b2687(undefined4 param_1, undefined4 param_2)
 * body: 004b2687-004b26e9
 */

int FUN_004b2687(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_0044f9a6();
  piVar2 = (int *)FUN_00508130(iVar1);
  if (piVar2 == (int *)0x0) {
    iVar1 = -0x7ffbffec;
  }
  else {
    local_14 = param_1;
    local_c = param_2;
    local_8 = 0;
    local_10 = piVar2;
    iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,FUN_004b24d1,&local_14);
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = iVar3;
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}


