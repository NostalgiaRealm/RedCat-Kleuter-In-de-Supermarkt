
/* ==== FUN_0044e26d @ 0044e26d ==== 
 * signature: undefined4 __stdcall FUN_0044e26d(int param_1, int param_2)
 * body: 0044e26d-0044e2c3
 */

undefined4 FUN_0044e26d(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_12c [282];
  int local_12;
  int local_e;
  
  iVar1 = FUN_0044f9a6();
  piVar2 = (int *)FUN_00508130(iVar1);
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar3 = 0x80040002;
  }
  else {
    local_12 = param_1;
    local_e = param_2;
    (**(code **)(*piVar2 + 0xc))(piVar2,FUN_0044e0b6,local_12c);
    uVar3 = 0;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return uVar3;
}


