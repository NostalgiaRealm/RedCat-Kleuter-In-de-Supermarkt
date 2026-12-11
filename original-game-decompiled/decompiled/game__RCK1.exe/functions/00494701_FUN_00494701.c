
/* ==== FUN_00494701 @ 00494701 ==== 
 * signature: undefined __stdcall FUN_00494701(uint * param_1, char param_2)
 * body: 00494701-00494726
 */

void FUN_00494701(uint *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    *(char *)(iVar1 + 0x27) = param_2 + '\x01';
    FUN_004925db(*param_1,8);
  }
  return;
}


