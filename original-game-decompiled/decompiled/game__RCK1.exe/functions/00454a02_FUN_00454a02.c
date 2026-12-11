
/* ==== FUN_00454a02 @ 00454a02 ==== 
 * signature: int __stdcall FUN_00454a02(int param_1, int * param_2, undefined4 * param_3, int * param_4, uint param_5, byte * param_6, HRGN param_7)
 * body: 00454a02-00454a78
 */

int FUN_00454a02(int param_1,int *param_2,undefined4 *param_3,int *param_4,uint param_5,
                byte *param_6,HRGN param_7)

{
  int iVar1;
  int local_28 [8];
  int *local_8;
  
  if (param_3 == (undefined4 *)0x0) {
    iVar1 = -0x7ffbffff;
  }
  else {
    iVar1 = (**(code **)*param_3)(param_3,&DAT_00524f80,&local_8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_8 + 0xc))(local_8,local_28);
      if (iVar1 == 0) {
        iVar1 = FUN_0044c89c(local_28,(int *)(*(int *)(param_1 + 4) + 0x18),param_4,param_2,param_5,
                             param_6,param_7);
      }
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar1;
}


