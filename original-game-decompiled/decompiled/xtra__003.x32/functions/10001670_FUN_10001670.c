
/* ==== FUN_10001670 @ 10001670 ==== 
 * signature: uint __stdcall FUN_10001670(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 10001670-100016ba
 */

uint FUN_10001670(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    return 0x80040050;
  }
  uVar1 = _hread(*(int *)(param_1 + 0xc),param_2,param_3);
  uVar2 = 0x80040053;
  if (uVar1 != 0xffffffff) {
    uVar2 = -(uint)(uVar1 < param_3) & 0x80040054;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar1;
  }
  return uVar2;
}


