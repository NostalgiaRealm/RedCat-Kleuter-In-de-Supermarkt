
/* ==== FUN_00445c56 @ 00445c56 ==== 
 * signature: int __stdcall FUN_00445c56(int param_1, byte * param_2, int param_3)
 * body: 00445c56-00445ca9
 */

int FUN_00445c56(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte local_110 [264];
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00445c19(param_1,&local_8);
  if (iVar1 == 0) {
    FUN_00505281(local_110,0x3aa2,(short)local_8);
    FUN_0044b9bc(local_110,param_2,param_3);
  }
  return iVar1;
}


