
/* ==== FUN_004f3cfd @ 004f3cfd ==== 
 * signature: undefined4 __stdcall FUN_004f3cfd(int * param_1)
 * body: 004f3cfd-004f3d13
 */

undefined4 FUN_004f3cfd(int *param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(*param_1 + 0x50) == -1) {
    uVar1 = *(undefined4 *)(*param_1 + 0x4a);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


