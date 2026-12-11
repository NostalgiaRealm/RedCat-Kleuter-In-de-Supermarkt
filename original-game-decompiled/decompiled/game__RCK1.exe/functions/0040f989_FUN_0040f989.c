
/* ==== FUN_0040f989 @ 0040f989 ==== 
 * signature: int __stdcall FUN_0040f989(short param_1, int param_2)
 * body: 0040f989-0040f9ab
 */

int FUN_0040f989(short param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0040f6e5(param_1);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0043848a(param_2,60000,uVar1);
  }
  return iVar2;
}


