
/* ==== FUN_0044592b @ 0044592b ==== 
 * signature: int __stdcall FUN_0044592b(int param_1, int param_2)
 * body: 0044592b-0044596f
 */

int FUN_0044592b(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00505986();
  if (iVar1 == 0) {
    iVar2 = 0x10000;
  }
  else {
    iVar3 = FUN_0044583e(param_1);
    iVar2 = 0x10000;
    if (iVar3 != 0) {
      iVar1 = FUN_004f446b(iVar1,param_2);
      iVar2 = FUN_004f446b(iVar3,iVar1);
    }
  }
  return iVar2;
}


