
/* ==== FUN_00481f1d @ 00481f1d ==== 
 * signature: undefined __stdcall FUN_00481f1d(int * param_1, int * param_2)
 * body: 00481f1d-00481f8d
 */

void FUN_00481f1d(int *param_1,int *param_2)

{
  short sVar1;
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_00496a3d(*(short *)(*param_1 + 0x14) + 1,param_1,local_214,local_10c);
  sVar1 = FUN_00473ee5(param_2,0xffffffff);
  if (sVar1 == 0) {
    sVar1 = FUN_00473f18(param_2,*(undefined4 *)(*param_1 + 0x2c));
    if (sVar1 == 0) {
      sVar1 = FUN_00473f4a(param_2,local_214);
      if (sVar1 == 0) {
        FUN_00473f4a(param_2,local_10c);
      }
    }
  }
  return;
}


