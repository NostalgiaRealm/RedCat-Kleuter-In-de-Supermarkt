
/* ==== FUN_00494605 @ 00494605 ==== 
 * signature: undefined __stdcall FUN_00494605(uint * param_1, int param_2)
 * body: 00494605-00494669
 */

void FUN_00494605(uint *param_1,int param_2)

{
  int iVar1;
  undefined2 local_2;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    if (param_2 == 0x1f) {
      local_2 = 4;
    }
    else if (param_2 == 0x187) {
      local_2 = 1;
    }
    else if (param_2 == 0x230) {
      local_2 = 3;
    }
    else if (param_2 == 0x231) {
      local_2 = 2;
    }
    *(undefined2 *)(iVar1 + 0x18) = local_2;
    FUN_004925db(*param_1,8);
  }
  return;
}


