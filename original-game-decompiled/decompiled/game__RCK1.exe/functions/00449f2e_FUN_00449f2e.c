
/* ==== FUN_00449f2e @ 00449f2e ==== 
 * signature: int __stdcall FUN_00449f2e(short * param_1, undefined2 param_2, int * param_3)
 * body: 00449f2e-00449f8e
 */

int FUN_00449f2e(short *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    uVar2 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),param_2);
    uVar2 = FUN_00416a9c(uVar2);
    local_8._2_2_ = (short)((uint)uVar2 >> 0x10);
    if (local_8._2_2_ == 0) {
      iVar1 = -0x7ffbf43b;
      *param_3 = 0;
    }
    else {
      *param_3 = (int)local_8._2_2_;
    }
    local_8 = uVar2;
    FUN_0044b90a((int)local_40);
  }
  return iVar1;
}


