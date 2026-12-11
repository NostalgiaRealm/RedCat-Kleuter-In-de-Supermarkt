
/* ==== FUN_00449fd3 @ 00449fd3 ==== 
 * signature: int __stdcall FUN_00449fd3(short * param_1, int * param_2)
 * body: 00449fd3-0044a02a
 */

int FUN_00449fd3(short *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    uVar2 = FUN_004170f5((short)*(undefined4 *)(param_1 + 2));
    local_8._2_2_ = (short)((uint)uVar2 >> 0x10);
    if (local_8._2_2_ == 0) {
      iVar1 = -0x7ffbf43b;
      *param_2 = 0;
    }
    else {
      *param_2 = (int)local_8._2_2_;
    }
    local_8 = uVar2;
    FUN_0044b90a((int)local_40);
  }
  return iVar1;
}


