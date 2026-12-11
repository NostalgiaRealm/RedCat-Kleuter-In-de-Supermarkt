
/* ==== FUN_00470cd4 @ 00470cd4 ==== 
 * signature: undefined __stdcall FUN_00470cd4(short param_1, short param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 00470cd4-00470d09
 */

void FUN_00470cd4(short param_1,short param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 * 0xc + 0x14 + *DAT_00535a64);
  *piVar1 = (int)param_2;
  *(undefined2 *)(piVar1 + 1) = param_3;
  *(undefined2 *)((int)piVar1 + 6) = param_5;
  piVar1[2] = param_4;
  return;
}


