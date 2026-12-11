
/* ==== FUN_004f2e1c @ 004f2e1c ==== 
 * signature: int __stdcall FUN_004f2e1c(int * param_1, int param_2)
 * body: 004f2e1c-004f2e40
 */

int FUN_004f2e1c(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004f2dd8(param_1,param_2);
  return *(short *)(*param_1 + 0x16 + (short)uVar1 * 4) * 0x12 + **(int **)(*param_1 + 4);
}


