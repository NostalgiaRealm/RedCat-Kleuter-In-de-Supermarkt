
/* ==== FUN_100017f0 @ 100017f0 ==== 
 * signature: uint __stdcall FUN_100017f0(int param_1, LPCCH param_2, uint param_3, uint * param_4)
 * body: 100017f0-1000183a
 */

uint FUN_100017f0(int param_1,LPCCH param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    return 0x80040050;
  }
  uVar1 = _hwrite(*(int *)(param_1 + 0xc),param_2,param_3);
  uVar2 = 0x80040053;
  if (uVar1 != 0xffffffff) {
    uVar2 = -(uint)(uVar1 < param_3) & 0x80040053;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar1;
  }
  return uVar2;
}


