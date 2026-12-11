
/* ==== FUN_0044c7b0 @ 0044c7b0 ==== 
 * signature: undefined4 __stdcall FUN_0044c7b0(int * param_1, LONG * param_2)
 * body: 0044c7b0-0044c820
 */

undefined4 FUN_0044c7b0(int *param_1,LONG *param_2)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar4 = 0;
  if ((*(byte *)(param_1 + 5) & 8) == 0) {
    uVar4 = FUN_00457314(param_1,param_2);
  }
  else {
    uVar1 = *(undefined4 *)(param_1[7] + 0x10);
    local_8 = *(undefined4 *)(param_1[7] + 0x14);
    local_c._0_2_ = (short)uVar1;
    sVar2 = -(short)local_c;
    local_c._2_2_ = (short)((uint)uVar1 >> 0x10);
    sVar3 = -local_c._2_2_;
    local_c = uVar1;
    FUN_004dedc3((short *)&local_c,sVar3,sVar2);
    *param_2 = (int)(short)local_c;
    param_2[1] = (int)local_c._2_2_;
    param_2[2] = (int)(short)local_8;
    param_2[3] = (int)local_8._2_2_;
  }
  return uVar4;
}


