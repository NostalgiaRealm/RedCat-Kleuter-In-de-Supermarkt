
/* ==== FUN_00444a0a @ 00444a0a ==== 
 * signature: uint __stdcall FUN_00444a0a(uint param_1, int * param_2)
 * body: 00444a0a-00444a60
 */

uint FUN_00444a0a(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 != (int *)0x0) {
    iVar2 = *(int *)(*param_2 + 0x36);
  }
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x2a) == 0)) {
    uVar1 = param_1 & 0xffff0000;
  }
  else {
    if (param_2 == (int *)0x0) {
      FUN_00505945();
    }
    uVar1 = FUN_00505a7d();
  }
  return uVar1;
}


