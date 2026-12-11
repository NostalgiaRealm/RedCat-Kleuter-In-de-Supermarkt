
/* ==== FUN_00407526 @ 00407526 ==== 
 * signature: undefined __stdcall FUN_00407526(int param_1, short param_2, undefined4 * param_3, undefined4 param_4, short param_5)
 * body: 00407526-00407625
 */

void FUN_00407526(int param_1,short param_2,undefined4 *param_3,undefined4 param_4,short param_5)

{
  short sVar1;
  short local_34 [10];
  short local_20 [3];
  undefined4 local_1a;
  undefined2 uStack_16;
  uint *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_10 = *param_3;
  local_c = param_3[1];
  local_8 = (undefined4 *)(param_1 + 0x10);
  sVar1 = (short)*(char *)(param_1 + 0x30);
  FUN_004fadfe((int *)*local_8,local_34);
  FUN_00436cc6(0,(int)*(short *)(*(int *)*local_8 + 0x3c),(int *)*local_8);
  local_14 = (uint *)FUN_004f3b2c((int *)*local_8);
  local_1a = DAT_00532af4;
  uStack_16 = DAT_00532af8;
  FUN_0046be00();
  FUN_004ef2c2((int *)*local_8);
  FUN_004f3e87(8,local_20,0,(int *)*local_8);
  FUN_0046be00();
  FUN_004dedc3((short *)&local_10,sVar1,sVar1);
  FUN_00407235(param_1,param_2,&local_10,1,param_5);
  FUN_004f3c30(0,(int)*(short *)(*(int *)*local_8 + 0x3c),local_14,0,(int *)*local_8);
  FUN_004fadcc((int *)*local_8,local_34);
  FUN_004dedc3((short *)&local_10,-sVar1,-sVar1);
  FUN_00407235(param_1,param_2,&local_10,1,param_5);
  FUN_00504cea(local_14);
  return;
}


