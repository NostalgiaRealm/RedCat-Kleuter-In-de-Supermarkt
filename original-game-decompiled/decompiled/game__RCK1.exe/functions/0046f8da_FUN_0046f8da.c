
/* ==== FUN_0046f8da @ 0046f8da ==== 
 * signature: undefined __stdcall FUN_0046f8da(int * param_1)
 * body: 0046f8da-0046f931
 */

void FUN_0046f8da(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_0046f8cc((uint *)param_1[1]);
  }
  else if (iVar1 == 4) {
    FUN_0046f7ed(param_1[1]);
  }
  else if (iVar1 == 8) {
    FUN_00471e21((ushort)param_1[1]);
  }
  else if (iVar1 == 9) {
    FUN_0046f8be((uint *)param_1[1]);
  }
  else {
    FUN_00471cad(0x26);
  }
  FUN_004834fe(*param_1,(uint *)param_1[1]);
  return;
}


