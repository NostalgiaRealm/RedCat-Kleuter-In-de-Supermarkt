
/* ==== FUN_0045f03f @ 0045f03f ==== 
 * signature: bool __stdcall FUN_0045f03f(int * param_1, int param_2)
 * body: 0045f03f-0045f0e8
 */

bool FUN_0045f03f(int *param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  byte local_110 [264];
  int *local_8;
  
  sVar2 = FUN_004e0921(param_1,&local_8);
  if (((sVar2 == 0) && (uVar3 = FUN_004e0d7e((int)local_8), (char)uVar3 != '\0')) &&
     (iVar4 = FUN_004e0c09((int)local_8), param_2 < iVar4)) {
    FUN_00505281(local_110,0x2a32,3);
    FUN_004bb3bd(param_1,(int)local_110);
    bVar1 = FUN_004bbf9a(param_1);
    if (bVar1) {
      FUN_004e0719((uint)local_8);
      return true;
    }
    FUN_004e0d2d(local_8,param_1);
    sVar2 = FUN_004e0bae((int)local_8);
    if (sVar2 == 0) {
      FUN_0044daf6();
    }
    FUN_004e0719((uint)local_8);
    return sVar2 == 0;
  }
  return false;
}


