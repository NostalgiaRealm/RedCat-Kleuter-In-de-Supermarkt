
/* ==== FUN_004947d2 @ 004947d2 ==== 
 * signature: undefined __stdcall FUN_004947d2(uint * param_1, char param_2)
 * body: 004947d2-004947fd
 */

void FUN_004947d2(uint *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    FUN_004bef80((uint *)(iVar1 + 0x20),4,param_2);
    FUN_00417aea(*param_1,9);
  }
  return;
}


