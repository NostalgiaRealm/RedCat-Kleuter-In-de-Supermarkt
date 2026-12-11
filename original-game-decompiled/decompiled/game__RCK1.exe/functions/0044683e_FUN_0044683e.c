
/* ==== FUN_0044683e @ 0044683e ==== 
 * signature: int __stdcall FUN_0044683e(short * param_1, int * param_2)
 * body: 0044683e-004468a6
 */

int FUN_0044683e(short *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_3c [56];
  
  iVar1 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar1 == 0) {
    if ((*param_2 == 0x232) || (*param_2 == 0x23e)) {
      if (param_2[1] == 0x241) {
        if ((int *)param_2[2] == (int *)0x0) {
          iVar1 = -0x7ffbf442;
        }
        else {
          FUN_004974d5((int *)param_2[2]);
        }
      }
      else {
        iVar1 = -0x7ffbf444;
      }
    }
    else {
      iVar1 = -0x7ffbf445;
    }
    FUN_0044b90a((int)local_3c);
  }
  return iVar1;
}


