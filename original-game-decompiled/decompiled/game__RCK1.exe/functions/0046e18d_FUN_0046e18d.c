
/* ==== FUN_0046e18d @ 0046e18d ==== 
 * signature: undefined4 __stdcall FUN_0046e18d(int * param_1)
 * body: 0046e18d-0046e1b1
 */

int FUN_0046e18d(int *param_1)

{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if ((*param_1 == 8) && ((param_1[1] == 0x2e || (param_1[1] == 0x11)))) {
    iVar1 = CONCAT31(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 8;
  }
  return iVar1;
}


