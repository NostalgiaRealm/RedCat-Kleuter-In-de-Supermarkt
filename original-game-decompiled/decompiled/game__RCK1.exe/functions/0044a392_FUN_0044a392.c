
/* ==== FUN_0044a392 @ 0044a392 ==== 
 * signature: int __stdcall FUN_0044a392(short * param_1, int param_2, int param_3)
 * body: 0044a392-0044a3ee
 */

int FUN_0044a392(short *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_40 [60];
  
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    if ((param_2 < 1) || (32000 < param_2)) {
      iVar1 = -0x7ffbf828;
    }
    else {
      uVar2 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),(short)param_2);
      iVar1 = FUN_0044a2c5(uVar2,param_3,0x8000);
    }
  }
  FUN_0044b90a((int)local_40);
  return iVar1;
}


