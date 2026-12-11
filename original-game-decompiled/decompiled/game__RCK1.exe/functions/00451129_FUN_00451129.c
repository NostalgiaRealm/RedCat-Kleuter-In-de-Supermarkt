
/* ==== FUN_00451129 @ 00451129 ==== 
 * signature: int __stdcall FUN_00451129(undefined4 param_1, undefined4 * param_2, uint * param_3)
 * body: 00451129-00451194
 */

int FUN_00451129(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined1 local_44 [56];
  short local_c [2];
  int *local_8;
  
  (**(code **)*param_2)(param_2,&DAT_00524e90,&local_8);
  if (local_8 == (int *)0x0) {
    iVar1 = -0x7ffbffff;
  }
  else {
    (**(code **)(*local_8 + 0xc))(local_8,local_c);
    (**(code **)(*local_8 + 8))(local_8);
    iVar1 = FUN_0044b82a(local_c,(int)local_44);
    if (iVar1 == 0) {
      FUN_00497176(param_3);
      FUN_0044b90a((int)local_44);
    }
  }
  return iVar1;
}


