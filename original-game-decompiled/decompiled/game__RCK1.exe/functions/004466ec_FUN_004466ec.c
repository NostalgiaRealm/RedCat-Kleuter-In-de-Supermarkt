
/* ==== FUN_004466ec @ 004466ec ==== 
 * signature: int __stdcall FUN_004466ec(short * param_1, int * param_2, int * param_3)
 * body: 004466ec-0044673c
 */

int FUN_004466ec(short *param_1,int *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  undefined1 local_40 [56];
  short local_8;
  short local_6;
  
  iVar2 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar2 == 0) {
    sVar1 = FUN_00417d52(param_2,(undefined4 *)&local_8);
    if (sVar1 != 0) {
      iVar2 = -0x7ffbffff;
    }
    *param_3 = (int)local_8;
    param_3[1] = (int)local_6;
    FUN_0044b90a((int)local_40);
  }
  return iVar2;
}


