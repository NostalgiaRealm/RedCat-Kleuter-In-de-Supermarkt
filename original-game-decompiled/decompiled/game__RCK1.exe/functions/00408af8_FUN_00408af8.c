
/* ==== FUN_00408af8 @ 00408af8 ==== 
 * signature: undefined __stdcall FUN_00408af8(int param_1, int param_2, char param_3)
 * body: 00408af8-00408b4e
 */

void FUN_00408af8(int param_1,int param_2,char param_3)

{
  int local_34 [9];
  uint local_10 [2];
  uint local_8;
  
  local_8 = 0;
  if (**(int **)(param_1 + 0x20) != 0) {
    FUN_0040868d(param_1,local_10);
    FUN_00408a11(param_1,param_2,param_3,local_34);
    FUN_0044d8b3((int *)**(undefined4 **)(param_1 + 0x20),local_10,local_34,&local_8);
  }
  *(uint *)(param_1 + 0x1c) = (uint)(local_8 != 0);
  return;
}


