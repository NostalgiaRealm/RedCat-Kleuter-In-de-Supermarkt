
/* ==== FUN_004467d6 @ 004467d6 ==== 
 * signature: int __stdcall FUN_004467d6(short * param_1, int * param_2)
 * body: 004467d6-0044683d
 */

int FUN_004467d6(short *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 local_3c [56];
  
  iVar1 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar1 == 0) {
    if ((*param_2 == 0x232) || (*param_2 == 0x23e)) {
      if (param_2[1] == 0x241) {
        iVar2 = FUN_00497394(extraout_ECX,extraout_EDX);
        param_2[2] = iVar2;
        if (iVar2 == 0) {
          iVar1 = -0x7ffbfffe;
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


