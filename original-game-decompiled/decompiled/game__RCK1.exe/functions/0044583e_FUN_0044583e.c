
/* ==== FUN_0044583e @ 0044583e ==== 
 * signature: int __stdcall FUN_0044583e(int param_1)
 * body: 0044583e-0044592a
 */

int FUN_0044583e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short local_10 [6];
  
  if (param_1 != 0) {
    local_10[1] = 0;
    local_10[0] = 0;
    local_10[3] = 0;
    local_10[2] = 0;
    iVar1 = FUN_004457cc(param_1,local_10,DAT_00532b4e,0);
    if (iVar1 != 0) {
      local_10[4] = 0;
      local_10[5] = 0;
      iVar2 = FUN_004dca2c(iVar1);
      if (iVar2 == 0) {
        FUN_00505d64();
        FUN_00505986();
        FUN_00505d64();
        iVar2 = FUN_00505ad8();
        FUN_00505d64();
        iVar3 = FUN_00505ad8();
        FUN_00505d64();
        FUN_004dcd35(iVar1);
        return (iVar3 - iVar2) * 0x10000;
      }
      FUN_004dcd35(iVar1);
    }
  }
  return 0;
}


