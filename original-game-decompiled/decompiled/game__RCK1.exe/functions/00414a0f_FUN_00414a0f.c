
/* ==== FUN_00414a0f @ 00414a0f ==== 
 * signature: undefined __stdcall FUN_00414a0f(int * param_1, short param_2)
 * body: 00414a0f-00414a42
 */

void FUN_00414a0f(int *param_1,short param_2)

{
  uint uVar1;
  int *piVar2;
  
  if ((*param_1 != 0) || (param_2 != 0)) {
    piVar2 = (int *)FUN_00415840(param_1,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar1 = *(uint *)(*piVar2 + 0xc);
      *(uint *)(*piVar2 + 0xc) = ((int)param_2 ^ uVar1) & 0xc ^ uVar1;
    }
  }
  return;
}


