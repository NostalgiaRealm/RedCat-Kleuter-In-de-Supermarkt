
/* ==== FUN_004720a4 @ 004720a4 ==== 
 * signature: bool __stdcall FUN_004720a4(int * param_1)
 * body: 004720a4-0047210b
 */

bool FUN_004720a4(int *param_1)

{
  int iVar1;
  short sVar2;
  undefined1 local_24c [316];
  byte local_110 [264];
  int local_8;
  
  iVar1 = *param_1;
  if (iVar1 != 1) {
    if (iVar1 != 10) {
      return iVar1 == 8;
    }
    local_8 = param_1[1];
    param_1[1] = (int)&local_8;
  }
  FUN_004830b6((undefined4 *)param_1[1],local_110);
  *param_1 = 8;
  sVar2 = FUN_0047208b((int)local_24c,local_110);
  param_1[1] = (int)sVar2;
  return true;
}


